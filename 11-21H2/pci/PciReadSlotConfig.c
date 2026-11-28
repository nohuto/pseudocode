/*
 * XREFs of PciReadSlotConfig @ 0x1C00057E0
 * Callers:
 *     PciReadSlotIdData @ 0x1C0004320 (PciReadSlotIdData.c)
 *     ExpressBridgeStallForLinkRetrain @ 0x1C0008E40 (ExpressBridgeStallForLinkRetrain.c)
 *     PciWaitOnDeviceCrs @ 0x1C000A4A4 (PciWaitOnDeviceCrs.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1C000A9C0 (ExpressBridgeDisablePcInterrupt.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x1C000D758 (ExpressBridgeEnablePcInterrupt.c)
 *     ExpressRootPortEnableCrsSoftwareVisibility @ 0x1C000DE54 (ExpressRootPortEnableCrsSoftwareVisibility.c)
 *     PciBusWaitForDataLinkSettle @ 0x1C000E2A8 (PciBusWaitForDataLinkSettle.c)
 *     PciIsDeviceUnderPcieToPciXBridge @ 0x1C00106D4 (PciIsDeviceUnderPcieToPciXBridge.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C0016560 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C00165E0 (PciBridgeDeassertSecondaryReset.c)
 *     PciCheckDevicePathBusMasterEnabled @ 0x1C0016AA0 (PciCheckDevicePathBusMasterEnabled.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x1C001EE70 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressBridgeExecuteHotPlugCommands @ 0x1C001F070 (ExpressBridgeExecuteHotPlugCommands.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C001F330 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgeGetDevicePresenceState @ 0x1C001F570 (ExpressBridgeGetDevicePresenceState.c)
 *     ExpressBridgeGetLatchState @ 0x1C001F5D0 (ExpressBridgeGetLatchState.c)
 *     ExpressBridgeGetLinkState @ 0x1C001F630 (ExpressBridgeGetLinkState.c)
 *     ExpressBridgePowerDown @ 0x1C001F69C (ExpressBridgePowerDown.c)
 *     ExpressBridgePowerUp @ 0x1C001F7B8 (ExpressBridgePowerUp.c)
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C001FCE4 (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0025BF8 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C0025D5C (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x1C00271D8 (ExpressRootPortPmeInterruptRoutine.c)
 *     PciRpRcecHandleAerInterrupt @ 0x1C002AB3C (PciRpRcecHandleAerInterrupt.c)
 *     PciBusGetSecondaryInterface @ 0x1C0046508 (PciBusGetSecondaryInterface.c)
 *     PciGetCurrentDeviceSpeedAndMode @ 0x1C004A3D4 (PciGetCurrentDeviceSpeedAndMode.c)
 *     ExpressBridgeStart @ 0x1C0053B30 (ExpressBridgeStart.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C0054C80 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C00572BC (ExpressProcessNewRootPortBridge.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C00575B8 (ExpressBridgeProcessNewHotPlugController.c)
 *     PciRpRcecInitAerAndWheaSupport @ 0x1C0057644 (PciRpRcecInitAerAndWheaSupport.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C0057768 (ExpressProcessNewVirtualBridge.c)
 *     PciProcessNewBridgedBus @ 0x1C0057B28 (PciProcessNewBridgedBus.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C0058928 (ExpressBridgeProcessMaxPayloadSize.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C005E814 (ExpressCheckDeviceOnRootPort.c)
 *     PciFixupBridgeBusNumbers @ 0x1C005EC3C (PciFixupBridgeBusNumbers.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C006A278 (PciSetBusDisabledByConsoleLock.c)
 *     ExpressBridgeSetInitialSlotState @ 0x1C006C3B0 (ExpressBridgeSetInitialSlotState.c)
 *     ExpressBridgeStop @ 0x1C006C4A0 (ExpressBridgeStop.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C006C5C8 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C006C9AC (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciSetDeviceAcsScenarios @ 0x1C0075CE8 (PciSetDeviceAcsScenarios.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0010D00 (memset.c)
 */

