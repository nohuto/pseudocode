/*
 * XREFs of PciWriteConfigRaw @ 0x1C000A870
 * Callers:
 *     PciSetPowerStateRaw @ 0x1C0008C80 (PciSetPowerStateRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C000A208 (PciSriovBusNumbersRaw.c)
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C000A6D0 (PciPreScanProbeDeviceBarsWorker.c)
 *     PciPreScanDisconnectDevice @ 0x1C000B14C (PciPreScanDisconnectDevice.c)
 *     PciTryEnableBridgeARIRaw @ 0x1C000D5B0 (PciTryEnableBridgeARIRaw.c)
 *     PciDisableBridgeARIRaw @ 0x1C001B234 (PciDisableBridgeARIRaw.c)
 *     PciWriteBusNumsRaw @ 0x1C001B758 (PciWriteBusNumsRaw.c)
 *     PciWriteCommandRegisterRaw @ 0x1C001B7E8 (PciWriteCommandRegisterRaw.c)
 * Callees:
 *     PciCfgpSaveData @ 0x1C000B5E0 (PciCfgpSaveData.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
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
  __int64 v7; // r13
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
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned __int16 v24; // r9
  __int16 v25; // r10
  __int16 v26; // r11
  __int64 v27; // rdi
  __int64 v28; // rdx
  __int64 v29; // rdi
  __int64 v30; // rax
  __int64 result; // rax
  __int64 InterruptTimePrecise; // rax
  int v33; // [rsp+40h] [rbp-68h] BYREF
  HANDLE CurrentThreadId; // [rsp+48h] [rbp-60h]
  HANDLE CurrentProcessId; // [rsp+50h] [rbp-58h]
  _QWORD v36[10]; // [rsp+58h] [rbp-50h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned __int16 CurrentProcessorNumber; // [rsp+C0h] [rbp+18h]
  KIRQL v42; // [rsp+D8h] [rbp+30h]

  v6 = a3;
  v7 = a1;
  v9 = ((unsigned __int8)a3 >> 5) | (8 * ((32 * a2) | a3 & 0x1F));
  v10 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
  v11 = PciCfgAccessLogListHead;
  if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
  {
LABEL_30:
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
        goto LABEL_30;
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
  v33 = v15;
  v36[0] = 0LL;
  if ( v12 )
  {
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    CurrentProcessId = PsGetCurrentProcessId();
    CurrentThreadId = PsGetCurrentThreadId();
    v42 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 8));
    v21 = *(_DWORD *)(v12 + 36);
    if ( v21 )
    {
      v22 = v21 - 1;
      if ( PciCfgAccessLogSize == 100 )
        v23 = v22 % 0x64;
      else
        v23 = v22 % PciCfgAccessLogSize;
      v24 = CurrentProcessorNumber;
      v25 = (__int16)CurrentProcessId;
      v26 = (__int16)CurrentThreadId;
      v27 = *(_QWORD *)(v12 + 40) + 48LL * v23;
      if ( (*(_DWORD *)v27 & 2) != 0
        && (*(_DWORD *)v27 & 1) == 0
        && *(_DWORD *)(v27 + 4) == __PAIR32__((unsigned __int16)CurrentProcessId, CurrentProcessorNumber)
        && *(_WORD *)(v27 + 8) == (_WORD)CurrentThreadId
        && *(void **)(v27 + 40) == retaddr )
      {
        InterruptTimePrecise = KeQueryInterruptTimePrecise(v36);
        ++*(_DWORD *)(v27 + 20);
        *(_QWORD *)(v27 + 32) = InterruptTimePrecise;
        *(_WORD *)(v27 + 10) = BugCheckParameter3;
        *(_WORD *)(v27 + 12) = a6;
        PciCfgpSaveData(v27, &v33);
LABEL_21:
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v12 + 8));
        KeLowerIrql(v42);
        v7 = a1;
        goto LABEL_22;
      }
    }
    else
    {
      v24 = CurrentProcessorNumber;
      v25 = (__int16)CurrentProcessId;
      v26 = (__int16)CurrentThreadId;
    }
    if ( PciCfgAccessLogSize == 100 )
      v28 = v21 % 0x64;
    else
      v28 = v21 % PciCfgAccessLogSize;
    v29 = *(_QWORD *)(v12 + 40) + 48 * v28;
    *(_DWORD *)(v12 + 36) = v21 + 1;
    *(_DWORD *)v29 = 2;
    *(_WORD *)(v29 + 10) = BugCheckParameter3;
    *(_WORD *)(v29 + 12) = a6;
    *(_QWORD *)(v29 + 40) = retaddr;
    *(_WORD *)(v29 + 4) = v24;
    *(_WORD *)(v29 + 6) = v25;
    *(_WORD *)(v29 + 8) = v26;
    v30 = KeQueryInterruptTimePrecise(v36);
    *(_DWORD *)v29 |= 4u;
    *(_QWORD *)(v29 + 24) = v30;
    *(_QWORD *)(v29 + 32) = v30;
    *(_DWORD *)(v29 + 20) = 1;
    *(_DWORD *)(v29 + 16) = v15;
    goto LABEL_21;
  }
LABEL_22:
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
