/*
 * XREFs of PciIsDevicePresentRaw @ 0x1C0009980
 * Callers:
 *     PciPreScanNextPopulatedSlot @ 0x1C0051C90 (PciPreScanNextPopulatedSlot.c)
 * Callees:
 *     PciCfgCaptureDataBufferForLog @ 0x1C00010C4 (PciCfgCaptureDataBufferForLog.c)
 *     PciCfgAccessLog @ 0x1C0002010 (PciCfgAccessLog.c)
 *     PciCfgUpdateAccessLog @ 0x1C0006E40 (PciCfgUpdateAccessLog.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall PciIsDevicePresentRaw(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // esi
  __int64 v5; // rdi
  ULONG_PTR v6; // rbx
  ULONG_PTR v7; // r14
  int v8; // esi
  KIRQL v9; // r15
  __int64 v10; // rdx
  unsigned int v11; // eax
  unsigned int v12; // ebp
  unsigned int v14[4]; // [rsp+40h] [rbp-38h] BYREF
  __int64 retaddr; // [rsp+78h] [rbp+0h]
  __int16 v16; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+98h] [rbp+20h] BYREF

  v4 = -1;
  v5 = 0LL;
  v6 = a3;
  v7 = a2;
  v16 = 0;
  v14[0] = -1;
  v14[1] = 0;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v8 = ((unsigned __int8)a3 >> 5) | (8 * ((32 * a2) | a3 & 0x1F));
    v9 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v10 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
    {
LABEL_5:
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v9);
      v5 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v5 = v10 - 16;
        if ( *(_DWORD *)(v10 + 16) == v8 )
          break;
        v10 = *(_QWORD *)v10;
        if ( (__int64 *)v10 == &PciCfgAccessLogListHead )
          goto LABEL_5;
      }
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v9);
    }
    PciCfgAccessLog(v5, 3, 0, 2, 0LL, retaddr, v14);
    v4 = v14[0];
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, _DWORD, int))(a1 + 32))(
          *(_QWORD *)(a1 + 8),
          (unsigned int)v7,
          (unsigned int)v6,
          &v16,
          0,
          2);
  v12 = v11;
  if ( v5 && v4 != -1 )
  {
    v17 = PciCfgCaptureDataBufferForLog((unsigned __int8 *)&v16, v11);
    PciCfgUpdateAccessLog(v5, v14, &v17);
  }
  if ( v12 != 2 )
    KeBugCheckEx(0xC0u, v7, v6, 0LL, 1uLL);
  return v16 != -1 && v16 != 0;
}
