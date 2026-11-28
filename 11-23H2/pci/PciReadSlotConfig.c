/*
 * XREFs of PciReadSlotConfig @ 0x1C0006F10
 * Callers:
 *     PciWaitOnDeviceCrs @ 0x1C00031E8 (PciWaitOnDeviceCrs.c)
 *     PciReadSlotIdData @ 0x1C0005A80 (PciReadSlotIdData.c)
 *     ExpressBridgeStallForLinkRetrain @ 0x1C000D918 (ExpressBridgeStallForLinkRetrain.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C001414C (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C0015280 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C0015300 (PciBridgeDeassertSecondaryReset.c)
 *     PciCheckDevicePathBusMasterEnabled @ 0x1C0015AD8 (PciCheckDevicePathBusMasterEnabled.c)
 *     PciBusWaitForDataLinkSettle @ 0x1C0017738 (PciBusWaitForDataLinkSettle.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x1C0020900 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressBridgeExecuteHotPlugCommands @ 0x1C0020B00 (ExpressBridgeExecuteHotPlugCommands.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0020DD0 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgeGetDevicePresenceState @ 0x1C0021040 (ExpressBridgeGetDevicePresenceState.c)
 *     ExpressBridgeGetLatchState @ 0x1C00210A0 (ExpressBridgeGetLatchState.c)
 *     ExpressBridgeGetLinkState @ 0x1C0021100 (ExpressBridgeGetLinkState.c)
 *     ExpressBridgeLinkSpeedTargetMatchesCurrent @ 0x1C002116C (ExpressBridgeLinkSpeedTargetMatchesCurrent.c)
 *     ExpressBridgePowerDown @ 0x1C00211DC (ExpressBridgePowerDown.c)
 *     ExpressBridgePowerUp @ 0x1C0021310 (ExpressBridgePowerUp.c)
 *     ExpressBridgeSaveLinkControlRegisters @ 0x1C0021640 (ExpressBridgeSaveLinkControlRegisters.c)
 *     ExpressBridgeSetTargetLinkSpeed @ 0x1C00216FC (ExpressBridgeSetTargetLinkSpeed.c)
 *     ExpressBridgeTriggerLinkRetrain @ 0x1C002198C (ExpressBridgeTriggerLinkRetrain.c)
 *     ExpressBridgeWaitOnLinkRetrain @ 0x1C0021AC0 (ExpressBridgeWaitOnLinkRetrain.c)
 *     ExpressRootPortEnableCrsSoftwareVisibility @ 0x1C0021EA4 (ExpressRootPortEnableCrsSoftwareVisibility.c)
 *     ExpressRootPortHandlePmeEventOnPowerUp @ 0x1C0021EFC (ExpressRootPortHandlePmeEventOnPowerUp.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0028570 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1C00285E8 (ExpressBridgeDisablePcInterrupt.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x1C0028694 (ExpressBridgeEnablePcInterrupt.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C002882C (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressRootPortPmeInterruptRoutine @ 0x1C002A068 (ExpressRootPortPmeInterruptRoutine.c)
 *     PciRpRcecHandleAerInterrupt @ 0x1C002F018 (PciRpRcecHandleAerInterrupt.c)
 *     PciScanBus @ 0x1C004D2F0 (PciScanBus.c)
 *     PciGetCurrentDeviceSpeedAndMode @ 0x1C0051E94 (PciGetCurrentDeviceSpeedAndMode.c)
 *     ExpressCheckDeviceOnRootPort @ 0x1C005BC44 (ExpressCheckDeviceOnRootPort.c)
 *     PciProcessNewBridgedBus @ 0x1C0069458 (PciProcessNewBridgedBus.c)
 *     PciBusGetSecondaryInterface @ 0x1C0069D48 (PciBusGetSecondaryInterface.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C006B698 (PciSetBusDisabledByConsoleLock.c)
 *     ExpressBridgeProcessMaxPayloadSize @ 0x1C006DECC (ExpressBridgeProcessMaxPayloadSize.c)
 *     ExpressBridgeProcessNewHotPlugController @ 0x1C006E21C (ExpressBridgeProcessNewHotPlugController.c)
 *     ExpressBridgeSetInitialSlotState @ 0x1C006E480 (ExpressBridgeSetInitialSlotState.c)
 *     ExpressBridgeStart @ 0x1C006E570 (ExpressBridgeStart.c)
 *     ExpressBridgeStop @ 0x1C006E754 (ExpressBridgeStop.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C006E824 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 *     ExpressProcessNewRootPortBridge @ 0x1C006EB94 (ExpressProcessNewRootPortBridge.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C006F004 (ExpressProcessNewVirtualBridge.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C006F3E4 (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciSetDeviceAcsScenarios @ 0x1C007BC40 (PciSetDeviceAcsScenarios.c)
 *     PciRpRcecInitAerAndWheaSupport @ 0x1C007D994 (PciRpRcecInitAerAndWheaSupport.c)
 * Callees:
 *     Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage @ 0x1C000DCCC (Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E580 (memset.c)
 */

