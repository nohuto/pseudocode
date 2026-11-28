/*
 * XREFs of PciReadConfigRaw @ 0x1C000ABA0
 * Callers:
 *     PciSetPowerStateRaw @ 0x1C0008C80 (PciSetPowerStateRaw.c)
 *     PciReadHeaderTypeRaw @ 0x1C0009DF0 (PciReadHeaderTypeRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C000A208 (PciSriovBusNumbersRaw.c)
 *     PciFindCapOffsetRaw @ 0x1C000A2E0 (PciFindCapOffsetRaw.c)
 *     PciPreScanProbeDeviceBarsWorker @ 0x1C000A6D0 (PciPreScanProbeDeviceBarsWorker.c)
 *     PciPreScanDisconnectDevice @ 0x1C000B14C (PciPreScanDisconnectDevice.c)
 *     PciIsDeviceMultifunction @ 0x1C000B340 (PciIsDeviceMultifunction.c)
 *     PciTryEnableBridgeARIRaw @ 0x1C000D5B0 (PciTryEnableBridgeARIRaw.c)
 *     PciDisableBridgeARIRaw @ 0x1C001B234 (PciDisableBridgeARIRaw.c)
 *     PciFindExtCapOffsetRaw @ 0x1C001B2C4 (PciFindExtCapOffsetRaw.c)
 *     PciFindIntelTbVsecCallback @ 0x1C001B3B0 (PciFindIntelTbVsecCallback.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x1C001B40C (PciIsDeviceHotplugCapableRaw.c)
 *     PciIsDeviceSlotImplementedRaw @ 0x1C001B4C8 (PciIsDeviceSlotImplementedRaw.c)
 *     PciIsDeviceThunderboltRaw @ 0x1C001B528 (PciIsDeviceThunderboltRaw.c)
 *     PciReadBusNumsRaw @ 0x1C001B614 (PciReadBusNumsRaw.c)
 *     PciReadExpressDeviceTypeRaw @ 0x1C001B69C (PciReadExpressDeviceTypeRaw.c)
 *     PciReadNextARIFunctionRaw @ 0x1C001B6E0 (PciReadNextARIFunctionRaw.c)
 *     PciPreScanSubtree @ 0x1C0051F18 (PciPreScanSubtree.c)
 *     PciPreScanProbeDeviceBars @ 0x1C0052E88 (PciPreScanProbeDeviceBars.c)
 *     PciPreScanIsDeviceCritical @ 0x1C0052FA4 (PciPreScanIsDeviceCritical.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PciReadConfigRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        unsigned __int8 *a4,
        unsigned int BugCheckParameter3,
        int a6)
{
  int v6; // ebp
  ULONG_PTR v7; // rbx
  unsigned int v9; // r12d
  int v10; // r13d
  __int64 v11; // rsi
  int v12; // edi
  KIRQL v13; // r15
  __int64 v14; // rdx
  __int16 CurrentProcessorNumber; // r13
  unsigned int v16; // r10d
  unsigned int v17; // r12d
  unsigned __int16 v18; // r8
  unsigned __int16 v19; // r9
  __int64 v20; // rdi
  __int64 InterruptTimePrecise; // rax
  int v22; // r15d
  unsigned int v23; // edi
  unsigned int v24; // eax
  unsigned int v25; // r15d
  int v26; // edi
  __int64 v27; // rdx
  int v28; // eax
  char v29; // cl
  KIRQL v30; // r14
  _DWORD *v31; // r8
  __int64 v32; // rax
  KIRQL v33; // [rsp+40h] [rbp-58h]
  int v34; // [rsp+44h] [rbp-54h]
  unsigned __int16 CurrentThreadId; // [rsp+48h] [rbp-50h]
  unsigned __int16 CurrentProcessId; // [rsp+50h] [rbp-48h]
  _QWORD v37[8]; // [rsp+58h] [rbp-40h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  v6 = 0;
  v7 = a3;
  v9 = -1;
  v10 = 0;
  v11 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) != 0 )
    goto LABEL_39;
  v12 = ((unsigned __int8)a3 >> 5) | (8 * ((32 * a2) | a3 & 0x1F));
  v13 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
  v14 = PciCfgAccessLogListHead;
  if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
  {
LABEL_38:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v13);
    v11 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v11 = v14 - 16;
      if ( *(_DWORD *)(v14 + 16) == v12 )
        break;
      v14 = *(_QWORD *)v14;
      if ( (__int64 *)v14 == &PciCfgAccessLogListHead )
        goto LABEL_38;
    }
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v13);
  }
  v37[0] = 0LL;
  if ( !v11 )
  {
LABEL_39:
    v22 = a6;
    goto LABEL_21;
  }
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
  CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
  CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
  v33 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
  v16 = *(_DWORD *)(v11 + 36);
  v34 = v16;
  if ( !v16 )
  {
    v18 = CurrentProcessId;
    v19 = CurrentThreadId;
LABEL_17:
    if ( PciCfgAccessLogSize == 100 )
      v9 = v16 % 0x64;
    else
      v9 = v16 % PciCfgAccessLogSize;
    v20 = *(_QWORD *)(v11 + 40) + 48LL * v9;
    *(_DWORD *)(v11 + 36) = v16 + 1;
    *(_WORD *)(v20 + 10) = BugCheckParameter3;
    *(_WORD *)(v20 + 12) = a6;
    *(_DWORD *)v20 = 3;
    *(_QWORD *)(v20 + 40) = retaddr;
    *(_WORD *)(v20 + 4) = CurrentProcessorNumber;
    *(_WORD *)(v20 + 6) = v18;
    *(_WORD *)(v20 + 8) = v19;
    InterruptTimePrecise = KeQueryInterruptTimePrecise(v37);
    v10 = v34;
    v22 = a6;
    *(_QWORD *)(v20 + 24) = InterruptTimePrecise;
    *(_QWORD *)(v20 + 32) = InterruptTimePrecise;
    *(_DWORD *)(v20 + 20) = 1;
    goto LABEL_20;
  }
  v17 = v16 - 1;
  if ( PciCfgAccessLogSize == 100 )
    v9 = v17 % 0x64;
  else
    v9 = v17 % PciCfgAccessLogSize;
  v18 = CurrentProcessId;
  v19 = CurrentThreadId;
  v20 = *(_QWORD *)(v11 + 40) + 48LL * v9;
  if ( (*(_DWORD *)v20 & 2) == 0
    || (*(_DWORD *)v20 & 1) == 0
    || *(_WORD *)(v20 + 4) != CurrentProcessorNumber
    || *(_WORD *)(v20 + 6) != CurrentProcessId
    || *(_WORD *)(v20 + 8) != CurrentThreadId
    || *(void **)(v20 + 40) != retaddr )
  {
    goto LABEL_17;
  }
  v32 = KeQueryInterruptTimePrecise(v37);
  ++*(_DWORD *)(v20 + 20);
  v22 = a6;
  *(_QWORD *)(v20 + 32) = v32;
  v10 = *(_DWORD *)(v11 + 36) - 1;
  *(_WORD *)(v20 + 10) = BugCheckParameter3;
  *(_WORD *)(v20 + 12) = a6;
LABEL_20:
  *(_DWORD *)v20 &= ~4u;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v11 + 8));
  KeLowerIrql(v33);
LABEL_21:
  v23 = a2;
  v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned int, int))(a1 + 32))(
          *(_QWORD *)(a1 + 8),
          a2,
          (unsigned int)v7,
          a4,
          BugCheckParameter3,
          v22);
  v25 = v24;
  if ( v11 && v9 != -1 )
  {
    if ( a4 && v24 )
    {
      v26 = 0;
      if ( v24 >= 4 )
        v24 = 4;
      v27 = v24;
      do
      {
        v28 = *a4++;
        v29 = v6;
        v6 += 8;
        v26 |= v28 << v29;
        --v27;
      }
      while ( v27 );
    }
    else
    {
      v26 = 0;
    }
    v30 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
    if ( *(_DWORD *)(v11 + 36) - v10 <= (unsigned int)PciCfgAccessLogSize )
    {
      v31 = (_DWORD *)(*(_QWORD *)(v11 + 40) + 48LL * v9);
      *v31 |= 4u;
      v31[4] = v26;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v11 + 8));
    KeLowerIrql(v30);
    v23 = a2;
  }
  if ( v25 != a6 )
    KeBugCheckEx(0xC0u, v23, v7, BugCheckParameter3, 1uLL);
}
