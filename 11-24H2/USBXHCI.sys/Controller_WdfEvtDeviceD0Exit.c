/*
 * XREFs of Controller_WdfEvtDeviceD0Exit
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     CommonBuffer_FlushWorkItems
 *     Controller_D0Exit
 *     Controller_D0ExitSaveState
 *     Controller_ExecuteDSMToSendPORTSCValues
 *     Controller_ExecuteHSICDisconnectInU3Workaround
 *     Controller_ExecuteKBLPowerTransitionWorkaround
 *     Controller_GetPreProcessedSystemPowerAction
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_InUseByDebugger
 *     Controller_LogDiagnosticsOnD0Exit
 *     Controller_ReportFatalError
 *     Controller_SetControllerGone
 *     Controller_SetRunStopBitDuringRecovery
 *     Controller_StopControllerDuringRecovery
 *     DeviceSlot_DisableAllDeviceSlots
 *     Etw_ReportControllerHealthWithPortInfo
 *     Etw_ReportControllerHealthWithPortInfoWithVelocityDisabled
 *     Etw_ReportFatalError
 *     Feature_ATFUR__private_IsEnabledDeviceUsageNoInline
 *     Feature_UXPDEFR__private_IsEnabledDeviceUsageNoInline
 *     Interrupter_D0ExitStopped
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     Register_ControllerReset
 *     Register_SaveRestoreCHTNonArchitecturalRegisters
 *     Register_SetClearSSICPortUnused
 *     RootHub_D0Exit
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall Controller_WdfEvtDeviceD0Exit(__int64 a1, int a2)
{
  int v4; // ebp
  __int64 v5; // rdi
  int v6; // r15d
  int PreProcessedSystemPowerAction; // esi
  __int64 v8; // r8
  __int64 v9; // rcx
  const signed __int64 *v10; // rsi
  _QWORD *v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  __int64 v16; // rbx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  char v22[8]; // [rsp+28h] [rbp-40h]
  __int64 v23; // [rsp+30h] [rbp-38h]

  v4 = 0;
  v5 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_14006F2C0)
                 + 8);
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3104))(WdfDriverGlobals, a1);
  PreProcessedSystemPowerAction = Controller_GetPreProcessedSystemPowerAction(v5);
  Controller_LogDiagnosticsOnD0Exit(a1, a2);
  *(_DWORD *)(v5 + 792) = a2;
  if ( *(_QWORD *)(v5 + 824) && a2 == 6 )
  {
    LOBYTE(v8) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2560))(
      WdfDriverGlobals,
      *(_QWORD *)(v5 + 760),
      v8);
    v10 = (const signed __int64 *)(v5 + 736);
  }
  else
  {
    if ( (unsigned int)Feature_UXPDEFR__private_IsEnabledDeviceUsageNoInline() && a2 == 5 && !*(_BYTE *)(v5 + 18) )
    {
      if ( *(_BYTE *)(v5 + 17) )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(v5 + 72), 2u, 4u, 0x5Fu, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_(*(PVOID *)(v5 + 72), 2u, 4u, 0x60u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
        }
        if ( _bittest64((const signed __int64 *)(v5 + 744), 0x1Fu) )
        {
          Controller_SetRunStopBitDuringRecovery(v5);
          Controller_StopControllerDuringRecovery(v5);
        }
        DeviceSlot_DisableAllDeviceSlots(*(_QWORD *)(v5 + 136));
        Controller_ReportFatalError(v5, 0, 4151, 0LL, 0LL, 0LL, 0LL);
        Controller_SetControllerGone(v5, 0, 14);
      }
    }
    v11 = *(_QWORD **)(v5 + 120);
    if ( v11 )
    {
      CommonBuffer_FlushWorkItems(v11);
    }
    RootHub_D0Exit(*(_QWORD **)(v5 + 152), a2, PreProcessedSystemPowerAction);
    Controller_D0Exit(v5, a2, v12);
    Interrupter_D0ExitStopped(*(_QWORD *)(v5 + 128), a2);
    v10 = (const signed __int64 *)(v5 + 736);
    if ( (*(_QWORD *)(v5 + 736) & 2) != 0
      || *(_BYTE *)(v5 + 796)
      || a2 == 5
      || (unsigned int)Controller_GetPreProcessedSystemPowerAction(v5) == 5
      || (*(_QWORD *)(v5 + 744) & 8) != 0 && Controller_InUseByDebugger((_QWORD *)v5) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v5 + 72), 4u, 4u, 0x61u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
      }
    }
    else
    {
      v15 = Controller_D0ExitSaveState(v5, v13, v14);
      v4 = v15;
      if ( v15 < 0 )
      {
        *(_BYTE *)(v5 + 796) = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v22 = v15;
          WPP_RECORDER_SF_d(
            *(PVOID *)(v5 + 72),
            4u,
            4u,
            0x62u,
            (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
            *(_QWORD *)v22);
        }
        Controller_HwVerifierBreakIfEnabled(
          v5,
          0LL,
          0LL,
          0x400000LL,
          "Controller save state operation failed",
          0LL,
          0LL);
      }
      v16 = *(_QWORD *)(v5 + 88);
      Register_SetClearSSICPortUnused(v16, 1);
      Register_SaveRestoreCHTNonArchitecturalRegisters(v16, 1);
      Controller_ExecuteHSICDisconnectInU3Workaround(v5, 0);
      Controller_ExecuteDSMToSendPORTSCValues(v5);
      if ( (*(_QWORD *)(v5 + 744) & 1) != 0 )
      {
        Controller_ExecuteKBLPowerTransitionWorkaround((__int64 *)v5, 0);
      }
    }
  }
  if ( _bittest64(v10, 0x2Bu) )
  {
    if ( v6 == 5 )
    {
      v17 = Register_ControllerReset(*(_QWORD *)(v5 + 88), 1);
      v4 = v17;
      if ( v17 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v22 = v17;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v5 + 72),
          4u,
          4u,
          0x63u,
          (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
          *(_QWORD *)v22);
      }
    }
  }
  if ( a2 == 5 && *(_BYTE *)(v5 + 872) )
  {
    if ( (unsigned int)Feature_ATFUR__private_IsEnabledDeviceUsageNoInline() )
    {
      Etw_ReportControllerHealthWithPortInfo(v5, 0, 0LL, 0);
    }
    else
    {
      Etw_ReportControllerHealthWithPortInfoWithVelocityDisabled(v5);
    }
    *(_BYTE *)(v5 + 872) = 0;
  }
  if ( v4 < 0 )
  {
    Etw_ReportFatalError(v9, v5, 0, 4146, v4, 0LL);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 3056))(
    WdfDriverGlobals,
    *(_QWORD *)(v5 + 768));
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 3056))(
    WdfDriverGlobals,
    *(_QWORD *)(v5 + 1400));
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 3056))(
    WdfDriverGlobals,
    *(_QWORD *)(v5 + 1128));
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 3056))(
    WdfDriverGlobals,
    *(_QWORD *)(v5 + 1280));
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    LODWORD(v23) = 0;
    *(_DWORD *)v22 = v6;
    LODWORD(MessageGuid) = a2;
    McTemplateK0pqqq_EtwWriteTransfer(
      v18,
      &USBXHCI_ETW_EVENT_CONTROLLER_D0_EXIT_COMPLETE,
      v19,
      *(_QWORD *)(v5 + 8),
      MessageGuid,
      *(_QWORD *)v22,
      v23);
  }
  return 0LL;
}