void __fastcall PciReadSlotConfig(__int64 a1, unsigned int a2, unsigned __int8 *a3, unsigned int a4, unsigned int Size)
{
  size_t v5; // r12
  int v6; // esi
  unsigned int v7; // edi
  ULONG_PTR v9; // rbx
  __int64 v10; // r15
  unsigned int v11; // r13d
  __int64 v12; // rbp
  char v13; // r15
  int v14; // edi
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 InterruptTimePrecise; // rax
  unsigned int v18; // edx
  __int64 v19; // rax
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // r15d
  int v23; // edi
  __int64 v24; // rdx
  int v25; // eax
  char v26; // cl
  KIRQL v27; // r14
  _DWORD *v28; // r8
  unsigned __int16 CurrentProcessorNumber; // [rsp+40h] [rbp-58h]
  unsigned int v30; // [rsp+44h] [rbp-54h]
  unsigned __int16 CurrentThreadId; // [rsp+48h] [rbp-50h]
  unsigned __int16 CurrentProcessId; // [rsp+50h] [rbp-48h]
  _QWORD v33[8]; // [rsp+58h] [rbp-40h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]
  KIRQL Sizea; // [rsp+C0h] [rbp+28h]
  KIRQL Sizeb; // [rsp+C0h] [rbp+28h]

  v5 = Size;
  v6 = 0;
  v7 = a4;
  v9 = a2;
  v10 = a1;
  v30 = -1;
  v11 = 0;
  v12 = 0LL;
  if ( (PciSystemWideHackFlags & 0x1000000) == 0 )
  {
    v13 = 0;
    v14 = ((unsigned __int8)a2 >> 5) | (8 * (a2 & 0x1F | (32 * *(_DWORD *)(a1 + 292))));
    Sizea = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel(&PciCfgAccessLogListLock);
    v15 = PciCfgAccessLogListHead;
    if ( (__int64 *)PciCfgAccessLogListHead != &PciCfgAccessLogListHead )
    {
      while ( 1 )
      {
        v12 = v15 - 16;
        if ( *(_DWORD *)(v15 + 16) == v14 )
          break;
        v15 = *(_QWORD *)v15;
        if ( (__int64 *)v15 == &PciCfgAccessLogListHead )
          goto LABEL_7;
      }
      v13 = 1;
    }
LABEL_7:
    KeReleaseSpinLockFromDpcLevel(&PciCfgAccessLogListLock);
    KeLowerIrql(Sizea);
    v33[0] = 0LL;
    if ( !v13 )
      v12 = 0LL;
    if ( v12 )
    {
      CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
      CurrentProcessId = (unsigned __int16)PsGetCurrentProcessId();
      CurrentThreadId = (unsigned __int16)PsGetCurrentThreadId();
      Sizeb = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 8));
      v11 = *(_DWORD *)(v12 + 36);
      if ( v11
        && (v30 = (v11 - 1) % PciCfgAccessLogSize, v16 = *(_QWORD *)(v12 + 40) + 48LL * v30, (*(_DWORD *)v16 & 2) != 0)
        && (*(_DWORD *)v16 & 1) != 0
        && *(_DWORD *)(v16 + 4) == __PAIR32__(CurrentProcessId, CurrentProcessorNumber)
        && *(_WORD *)(v16 + 8) == CurrentThreadId
        && *(void **)(v16 + 40) == retaddr )
      {
        InterruptTimePrecise = KeQueryInterruptTimePrecise(v33);
        ++*(_DWORD *)(v16 + 20);
        *(_QWORD *)(v16 + 32) = InterruptTimePrecise;
        v11 = *(_DWORD *)(v12 + 36) - 1;
        *(_WORD *)(v16 + 10) = a4;
        *(_WORD *)(v16 + 12) = v5;
      }
      else
      {
        v18 = v11 % PciCfgAccessLogSize;
        *(_DWORD *)(v12 + 36) = v11 + 1;
        v30 = v18;
        v16 = *(_QWORD *)(v12 + 40) + 48LL * v18;
        *(_WORD *)(v16 + 4) = CurrentProcessorNumber;
        *(_DWORD *)v16 = 3;
        *(_WORD *)(v16 + 10) = a4;
        *(_WORD *)(v16 + 12) = v5;
        *(_QWORD *)(v16 + 40) = retaddr;
        *(_WORD *)(v16 + 6) = CurrentProcessId;
        *(_WORD *)(v16 + 8) = CurrentThreadId;
        v19 = KeQueryInterruptTimePrecise(v33);
        *(_QWORD *)(v16 + 24) = v19;
        *(_QWORD *)(v16 + 32) = v19;
        *(_DWORD *)(v16 + 20) = 1;
      }
      *(_DWORD *)v16 &= ~4u;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v12 + 8));
      KeLowerIrql(Sizeb);
    }
    v10 = a1;
    v7 = a4;
  }
  v20 = 4096;
  if ( (*(_BYTE *)(v10 + 728) & 0x10) == 0 )
    v20 = 256;
  if ( v7 + (unsigned int)v5 <= v20 )
  {
    Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage();
    v21 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned int, _DWORD))(*(_QWORD *)(*(_QWORD *)(v10 + 136) + 32LL) + 32LL))(
            *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 136) + 32LL) + 8LL),
            *(unsigned int *)(v10 + 292),
            (unsigned int)v9,
            a3,
            v7,
            v5);
    v22 = v21;
    if ( v12 && v30 != -1 )
    {
      if ( a3 && v21 )
      {
        v23 = 0;
        if ( v21 >= 4 )
          v21 = 4;
        v24 = v21;
        do
        {
          v25 = *a3++;
          v26 = v6;
          v6 += 8;
          v23 |= v25 << v26;
          --v24;
        }
        while ( v24 );
      }
      else
      {
        v23 = 0;
      }
      v27 = KfRaiseIrql(0xFu);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v12 + 8));
      if ( *(_DWORD *)(v12 + 36) - v11 <= PciCfgAccessLogSize )
      {
        v28 = (_DWORD *)(*(_QWORD *)(v12 + 40) + 48LL * v30);
        *v28 |= 4u;
        v28[4] = v23;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v12 + 8));
      KeLowerIrql(v27);
      v7 = a4;
    }
    if ( v22 != (_DWORD)v5 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v9, v7, 1uLL);
  }
  else
  {
    memset(a3, 255, v5);
  }
}
