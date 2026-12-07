/*
 * XREFs of Controller_InternalReset
 * Callers:
 *     Controller_InitiateBootRecovery
 *     Controller_InitiateRecovery
 *     Controller_UcxEvtReset
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Command_ControllerResetPostReset
 *     Command_ControllerResetPostResetSuccess
 *     Command_FailAllCommands
 *     CommonBuffer_FlushWorkItems
 *     Controller_DisableController
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalErrorEx
 *     Controller_Start
 *     DeviceSlot_ControllerResetPostReset
 *     DeviceSlot_ControllerResetPreReset
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Interrupter_ControllerResetPostReset
 *     Interrupter_FlushPendingDpcOrWorkItemPreReset
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     Register_ControllerReset
 *     Register_ControllerStop
 *     RootHub_D0Entry
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

int __fastcall Controller_InternalReset(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  _QWORD *v11; // rcx
  __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rcx
  int result; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  _QWORD *v18; // rsi
  LPGUID MessageGuid; // [rsp+20h] [rbp-38h]
  char v20[8]; // [rsp+28h] [rbp-30h]
  int v21; // [rsp+28h] [rbp-30h]
  int v22; // [rsp+28h] [rbp-30h]

  v4 = 0;
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 2) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(a1, &USBXHCI_ETW_EVENT_CONTROLLER_INTERNAL_RESET_START, a3, *(_QWORD *)(a1 + 8));
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0xB3u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
  }
  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 416)) != 1 && !KdRefreshDebuggerNotPresent() )
  {
    __debugbreak();
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 404));
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 860), 0, 1)
    && !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 856), 0, 0) )
  {
    ++*(_DWORD *)(a1 + 476);
    ++*(_DWORD *)(a1 + 520);
    *(_BYTE *)(a1 + 472) = 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 408));
  }
  LOBYTE(a3) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01023 + 2560))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 360),
    a3);
  v5 = *(_QWORD *)(a1 + 144);
  DynamicLock_Acquire(*(_QWORD *)(v5 + 112));
  v6 = *(_QWORD *)(v5 + 112);
  *(_DWORD *)(v5 + 36) = 3;
  *(_BYTE *)(v5 + 121) = 0;
  DynamicLock_Release(v6);
  DeviceSlot_ControllerResetPreReset(*(_QWORD *)(a1 + 136));
  Interrupter_FlushPendingDpcOrWorkItemPreReset(*(_QWORD *)(a1 + 128));
  v7 = (int)Register_ControllerStop(*(_QWORD *)(a1 + 88));
  Interrupter_FlushPendingDpcOrWorkItemPreReset(*(_QWORD *)(a1 + 128));
  if ( (int)v7 >= 0 )
  {
    v8 = Register_ControllerReset(*(_QWORD *)(a1 + 88), 1);
    v4 = v8;
    if ( v8 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v22 = v8;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 72),
        2u,
        4u,
        0xB5u,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        v22);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = v7;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 72),
        2u,
        4u,
        0xB4u,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        v21);
    }
    Controller_DisableController(a1);
  }
  Command_ControllerResetPostReset(*(_QWORD *)(a1 + 144));
  v11 = *(_QWORD **)(a1 + 120);
  if ( v11 )
  {
    CommonBuffer_FlushWorkItems(v11);
  }
  DeviceSlot_ControllerResetPostReset(*(_QWORD *)(a1 + 136), v9, v10);
  RootHub_D0Entry(*(_QWORD *)(a1 + 152));
  if ( (int)v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v20 = v7;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 72),
        2u,
        4u,
        0xB6u,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        *(_QWORD *)v20);
    }
    Controller_HwVerifierBreakIfEnabled(
      a1,
      0LL,
      0LL,
      8LL,
      "During controller reset recovery, controller stop timed out",
      0LL,
      0LL);
    v12 = 4107LL;
LABEL_24:
    Controller_ReportFatalErrorEx(a1, 4LL, v12, 0LL, v7, 0LL, 0LL, 0LL);
    goto LABEL_34;
  }
  Interrupter_ControllerResetPostReset(*(_QWORD *)(a1 + 128));
  if ( v4 >= 0 )
  {
    v13 = Controller_Start(a1);
    v7 = v13;
    if ( v13 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v20 = v13;
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1 + 72),
          2u,
          4u,
          0xB8u,
          (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
          *(_QWORD *)v20);
      }
      Controller_HwVerifierBreakIfEnabled(
        a1,
        0LL,
        0LL,
        32LL,
        "During controller reset recovery, controller start timed out",
        0LL,
        0LL);
      v12 = 4104LL;
      goto LABEL_24;
    }
    LODWORD(v7) = 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v20 = v4;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 72),
        2u,
        4u,
        0xB7u,
        (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
        *(_QWORD *)v20);
    }
    Controller_HwVerifierBreakIfEnabled(
      a1,
      0LL,
      0LL,
      16LL,
      "During controller reset recovery, controller reset timed out",
      0LL,
      0LL);
    Controller_ReportFatalErrorEx(a1, 4LL, 4103LL, 0LL, v4, 0LL, 0LL, 0LL);
    LODWORD(v7) = v4;
  }
LABEL_34:
  v14 = *(_QWORD *)(a1 + 144);
  if ( (int)v7 < 0 )
  {
    Command_FailAllCommands(v14);
    v18 = (_QWORD *)(a1 + 8);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))qword_1C0066800)(UcxDriverGlobals, *(_QWORD *)(a1 + 8));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v20 = v7;
      result = WPP_RECORDER_SF_d(
                 *(PVOID *)(a1 + 72),
                 2u,
                 4u,
                 0xBAu,
                 (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
                 *(_QWORD *)v20);
    }
  }
  else
  {
    result = Command_ControllerResetPostResetSuccess(v14);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      result = WPP_RECORDER_SF_(
                 *(PVOID *)(a1 + 72),
                 4u,
                 4u,
                 0xB9u,
                 (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids);
    }
    v18 = (_QWORD *)(a1 + 8);
  }
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 2) != 0 )
  {
    LODWORD(MessageGuid) = v7;
    result = McTemplateK0pq_EtwWriteTransfer(
               v16,
               &USBXHCI_ETW_EVENT_CONTROLLER_INTERNAL_RESET_COMPLETE,
               v17,
               *v18,
               MessageGuid);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 416));
  return result;
}
