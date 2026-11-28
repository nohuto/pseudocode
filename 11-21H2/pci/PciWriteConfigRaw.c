/*
 * XREFs of PciWriteConfigRaw @ 0x1C0005D10
 * Callers:
 *     PciProbeConfigRegistersRaw @ 0x1C0005C50 (PciProbeConfigRegistersRaw.c)
 *     PciSetPowerStateRaw @ 0x1C0005FE8 (PciSetPowerStateRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C00073B0 (PciSriovBusNumbersRaw.c)
 *     PciPreScanReconnectDevice @ 0x1C00074F4 (PciPreScanReconnectDevice.c)
 *     PciPreScanDisconnectDevice @ 0x1C0007664 (PciPreScanDisconnectDevice.c)
 *     PciTryEnableBridgeARIRaw @ 0x1C000DC0C (PciTryEnableBridgeARIRaw.c)
 *     PciDisableBridgeARIRaw @ 0x1C001BB50 (PciDisableBridgeARIRaw.c)
 *     PciWriteBusNumsRaw @ 0x1C001BC94 (PciWriteBusNumsRaw.c)
 *     PciWriteCommandRegisterRaw @ 0x1C001BD24 (PciWriteCommandRegisterRaw.c)
 * Callees:
 *     PciCfgpSaveData @ 0x1C0007430 (PciCfgpSaveData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciWriteConfigRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int8 *a4,
        unsigned int BugCheckParameter3,
        unsigned int a6)
{
  ULONG_PTR v6; // rbx
  __int64 v7; // r12
  int v9; // edi
  KIRQL v10; // bp
  __int64 v11; // rdx
  __int64 v12; // rsi
  unsigned int v14; // eax
  int v15; // ebp
  int v16; // ecx
  __int64 v17; // r8
  unsigned __int8 *v18; // rdx
  int v19; // eax
  int v20; // eax
  unsigned int v21; // r8d
  __int16 v22; // r10
  __int16 v23; // r11
  __int64 v24; // rdi
  unsigned int v25; // edx
  __int64 v26; // rdi
  __int64 v27; // rax
  __int64 result; // rax
  __int64 InterruptTimePrecise; // rax
  int v30; // [rsp+40h] [rbp-68h] BYREF
  HANDLE CurrentThreadId; // [rsp+48h] [rbp-60h]
  HANDLE CurrentProcessId; // [rsp+50h] [rbp-58h]
  _QWORD v33[10]; // [rsp+58h] [rbp-50h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned __int16 CurrentProcessorNumber; // [rsp+C0h] [rbp+18h]
  KIRQL v39; // [rsp+D8h] [rbp+30h]

  v6 = a3;
  v7 = a1;
  v9 = ((unsigned __int8)a3 >> 5) | (8 * ((32 * a2) | a3 & 0x1F));
  v10 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
  v11 = PciCfgAccessLogListHead;
  if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
  {
LABEL_24:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v10);
    v12 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v12 = v11 - 16;
      if ( *(_DWORD *)(v11 + 16) == v9 )
        break;
      v11 = *(_QWORD *)v11;
      if ( (__int64 *)v11 == &PciCfgAccessLogListHead )
        goto LABEL_24;
    }
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v10);
  }
  if ( a4 && a6 )
  {
    v14 = 4;
    if ( a6 < 4 )
      v14 = a6;
    v15 = 0;
    v16 = 0;
    v17 = v14;
    v18 = a4;
    do
    {
      v19 = *v18++;
      v20 = v19 << v16;
      v16 += 8;
      v15 |= v20;
      --v17;
    }
    while ( v17 );
  }
  else
  {
    v15 = 0;
  }
  v30 = v15;
  v33[0] = 0LL;
  if ( v12 )
  {
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    CurrentProcessId = PsGetCurrentProcessId();
    CurrentThreadId = PsGetCurrentThreadId();
    v39 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 8));
    v21 = *(_DWORD *)(v12 + 36);
    v22 = (__int16)CurrentProcessId;
    v23 = (__int16)CurrentThreadId;
    if ( v21
      && (v24 = *(_QWORD *)(v12 + 40) + 48LL * ((v21 - 1) % PciCfgAccessLogSize), (*(_DWORD *)v24 & 2) != 0)
      && (*(_DWORD *)v24 & 1) == 0
      && *(_DWORD *)(v24 + 4) == __PAIR32__((unsigned __int16)CurrentProcessId, CurrentProcessorNumber)
      && *(_WORD *)(v24 + 8) == (_WORD)CurrentThreadId
      && *(void **)(v24 + 40) == retaddr )
    {
      InterruptTimePrecise = KeQueryInterruptTimePrecise(v33);
      ++*(_DWORD *)(v24 + 20);
      *(_QWORD *)(v24 + 32) = InterruptTimePrecise;
      PciCfgpSaveData(v24, &v30);
    }
    else
    {
      v25 = v21 % PciCfgAccessLogSize;
      *(_DWORD *)(v12 + 36) = v21 + 1;
      v26 = *(_QWORD *)(v12 + 40) + 48LL * v25;
      *(_DWORD *)v26 = 2;
      *(_WORD *)(v26 + 10) = BugCheckParameter3;
      *(_WORD *)(v26 + 12) = a6;
      *(_QWORD *)(v26 + 40) = retaddr;
      *(_WORD *)(v26 + 4) = CurrentProcessorNumber;
      *(_WORD *)(v26 + 6) = v22;
      *(_WORD *)(v26 + 8) = v23;
      v27 = KeQueryInterruptTimePrecise(v33);
      *(_DWORD *)v26 |= 4u;
      *(_QWORD *)(v26 + 24) = v27;
      *(_QWORD *)(v26 + 32) = v27;
      *(_DWORD *)(v26 + 20) = 1;
      *(_DWORD *)(v26 + 16) = v15;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v12 + 8));
    KeLowerIrql(v39);
    v7 = a1;
  }
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned int, unsigned int))(v7 + 40))(
             *(_QWORD *)(v7 + 8),
             a2,
             (unsigned int)v6,
             a4,
             BugCheckParameter3,
             a6);
  if ( (_DWORD)result != a6 )
    KeBugCheckEx(0xC0u, a2, v6, BugCheckParameter3, 0LL);
  return result;
}
