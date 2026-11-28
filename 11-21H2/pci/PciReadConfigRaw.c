/*
 * XREFs of PciReadConfigRaw @ 0x1C0006110
 * Callers:
 *     PciFindExtCapOffsetRaw @ 0x1C0005B94 (PciFindExtCapOffsetRaw.c)
 *     PciProbeConfigRegistersRaw @ 0x1C0005C50 (PciProbeConfigRegistersRaw.c)
 *     PciSetPowerStateRaw @ 0x1C0005FE8 (PciSetPowerStateRaw.c)
 *     PciFindCapOffsetRaw @ 0x1C00064F0 (PciFindCapOffsetRaw.c)
 *     PciReadHeaderTypeRaw @ 0x1C0007124 (PciReadHeaderTypeRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C00073B0 (PciSriovBusNumbersRaw.c)
 *     PciPreScanDisconnectDevice @ 0x1C0007664 (PciPreScanDisconnectDevice.c)
 *     PciReadBusNumsRaw @ 0x1C0007FC8 (PciReadBusNumsRaw.c)
 *     PciIsDeviceThunderboltRaw @ 0x1C000A620 (PciIsDeviceThunderboltRaw.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x1C000A6AC (PciIsDeviceHotplugCapableRaw.c)
 *     PciIsDeviceSlotImplementedRaw @ 0x1C000A768 (PciIsDeviceSlotImplementedRaw.c)
 *     PciReadExpressDeviceTypeRaw @ 0x1C000A7CC (PciReadExpressDeviceTypeRaw.c)
 *     PciIsDeviceMultifunction @ 0x1C000D5B0 (PciIsDeviceMultifunction.c)
 *     PciTryEnableBridgeARIRaw @ 0x1C000DC0C (PciTryEnableBridgeARIRaw.c)
 *     PciDisableBridgeARIRaw @ 0x1C001BB50 (PciDisableBridgeARIRaw.c)
 *     PciFindIntelTbVsecCallback @ 0x1C001BBE0 (PciFindIntelTbVsecCallback.c)
 *     PciReadNextARIFunctionRaw @ 0x1C001BC1C (PciReadNextARIFunctionRaw.c)
 *     PciPreScanProbeDeviceBars @ 0x1C0051AC0 (PciPreScanProbeDeviceBars.c)
 *     PciPreScanSubtree @ 0x1C0051BA4 (PciPreScanSubtree.c)
 *     PciPreScanIsDeviceCritical @ 0x1C0051F50 (PciPreScanIsDeviceCritical.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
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
  char v12; // r15
  int v13; // edi
  __int64 v14; // rcx
  __int16 CurrentProcessorNumber; // r13
  unsigned int v16; // r10d
  unsigned int v17; // r12d
  unsigned __int16 v18; // r8
  unsigned __int16 v19; // r9
  __int64 v20; // rdi
  __int64 v21; // rax
  unsigned int v22; // r15d
  unsigned int v23; // eax
  unsigned int v24; // edi
  int v25; // ecx
  __int64 v26; // rdx
  int v27; // eax
  int v28; // eax
  KIRQL v29; // r15
  _DWORD *v30; // r8
  __int64 InterruptTimePrecise; // rax
  KIRQL v32; // [rsp+40h] [rbp-58h]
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
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v12 = 0;
    v13 = ((unsigned __int8)a3 >> 5) | (8 * ((32 * a2) | a3 & 0x1F));
    v32 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v14 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
    {
      while ( 1 )
      {
        v11 = v14 - 16;
        if ( *(_DWORD *)(v14 + 16) == v13 )
          break;
        v14 = *(_QWORD *)v14;
        if ( (__int64 *)v14 == &PciCfgAccessLogListHead )
          goto LABEL_7;
      }
      v12 = 1;
    }
LABEL_7:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(v32);
    v37[0] = 0LL;
    if ( !v12 )
      v11 = 0LL;
    if ( v11 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
      v33 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
      v16 = *(_DWORD *)(v11 + 36);
      v34 = v16;
      if ( v16 )
      {
        v17 = v16 - 1;
        if ( PciCfgAccessLogSize == 100 )
          v9 = v17 % 0x64;
        else
          v9 = v17 % PciCfgAccessLogSize;
        v18 = CurrentProcessId;
        v19 = CurrentThreadId;
        v20 = *(_QWORD *)(v11 + 40) + 48LL * v9;
        if ( (*(_DWORD *)v20 & 2) != 0
          && (*(_DWORD *)v20 & 1) != 0
          && *(_WORD *)(v20 + 4) == CurrentProcessorNumber
          && *(_WORD *)(v20 + 6) == CurrentProcessId
          && *(_WORD *)(v20 + 8) == CurrentThreadId
          && *(void **)(v20 + 40) == retaddr )
        {
          InterruptTimePrecise = KeQueryInterruptTimePrecise(v37);
          ++*(_DWORD *)(v20 + 20);
          *(_QWORD *)(v20 + 32) = InterruptTimePrecise;
          v10 = *(_DWORD *)(v11 + 36) - 1;
LABEL_22:
          *(_DWORD *)v20 &= ~4u;
          KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v11 + 8));
          KeLowerIrql(v33);
          goto LABEL_23;
        }
      }
      else
      {
        v18 = CurrentProcessId;
        v19 = CurrentThreadId;
      }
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
      v21 = KeQueryInterruptTimePrecise(v37);
      v10 = v34;
      *(_QWORD *)(v20 + 24) = v21;
      *(_QWORD *)(v20 + 32) = v21;
      *(_DWORD *)(v20 + 20) = 1;
      goto LABEL_22;
    }
  }
LABEL_23:
  v22 = a2;
  v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned int, int))(a1 + 32))(
          *(_QWORD *)(a1 + 8),
          a2,
          (unsigned int)v7,
          a4,
          BugCheckParameter3,
          a6);
  v24 = v23;
  if ( v11 && v9 != -1 )
  {
    if ( a4 && v23 )
    {
      if ( v23 >= 4 )
        v23 = 4;
      v25 = 0;
      v26 = v23;
      do
      {
        v27 = *a4++;
        v28 = v27 << v25;
        v25 += 8;
        v6 |= v28;
        --v26;
      }
      while ( v26 );
    }
    v29 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
    if ( *(_DWORD *)(v11 + 36) - v10 <= (unsigned int)PciCfgAccessLogSize )
    {
      v30 = (_DWORD *)(*(_QWORD *)(v11 + 40) + 48LL * v9);
      *v30 |= 4u;
      v30[4] = v6;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v11 + 8));
    KeLowerIrql(v29);
    v22 = a2;
  }
  if ( v24 != a6 )
    KeBugCheckEx(0xC0u, v22, v7, BugCheckParameter3, 1uLL);
}
