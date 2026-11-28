/*
 * XREFs of PciWriteSlotConfig @ 0x1C001AE14
 * Callers:
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C001414C (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C001443C (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C0014674 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C0014944 (ExpressLinkEnableL0sState.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C0015280 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C0015300 (PciBridgeDeassertSecondaryReset.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x1C0020900 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressBridgeExecuteHotPlugCommands @ 0x1C0020B00 (ExpressBridgeExecuteHotPlugCommands.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0020DD0 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgePowerUp @ 0x1C0021310 (ExpressBridgePowerUp.c)
 *     ExpressBridgeRestoreLinkControlRegisters @ 0x1C00214B0 (ExpressBridgeRestoreLinkControlRegisters.c)
 *     ExpressBridgeRetrainLink @ 0x1C002156C (ExpressBridgeRetrainLink.c)
 *     ExpressBridgeSetTargetLinkSpeed @ 0x1C00216FC (ExpressBridgeSetTargetLinkSpeed.c)
 *     ExpressBridgeTriggerLinkRetrain @ 0x1C002198C (ExpressBridgeTriggerLinkRetrain.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0021E60 (ExpressRootPortAckPmeEvent.c)
 *     PciFpgaControlInterface_ControlLink @ 0x1C0024250 (PciFpgaControlInterface_ControlLink.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0028570 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1C00285E8 (ExpressBridgeDisablePcInterrupt.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x1C0028694 (ExpressBridgeEnablePcInterrupt.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C002882C (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressRootPortDisableInterrupts @ 0x1C00299DC (ExpressRootPortDisableInterrupts.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x1C0029B4C (ExpressRootPortDisablePmeInterrupt.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C0029B94 (ExpressRootPortEnableInterrupts.c)
 *     ExpressRootPortEnablePmeInterrupt @ 0x1C0029CF8 (ExpressRootPortEnablePmeInterrupt.c)
 *     PciRcecDisableInterrupts @ 0x1C002BE10 (PciRcecDisableInterrupts.c)
 *     PciRcecEnableInterrupts @ 0x1C002BF08 (PciRcecEnableInterrupts.c)
 *     PciRpRcecHandleAerInterrupt @ 0x1C002F018 (PciRpRcecHandleAerInterrupt.c)
 *     PciScanBus @ 0x1C004D2F0 (PciScanBus.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C006B698 (PciSetBusDisabledByConsoleLock.c)
 *     ExpressBridgeStart @ 0x1C006E570 (ExpressBridgeStart.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C006F3E4 (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciPtmControlInterface_Disable @ 0x1C00799C0 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x1C0079B80 (PciPtmControlInterface_Enable.c)
 *     PciSetDeviceAcsScenarios @ 0x1C007BC40 (PciSetDeviceAcsScenarios.c)
 *     PciRpRcecInitAerAndWheaSupport @ 0x1C007D994 (PciRpRcecInitAerAndWheaSupport.c)
 * Callees:
 *     PciCfgCaptureDataBufferForLog @ 0x1C00010C4 (PciCfgCaptureDataBufferForLog.c)
 *     PciCfgAccessLog @ 0x1C0002010 (PciCfgAccessLog.c)
 *     PciFindCfgAccessLog @ 0x1C0006D80 (PciFindCfgAccessLog.c)
 *     Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage @ 0x1C000DCCC (Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciWriteSlotConfig(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int a5)
{
  unsigned int v9; // ebp
  unsigned int v10; // eax
  __int64 v11; // r11
  __int64 result; // rax
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF
  int v15; // [rsp+64h] [rbp+Ch]

  PciFindCfgAccessLog(
    (unsigned __int16)(*(_DWORD *)(a1 + 292) >> 8),
    *(_DWORD *)(a1 + 292),
    a2 & 0x1F,
    (unsigned __int8)a2 >> 5);
  v9 = a5;
  v10 = PciCfgCaptureDataBufferForLog(a3, a5);
  v14 = -1;
  v15 = 0;
  a5 = v10;
  PciCfgAccessLog(v11, 2, a4, v9, (int *)&a5, retaddr, &v14);
  result = a4 + v9;
  if ( (unsigned int)result <= ((*(_BYTE *)(a1 + 728) & 0x10) != 0 ? 4096 : 256) )
  {
    Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage();
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned int, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 292),
               a2,
               a3,
               a4,
               v9);
    if ( (_DWORD)result != v9 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), a2, a4, 0LL);
  }
  return result;
}
