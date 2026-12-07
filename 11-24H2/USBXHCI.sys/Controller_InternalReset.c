/*
 * XREFs of Controller_InternalReset
 * Callers:
 *     Controller_InitiateBootRecovery
 *     Controller_InitiateRecovery
 *     Controller_UcxEvtReset
 * Callees:
 *     _guard_dispatch_icall
 *     Command_ControllerResetPostReset
 *     Command_ControllerResetPostResetSuccess
 *     Command_FailAllCommands
 *     CommonBuffer_FlushWorkItems
 *     Controller_DisableController
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_IsControllerAccessible
 *     Controller_ReportFatalErrorEx
 *     Controller_Start
 *     DeviceSlot_ControllerResetPostReset
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     ESM_AddEsmEvent
 *     Interrupter_FlushPendingDpcOrWorkItemPreReset
 *     Interrupter_Initialize
 *     Interrupter_InterruptEnable
 *     Interrupter_InterrupterRegisterIntialize
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     Register_ControllerReset
 *     Register_ControllerStop
 *     RootHub_D0Entry
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     XilDeviceSlot_GetUsbDeviceHandleArray
 */

int __fastcall Controller_InternalReset(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebp
  __int64 v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r15
  unsigned int i; // esi
  __int64 v9; // rbx
  __int64 *v10; // rbx
  __int64 v11; // r14
  __int64 v12; // rbx
  int v13; // eax
  _QWORD *v14; // rcx
  __int64 v15; // rbx
  unsigned int j; // esi
  __int64 v17; // rcx
  int v18; // eax
  __int64 v19; // rcx
  int result; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  _QWORD *v23; // rsi
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  char v25[8]; // [rsp+28h] [rbp-40h]
  int v26; // [rsp+28h] [rbp-40h]
  int v27; // [rsp+28h] [rbp-40h]

  v4 = 0;
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 2) != 0 )
  {
    McTemplateK0p_EtwWriteTransfer(a1, &USBXHCI_ETW_EVENT_CONTROLLER_INTERNAL_RESET_START, a3, *(_QWORD *)(a1 + 8));
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 4u, 4u, 0xDBu, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
  }
  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 816)) != 1 && !KdRefreshDebuggerNotPresent() )
  {
    __debugbreak();
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 804), 1u);
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1428), 0, 1)
    && !_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1424), 0, 0) )
  {
    ++*(_DWORD *)(a1 + 876);
    ++*(_DWORD *)(a1 + 1008);
    *(_BYTE *)(a1 + 872) = 1;
    _InterlockedAdd((volatile signed __int32 *)(a1 + 808), 1u);
  }
  LOBYTE(a3) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 2560))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 760),
    a3);
  v5 = *(_QWORD *)(a1 + 144);
  DynamicLock_Acquire(*(_QWORD *)(v5 + 112));
  v6 = *(_QWORD *)(v5 + 112);
  *(_DWORD *)(v5 + 36) = 3;
  *(_BYTE *)(v5 + 121) = 0;
  DynamicLock_Release(v6);
  v7 = *(_QWORD *)(a1 + 136);
  for ( i = 1; i <= *(_DWORD *)(v7 + 96); ++i )
  {
    v9 = *(_QWORD *)(XilDeviceSlot_GetUsbDeviceHandleArray(v7) + 8LL * i);
    if ( v9 )
    {
      v10 = (__int64 *)(v9 + 184);
      v11 = 31LL;
      do
      {
        if ( *v10 )
        {
          ESM_AddEsmEvent(*v10, 15);
        }
        ++v10;
        --v11;
      }
      while ( v11 );
    }
  }
  Interrupter_FlushPendingDpcOrWorkItemPreReset(*(_QWORD *)(a1 + 128));
  v12 = (int)Register_ControllerStop(*(_QWORD *)(a1 + 88));
  Interrupter_FlushPendingDpcOrWorkItemPreReset(*(_QWORD *)(a1 + 128));
  if ( (int)v12 >= 0 )
  {
    v13 = Register_ControllerReset(*(_QWORD *)(a1 + 88), 1);
    v4 = v13;
    if ( v13 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v27 = v13;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 72),
        2u,
        4u,
        0xDDu,
        (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
        v27);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v26 = v12;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 72),
        2u,
        4u,
        0xDCu,
        (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
        v26);
    }
    Controller_DisableController(a1);
  }
  Command_ControllerResetPostReset(*(_QWORD *)(a1 + 144));
  v14 = *(_QWORD **)(a1 + 120);
  if ( v14 )
  {
    CommonBuffer_FlushWorkItems(v14);
  }
  DeviceSlot_ControllerResetPostReset(*(_QWORD *)(a1 + 136));
  RootHub_D0Entry(*(_QWORD *)(a1 + 152));
  if ( (int)v12 >= 0 )
  {
    v15 = *(_QWORD *)(a1 + 128);
    if ( Controller_IsControllerAccessible(*(_QWORD *)(v15 + 8)) )
    {
      Interrupter_Initialize(v15);
      Interrupter_InterrupterRegisterIntialize(v15);
      for ( j = 0; j < *(_DWORD *)(v15 + 92); ++j )
      {
        v17 = *(_QWORD *)(*(_QWORD *)(v15 + 32) + 8LL * j);
        if ( v17 )
        {
          *(_DWORD *)(v17 + 112) &= ~0x10u;
          if ( (*(_DWORD *)(v17 + 112) & 4) != 0 )
          {
            Interrupter_InterruptEnable(v17);
          }
        }
      }
    }
    if ( v4 >= 0 )
    {
      v18 = Controller_Start(a1);
      v12 = v18;
      if ( v18 >= 0 )
      {
        LODWORD(v12) = 0;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v25 = v18;
          WPP_RECORDER_SF_d(
            *(PVOID *)(a1 + 72),
            2u,
            4u,
            0xE0u,
            (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
            *(_QWORD *)v25);
        }
        Controller_HwVerifierBreakIfEnabled(
          a1,
          0LL,
          0LL,
          32LL,
          "During controller reset recovery, controller start timed out",
          0LL,
          0LL);
        Controller_ReportFatalErrorEx(a1, 4LL, 4104LL, 0LL, v12, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v25 = v4;
        WPP_RECORDER_SF_d(
          *(PVOID *)(a1 + 72),
          2u,
          4u,
          0xDFu,
          (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
          *(_QWORD *)v25);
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
      LODWORD(v12) = v4;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v25 = v12;
      WPP_RECORDER_SF_d(
        *(PVOID *)(a1 + 72),
        2u,
        4u,
        0xDEu,
        (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
        *(_QWORD *)v25);
    }
    Controller_HwVerifierBreakIfEnabled(
      a1,
      0LL,
      0LL,
      8LL,
      "During controller reset recovery, controller stop timed out",
      0LL,
      0LL);
    Controller_ReportFatalErrorEx(a1, 4LL, 4107LL, 0LL, v12, 0LL, 0LL, 0LL);
  }
  v19 = *(_QWORD *)(a1 + 144);
  if ( (int)v12 < 0 )
  {
    Command_FailAllCommands(v19);
    v23 = (_QWORD *)(a1 + 8);
    result = ((__int64 (__fastcall *)(__int64, _QWORD))qword_14006FE00)(UcxDriverGlobals, *(_QWORD *)(a1 + 8));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v25 = v12;
      result = WPP_RECORDER_SF_d(
                 *(PVOID *)(a1 + 72),
                 2u,
                 4u,
                 0xE2u,
                 (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
                 *(_QWORD *)v25);
    }
  }
  else
  {
    result = Command_ControllerResetPostResetSuccess(v19);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      result = WPP_RECORDER_SF_(
                 *(PVOID *)(a1 + 72),
                 4u,
                 4u,
                 0xE1u,
                 (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
    }
    v23 = (_QWORD *)(a1 + 8);
  }
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 2) != 0 )
  {
    LODWORD(MessageGuid) = v12;
    result = McTemplateK0pq_EtwWriteTransfer(
               v21,
               &USBXHCI_ETW_EVENT_CONTROLLER_INTERNAL_RESET_COMPLETE,
               v22,
               *v23,
               MessageGuid);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 816));
  return result;
}
