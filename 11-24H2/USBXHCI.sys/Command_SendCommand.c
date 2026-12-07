/*
 * XREFs of Command_SendCommand
 * Callers:
 *     Command_SendInternalCommandSynchronously
 *     Endpoint_ControlEndpointResetCompletion
 *     Endpoint_OnCancelEndpointConfigure
 *     Endpoint_OnCancelEndpointConfigureCompletion_EpDropped
 *     Endpoint_OnCancelSetDequeuePointer
 *     Endpoint_OnResetEndpointConfigure
 *     Endpoint_OnResetEndpointConfigureCompletion_EpDropped
 *     Endpoint_OnResetSetDequeuePointer
 *     Endpoint_SM_ResetControlEndpoint
 *     Endpoint_SM_ResetEndpoint
 *     Endpoint_SM_SendStopEndpointCommand
 *     Endpoint_UcxEvtDefaultEndpointUpdate
 *     UsbDevice_DisableCompletion
 *     UsbDevice_EnableCompletion
 *     UsbDevice_EndpointsConfigureCompletion
 *     UsbDevice_ReconfigureEndpoint
 *     UsbDevice_SendConfigureEndpointCommand
 *     UsbDevice_SendStopEndpointToOffloadedEndpoint
 *     UsbDevice_SetAddress
 *     UsbDevice_SetAddressCompletion
 *     UsbDevice_SetResourceAssignment
 *     UsbDevice_UcxEvtDisable
 *     UsbDevice_UcxEvtEnable
 *     UsbDevice_UcxEvtReset
 *     UsbDevice_UcxEvtUpdate
 * Callees:
 *     _guard_dispatch_icall
 *     Command_InternalSendCommand
 *     Command_ProcessCrbCompletion
 *     Controller_IsControllerAccessible
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Endpoint_OnCancelSetDequeuePointerCompletion
 *     WPP_RECORDER_SF_qL
 */

void __fastcall Command_SendCommand(__int64 a1, __int64 a2)
{
  char v4; // si
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned int v10; // ebp
  __int64 (__fastcall *v11)(__int64, __int64); // rax

  if ( Controller_IsControllerAccessible(*(_QWORD *)(a1 + 8)) )
  {
    v4 = 0;
    if ( KeGetCurrentIrql() == 2 )
    {
      v5 = *(_QWORD *)(a1 + 8);
      if ( *(_BYTE *)(v5 + 1161) )
      {
        Controller_LowerAndTrackIrql((_QWORD *)v5);
        v4 = 1;
      }
    }
    DynamicLock_Acquire(*(_QWORD *)(a1 + 112));
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 168LL);
    if ( v8 && (v11 = *(__int64 (__fastcall **)(__int64, __int64))(v8 + 16)) != 0LL && (v10 = v11(v8, a2), v10 != 4) )
    {
      DynamicLock_Release(*(_QWORD *)(a1 + 112));
      if ( v4 )
      {
        Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 8));
      }
      v9 = v10;
    }
    else
    {
      if ( *(_DWORD *)(a1 + 36) != 5 )
      {
        Command_InternalSendCommand(a1, a2, v6, v7);
        DynamicLock_Release(*(_QWORD *)(a1 + 112));
        if ( v4 )
        {
          Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 8));
        }
        return;
      }
      DynamicLock_Release(*(_QWORD *)(a1 + 112));
      if ( v4 )
      {
        Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 8));
      }
      v9 = 3LL;
    }
    if ( *(void (__fastcall **)(__int64, int, __int128 *))(a2 + 40) == Endpoint_OnCancelSetDequeuePointerCompletion )
    {
      Endpoint_OnCancelSetDequeuePointerCompletion(a2, v9, 0LL);
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(a2 + 40))(a2, v9, 0LL);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qL(
        *(PVOID *)(a1 + 16),
        4u,
        7u,
        0x3Au,
        (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
        a2,
        (unsigned __int8)HIBYTE(*(_WORD *)(a2 + 36)) >> 2);
    }
    *(_BYTE *)(a2 + 60) = 0;
    Command_ProcessCrbCompletion(a2, 3, 0LL);
  }
}
