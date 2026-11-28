/*
 * XREFs of PciWriteSlotConfig @ 0x1C001AD04
 * Callers:
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C001404C (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C001433C (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C0014574 (ExpressLinkEnableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C0014844 (ExpressLinkEnableL0sState.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C0015180 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C0015200 (PciBridgeDeassertSecondaryReset.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x1C00207F0 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressBridgeExecuteHotPlugCommands @ 0x1C00209F0 (ExpressBridgeExecuteHotPlugCommands.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C0020CC0 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgePowerUp @ 0x1C0021200 (ExpressBridgePowerUp.c)
 *     ExpressBridgeRestoreLinkControlRegisters @ 0x1C00213A0 (ExpressBridgeRestoreLinkControlRegisters.c)
 *     ExpressBridgeRetrainLink @ 0x1C002145C (ExpressBridgeRetrainLink.c)
 *     ExpressBridgeSetTargetLinkSpeed @ 0x1C00215EC (ExpressBridgeSetTargetLinkSpeed.c)
 *     ExpressBridgeTriggerLinkRetrain @ 0x1C002187C (ExpressBridgeTriggerLinkRetrain.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C0021D50 (ExpressRootPortAckPmeEvent.c)
 *     PciFpgaControlInterface_ControlLink @ 0x1C0024140 (PciFpgaControlInterface_ControlLink.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0028460 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1C00284D8 (ExpressBridgeDisablePcInterrupt.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x1C0028584 (ExpressBridgeEnablePcInterrupt.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C002871C (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressRootPortDisableInterrupts @ 0x1C00297AC (ExpressRootPortDisableInterrupts.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x1C002991C (ExpressRootPortDisablePmeInterrupt.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C0029964 (ExpressRootPortEnableInterrupts.c)
 *     ExpressRootPortEnablePmeInterrupt @ 0x1C0029AC8 (ExpressRootPortEnablePmeInterrupt.c)
 *     PciRcecDisableInterrupts @ 0x1C002BBE0 (PciRcecDisableInterrupts.c)
 *     PciRcecEnableInterrupts @ 0x1C002BCD8 (PciRcecEnableInterrupts.c)
 *     PciRpRcecHandleAerInterrupt @ 0x1C002EDC8 (PciRpRcecHandleAerInterrupt.c)
 *     PciScanBus @ 0x1C004D2F0 (PciScanBus.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C006B648 (PciSetBusDisabledByConsoleLock.c)
 *     ExpressBridgeStart @ 0x1C006E520 (ExpressBridgeStart.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C006F394 (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciPtmControlInterface_Disable @ 0x1C0079970 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x1C0079B30 (PciPtmControlInterface_Enable.c)
 *     PciSetDeviceAcsScenarios @ 0x1C007BBF0 (PciSetDeviceAcsScenarios.c)
 *     PciRpRcecInitAerAndWheaSupport @ 0x1C007D944 (PciRpRcecInitAerAndWheaSupport.c)
 * Callees:
 *     PciCfgCaptureDataBufferForLog @ 0x1C00010C4 (PciCfgCaptureDataBufferForLog.c)
 *     PciCfgAccessLog @ 0x1C0002010 (PciCfgAccessLog.c)
 *     PciFindCfgAccessLog @ 0x1C0006D80 (PciFindCfgAccessLog.c)
 *     Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage @ 0x1C000DC14 (Feature_Servicing_Pci_PreventArmCfgAccessD3Cold__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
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
