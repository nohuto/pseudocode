/*
 * XREFs of PciFindCapOffsetRaw @ 0x1C000A2E0
 * Callers:
 *     PciSriovBusNumbersRaw @ 0x1C000A208 (PciSriovBusNumbersRaw.c)
 *     PciTryEnableBridgeARIRaw @ 0x1C000D5B0 (PciTryEnableBridgeARIRaw.c)
 *     PciDisableBridgeARIRaw @ 0x1C001B234 (PciDisableBridgeARIRaw.c)
 *     PciFindExtCapOffsetRaw @ 0x1C001B2C4 (PciFindExtCapOffsetRaw.c)
 *     PciIsDeviceFpbRaw @ 0x1C001B3EC (PciIsDeviceFpbRaw.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C0053F90 (PciPreScanAllocateBridgeRaw.c)
 * Callees:
 *     PciCfgAccessLog @ 0x1C0002010 (PciCfgAccessLog.c)
 *     PciReadConfigRaw @ 0x1C000ABA0 (PciReadConfigRaw.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciFindCapOffsetRaw(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, __int16 a6)
{
  int v6; // esi
  unsigned int v7; // edi
  unsigned int v8; // r15d
  __int64 v9; // r13
  ULONG_PTR v10; // rbx
  unsigned int v11; // ebp
  unsigned int v12; // r12d
  __int64 v13; // rdi
  KIRQL v14; // r14
  __int64 v15; // rax
  unsigned int v16; // eax
  unsigned int v17; // r14d
  int v18; // ecx
  __int64 v19; // r8
  unsigned __int8 *v20; // rdx
  int v21; // eax
  int v22; // eax
  KIRQL v23; // r13
  _DWORD *v24; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v29; // [rsp+98h] [rbp+10h]

  v29 = a2;
  v6 = 0;
  a6 = 0;
  BugCheckParameter3[0] = 0LL;
  v7 = 0;
  v8 = a2;
  LOBYTE(a5) = 0;
  v9 = a1;
  v10 = (unsigned int)a3;
  PciReadConfigRaw(a1, a2, a3, &a5, 14, 1);
  if ( (a5 & 0x7F) == 0 || (a5 & 0x7F) == 1 )
  {
    PciReadConfigRaw(v9, v8, (unsigned int)v10, BugCheckParameter3, 52, 1);
    v7 = 64;
LABEL_3:
    HIDWORD(BugCheckParameter3[0]) = v7;
    goto LABEL_4;
  }
  if ( (a5 & 0x7F) == 2 )
  {
    PciReadConfigRaw(v9, v8, (unsigned int)v10, BugCheckParameter3, 20, 1);
    v7 = 72;
    goto LABEL_3;
  }
LABEL_4:
  v11 = BugCheckParameter3[0];
  if ( LODWORD(BugCheckParameter3[0]) )
  {
    while ( v11 >= v7 && v11 <= 0xFE && (v11 & 3) == 0 )
    {
      v12 = -1;
      a5 = 0xFFFFFFFFLL;
      v13 = 0LL;
      if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
      {
        v14 = KfRaiseIrql(0xFu);
        KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
        v15 = PciCfgAccessLogListHead;
        if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
        {
LABEL_35:
          KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
          KeLowerIrql(v14);
          v6 = 0;
          v13 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v13 = v15 - 16;
            if ( *(_DWORD *)(v15 + 16) == (((unsigned __int8)v10 >> 5) | (8 * ((32 * v8) | v10 & 0x1F))) )
              break;
            v15 = *(_QWORD *)v15;
            if ( (__int64 *)v15 == &PciCfgAccessLogListHead )
              goto LABEL_35;
          }
          KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
          KeLowerIrql(v14);
          v6 = 0;
        }
        PciCfgAccessLog(v13, 3, v11, 2, 0LL, retaddr, (unsigned int *)&a5);
        v12 = a5;
      }
      v16 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, unsigned int, int))(v9 + 32))(
              *(_QWORD *)(v9 + 8),
              v8,
              (unsigned int)v10,
              &a6,
              v11,
              2);
      v17 = v16;
      if ( v13 && v12 != -1 )
      {
        if ( v16 )
        {
          if ( v16 >= 4 )
            v16 = 4;
          v18 = 0;
          v19 = v16;
          v20 = (unsigned __int8 *)&a6;
          do
          {
            v21 = *v20++;
            v22 = v21 << v18;
            v18 += 8;
            v6 |= v22;
            --v19;
          }
          while ( v19 );
        }
        v23 = KfRaiseIrql(0xFu);
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v13 + 8));
        if ( *(_DWORD *)(v13 + 36) - HIDWORD(a5) <= (unsigned int)PciCfgAccessLogSize )
        {
          v24 = (_DWORD *)(*(_QWORD *)(v13 + 40) + 48LL * v12);
          *v24 |= 4u;
          v24[4] = v6;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v13 + 8));
        KeLowerIrql(v23);
        v8 = v29;
        v9 = a1;
      }
      if ( v17 != 2 )
        KeBugCheckEx(0xC0u, v8, v10, v11, 1uLL);
      if ( (_BYTE)a6 == a4 )
        return LODWORD(BugCheckParameter3[0]);
      v11 = HIBYTE(a6);
      LODWORD(BugCheckParameter3[0]) = HIBYTE(a6);
      if ( !HIBYTE(a6) )
        return v11;
      v7 = HIDWORD(BugCheckParameter3[0]);
      v6 = 0;
    }
    return 0;
  }
  return v11;
}
