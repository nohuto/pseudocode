/*
 * XREFs of PciWriteSlotConfig @ 0x1C0006F10
 * Callers:
 *     ExpressBridgeRetrainLink @ 0x1C0008284 (ExpressBridgeRetrainLink.c)
 *     ExpressLinkDisableL0sL1State @ 0x1C000931C (ExpressLinkDisableL0sL1State.c)
 *     ExpressLinkEnableL0sState @ 0x1C00097C4 (ExpressLinkEnableL0sState.c)
 *     ExpressRootPortDisableInterrupts @ 0x1C000A858 (ExpressRootPortDisableInterrupts.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1C000A9C0 (ExpressBridgeDisablePcInterrupt.c)
 *     ExpressRootPortEnableInterrupts @ 0x1C000D5E8 (ExpressRootPortEnableInterrupts.c)
 *     ExpressRootPortEnablePmeInterrupt @ 0x1C000D714 (ExpressRootPortEnablePmeInterrupt.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x1C000D758 (ExpressBridgeEnablePcInterrupt.c)
 *     ExpressLinkEnableL0sL1State @ 0x1C0016238 (ExpressLinkEnableL0sL1State.c)
 *     PciBridgeAssertSecondaryReset @ 0x1C0016560 (PciBridgeAssertSecondaryReset.c)
 *     PciBridgeDeassertSecondaryReset @ 0x1C00165E0 (PciBridgeDeassertSecondaryReset.c)
 *     ExpressBridgeEnableDisableControllerInterrupts @ 0x1C001EE70 (ExpressBridgeEnableDisableControllerInterrupts.c)
 *     ExpressBridgeExecuteHotPlugCommands @ 0x1C001F070 (ExpressBridgeExecuteHotPlugCommands.c)
 *     ExpressBridgeExecuteHotPlugCommandsWorker @ 0x1C001F330 (ExpressBridgeExecuteHotPlugCommandsWorker.c)
 *     ExpressBridgePowerUp @ 0x1C001F7B8 (ExpressBridgePowerUp.c)
 *     ExpressRootPortAckPmeEvent @ 0x1C001FCA0 (ExpressRootPortAckPmeEvent.c)
 *     PciFpgaControlInterface_ControlLink @ 0x1C0021B90 (PciFpgaControlInterface_ControlLink.c)
 *     ExpressBridgeClearSpuriousHotPlugStatus @ 0x1C0025BF8 (ExpressBridgeClearSpuriousHotPlugStatus.c)
 *     ExpressBridgeHotPlugInterruptRoutine @ 0x1C0025D5C (ExpressBridgeHotPlugInterruptRoutine.c)
 *     ExpressRootPortDisablePmeInterrupt @ 0x1C0026E64 (ExpressRootPortDisablePmeInterrupt.c)
 *     PciRcecDisableInterrupts @ 0x1C00287A0 (PciRcecDisableInterrupts.c)
 *     PciRcecEnableInterrupts @ 0x1C0028898 (PciRcecEnableInterrupts.c)
 *     PciRpRcecHandleAerInterrupt @ 0x1C002AB3C (PciRpRcecHandleAerInterrupt.c)
 *     ExpressBridgeStart @ 0x1C0053B30 (ExpressBridgeStart.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x1C0054C80 (ExpressBridgeEnableCommonClockConfiguration.c)
 *     PciRpRcecInitAerAndWheaSupport @ 0x1C0057644 (PciRpRcecInitAerAndWheaSupport.c)
 *     PciFixupBridgeBusNumbers @ 0x1C005EC3C (PciFixupBridgeBusNumbers.c)
 *     PciSetBusDisabledByConsoleLock @ 0x1C006A278 (PciSetBusDisabledByConsoleLock.c)
 *     ExpressRootPortUpdateMaxPayloadSize @ 0x1C006C9AC (ExpressRootPortUpdateMaxPayloadSize.c)
 *     PciPtmControlInterface_Disable @ 0x1C0073D50 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x1C0073F10 (PciPtmControlInterface_Enable.c)
 *     PciSetDeviceAcsScenarios @ 0x1C0075CE8 (PciSetDeviceAcsScenarios.c)
 * Callees:
 *     PciCfgAccessLog @ 0x1C00055A0 (PciCfgAccessLog.c)
 *     PciCfgCaptureDataBufferForLog @ 0x1C000701C (PciCfgCaptureDataBufferForLog.c)
 *     PciFindCfgAccessLog @ 0x1C000705C (PciFindCfgAccessLog.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciWriteSlotConfig(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  ULONG_PTR v6; // rsi
  ULONG_PTR v7; // rbx
  unsigned int v9; // ebp
  unsigned int v10; // eax
  __int64 v11; // r11
  __int64 result; // rax
  __int64 retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v14; // [rsp+60h] [rbp+8h] BYREF
  int v15; // [rsp+64h] [rbp+Ch]

  v6 = a4;
  v7 = a2;
  PciFindCfgAccessLog(
    (unsigned __int16)(*(_DWORD *)(a1 + 292) >> 8),
    (unsigned __int8)*(_DWORD *)(a1 + 292),
    a2 & 0x1F,
    (unsigned __int8)a2 >> 5);
  v9 = a5;
  v10 = PciCfgCaptureDataBufferForLog(a3, a5);
  v14 = -1;
  v15 = 0;
  a5 = v10;
  PciCfgAccessLog(v11, 2, v6, v9, (int *)&a5, retaddr, &v14);
  result = (unsigned int)v6 + v9;
  if ( (unsigned int)result <= ((*(_BYTE *)(a1 + 728) & 0x10) != 0 ? 4096 : 256) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _DWORD, unsigned int))(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL)
                                                                                              + 40LL))(
               *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 32LL) + 8LL),
               *(unsigned int *)(a1 + 292),
               (unsigned int)v7,
               a3,
               v6,
               v9);
    if ( (_DWORD)result != v9 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 292), v7, v6, 0LL);
  }
  return result;
}