void __fastcall PciReadSlotConfig(__int64 a1, unsigned int a2, unsigned __int8 *a3, unsigned int a4, unsigned int Size)
{
  int v5; // ebp
  ULONG_PTR v6; // rbx
  __int64 v8; // r15
  unsigned int v9; // r12d
  int v10; // r13d
  __int64 v11; // rsi
  int v12; // edi
  KIRQL v13; // r15
  __int64 v14; // rdx
  __int16 CurrentProcessorNumber; // r13
  unsigned int v16; // r9d
  __int64 v17; // rdi
  unsigned int v18; // edx
  __int64 v19; // rax
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // edi
  int v23; // ecx
  __int64 v24; // rdx
  int v25; // eax
  int v26; // eax
  KIRQL v27; // r15
  _DWORD *v28; // r8
  __int64 InterruptTimePrecise; // rax
  KIRQL v30; // [rsp+40h] [rbp-68h]
  unsigned int v31; // [rsp+44h] [rbp-64h]
  int v32; // [rsp+48h] [rbp-60h]
  unsigned __int16 CurrentThreadId; // [rsp+50h] [rbp-58h]
  unsigned __int16 CurrentProcessId; // [rsp+58h] [rbp-50h]
  _QWORD v35[9]; // [rsp+60h] [rbp-48h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+0h]

  v5 = 0;
  v6 = a2;
  v8 = a1;
  v9 = -1;
  v10 = 0;
  v11 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v12 = ((unsigned __int8)a2 >> 5) | (8 * (a2 & 0x1F | (32 * *(_DWORD *)(a1 + 292))));
    v13 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v14 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead == &PciCfgAccessLogListHead )
    {
LABEL_35:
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
          goto LABEL_35;
      }
      KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
      KeLowerIrql(v13);
    }
    v35[0] = 0LL;
    if ( v11 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
      v30 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
      v16 = *(_DWORD *)(v11 + 36);
      v32 = v16;
      if ( v16
        && (v31 = (v16 - 1) % PciCfgAccessLogSize, v17 = *(_QWORD *)(v11 + 40) + 48LL * v31, (*(_DWORD *)v17 & 2) != 0)
        && (*(_DWORD *)v17 & 1) != 0
        && *(_WORD *)(v17 + 4) == CurrentProcessorNumber
        && *(_WORD *)(v17 + 6) == CurrentProcessId
        && *(_WORD *)(v17 + 8) == CurrentThreadId
        && *(void **)(v17 + 40) == retaddr )
      {
        InterruptTimePrecise = KeQueryInterruptTimePrecise(v35);
        ++*(_DWORD *)(v17 + 20);
        *(_QWORD *)(v17 + 32) = InterruptTimePrecise;
        v10 = *(_DWORD *)(v11 + 36) - 1;
      }
      else
      {
        v18 = v16 % PciCfgAccessLogSize;
        *(_DWORD *)(v11 + 36) = v16 + 1;
        v31 = v18;
        v17 = *(_QWORD *)(v11 + 40) + 48LL * v18;
        *(_WORD *)(v17 + 10) = a4;
        *(_WORD *)(v17 + 6) = CurrentProcessId;
        *(_WORD *)(v17 + 12) = Size;
        *(_DWORD *)v17 = 3;
        *(_QWORD *)(v17 + 40) = retaddr;
        *(_WORD *)(v17 + 4) = CurrentProcessorNumber;
        *(_WORD *)(v17 + 8) = CurrentThreadId;
        v19 = KeQueryInterruptTimePrecise(v35);
        v10 = v32;
        *(_QWORD *)(v17 + 24) = v19;
        *(_QWORD *)(v17 + 32) = v19;
        *(_DWORD *)(v17 + 20) = 1;
      }
      *(_DWORD *)v17 &= ~4u;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v11 + 8));
      KeLowerIrql(v30);
      v9 = v31;
    }
    v8 = a1;
  }
  v20 = 256;
  if ( (*(_BYTE *)(v8 + 728) & 0x10) != 0 )
    v20 = 4096;
  if ( a4 + Size > v20 )
  {
    memset(a3, 255, Size);
  }
  else
  {
    v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(v8 + 136) + 32LL) + 32LL))(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 136) + 32LL) + 8LL),
            *(unsigned int *)(v8 + 292),
            (unsigned int)v6,
            a3,
            a4,
            Size);
    v22 = v21;
    if ( v11 && v9 != -1 )
    {
      if ( a3 && v21 )
      {
        if ( v21 >= 4 )
          v21 = 4;
        v23 = 0;
        v24 = v21;
        do
        {
          v25 = *a3++;
          v26 = v25 << v23;
          v23 += 8;
          v5 |= v26;
          --v24;
        }
        while ( v24 );
      }
      v27 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 8));
      if ( *(_DWORD *)(v11 + 36) - v10 <= (unsigned int)PciCfgAccessLogSize )
      {
        v28 = (_DWORD *)(*(_QWORD *)(v11 + 40) + 48LL * v9);
        *v28 |= 4u;
        v28[4] = v5;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v11 + 8));
      KeLowerIrql(v27);
      v8 = a1;
    }
    if ( v22 != Size )
      KeBugCheckEx(0xC0u, *(unsigned int *)(v8 + 292), v6, a4, 1uLL);
  }
}
