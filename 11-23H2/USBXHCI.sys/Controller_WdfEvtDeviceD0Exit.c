/*
 * XREFs of Controller_WdfEvtDeviceD0Exit
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     CommonBuffer_FlushWorkItems
 *     Controller_D0Exit
 *     Controller_D0ExitSaveState
 *     Controller_ExecuteDSMToSendPORTSCValues
 *     Controller_ExecuteHSICDisconnectInU3Workaround
 *     Controller_ExecuteKBLPowerTransitionWorkaround
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_InUseByDebugger
 *     Etw_ReportControllerHealthWithPortInfo
 *     Interrupter_D0ExitStopped
 *     McTemplateK0pqqh_EtwWriteTransfer
 *     McTemplateK0pqqq_EtwWriteTransfer
 *     Register_ControllerReset
 *     Register_SaveRestoreCHTNonArchitecturalRegisters
 *     Register_SetClearSSICPortUnused
 *     RootHub_D0Exit
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_qLL
 */

__int64 __fastcall Controller_WdfEvtDeviceD0Exit(__int64 a1, int a2)
{
  __int64 v4; // rdi
  int v5; // eax
  __int64 v6; // r8
  int v7; // r14d
  bool v8; // zf
  __m128i *v9; // rbp
  _QWORD *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // eax
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  LPGUID MessageGuid; // [rsp+20h] [rbp-38h]
  char v21[8]; // [rsp+28h] [rbp-30h]
  char v22[8]; // [rsp+30h] [rbp-28h]

  v4 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00653D8)
                 + 8);
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01023 + 3104))(WdfDriverGlobals, a1);
  v7 = v5;
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    McTemplateK0pqqh_EtwWriteTransfer(
      *(unsigned __int8 *)(v4 + 468),
      &USBXHCI_ETW_EVENT_CONTROLLER_D0_EXIT_START,
      v6,
      *(_QWORD *)(v4 + 8),
      a2,
      v5,
      *(unsigned __int8 *)(v4 + 468));
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v22 = a2;
    WPP_RECORDER_SF_qLL(
      *(PVOID *)(v4 + 72),
      4u,
      4u,
      0x55u,
      (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
      a1,
      *(_QWORD *)v22,
      *(_DWORD *)(v4 + 420));
  }
  v8 = *(_QWORD *)(v4 + 424) == 0LL;
  *(_DWORD *)(v4 + 392) = a2;
  if ( v8 || a2 != 6 )
  {
    v10 = *(_QWORD **)(v4 + 120);
    if ( v10 )
    {
      CommonBuffer_FlushWorkItems(v10);
    }
    RootHub_D0Exit(*(_QWORD **)(v4 + 152), a2, *(_DWORD *)(v4 + 420));
    Controller_D0Exit(v4, a2, v11);
    Interrupter_D0ExitStopped(*(_QWORD *)(v4 + 128), a2);
    v9 = (__m128i *)(v4 + 336);
    if ( (*(_QWORD *)(v4 + 336) & 2) != 0
      || *(_BYTE *)(v4 + 396)
      || a2 == 5
      || *(_DWORD *)(v4 + 420) == 5
      || (_mm_srli_si128(*v9, 8).m128i_u8[0] & 8) != 0 && Controller_InUseByDebugger((_QWORD *)v4) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(v4 + 72), 4u, 4u, 0x56u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
      }
    }
    else
    {
      v14 = Controller_D0ExitSaveState(v4, v12, v13);
      if ( v14 < 0 )
      {
        *(_BYTE *)(v4 + 396) = 1;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v21 = v14;
          WPP_RECORDER_SF_d(
            *(PVOID *)(v4 + 72),
            4u,
            4u,
            0x57u,
            (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
            *(_QWORD *)v21);
        }
        Controller_HwVerifierBreakIfEnabled(
          v4,
          0LL,
          0LL,
          0x400000LL,
          "Controller save state operation failed",
          0LL,
          0LL);
      }
      v15 = *(_QWORD *)(v4 + 88);
      Register_SetClearSSICPortUnused(v15, 1);
      Register_SaveRestoreCHTNonArchitecturalRegisters(v15, 1);
      Controller_ExecuteHSICDisconnectInU3Workaround(v4, 0);
      Controller_ExecuteDSMToSendPORTSCValues(v4);
      if ( (_mm_srli_si128(*v9, 8).m128i_u8[0] & 1) != 0 )
      {
        Controller_ExecuteKBLPowerTransitionWorkaround((__int64 *)v4, 0);
      }
    }
  }
  else
  {
    LOBYTE(v6) = 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01023 + 2560))(
      WdfDriverGlobals,
      *(_QWORD *)(v4 + 360),
      v6);
    v9 = (__m128i *)(v4 + 336);
  }
  if ( _bittest64(v9->m128i_i64, 0x2Bu) )
  {
    if ( v7 == 5 )
    {
      v16 = Register_ControllerReset(*(_QWORD *)(v4 + 88), 1);
      if ( v16 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v21 = v16;
        WPP_RECORDER_SF_d(
          *(PVOID *)(v4 + 72),
          4u,
          4u,
          0x58u,
          (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
          *(_QWORD *)v21);
      }
    }
  }
  if ( a2 == 5 && *(_BYTE *)(v4 + 472) )
  {
    Etw_ReportControllerHealthWithPortInfo(v4, 0, 0LL, 0);
    *(_BYTE *)(v4 + 472) = 0;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 3056))(
    WdfDriverGlobals,
    *(_QWORD *)(v4 + 368));
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 3056))(
    WdfDriverGlobals,
    *(_QWORD *)(v4 + 832));
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 3056))(
    WdfDriverGlobals,
    *(_QWORD *)(v4 + 568));
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01023 + 3056))(
    WdfDriverGlobals,
    *(_QWORD *)(v4 + 712));
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 8) != 0 )
  {
    *(_DWORD *)v22 = 0;
    *(_DWORD *)v21 = v7;
    LODWORD(MessageGuid) = a2;
    McTemplateK0pqqq_EtwWriteTransfer(
      v17,
      &USBXHCI_ETW_EVENT_CONTROLLER_D0_EXIT_COMPLETE,
      v18,
      *(_QWORD *)(v4 + 8),
      MessageGuid,
      *(_QWORD *)v21,
      *(_QWORD *)v22);
  }
  return 0LL;
}
