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
 *     _guard_dispatch_icall_nop
 *     Command_InternalSendCommand
 *     Controller_IsControllerAccessible
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     WPP_RECORDER_SF_qL
 */

char __fastcall Command_SendCommand(__int64 a1, __int64 a2)
{
  char v4; // si
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  char result; // al
  unsigned int v9; // ebp
  __int64 (__fastcall *v10)(__int64, __int64); // rax
  __int64 v11; // rdx

  if ( !Controller_IsControllerAccessible(*(_QWORD *)(a1 + 8)) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qL(
        *(PVOID *)(a1 + 16),
        4u,
        7u,
        0x3Au,
        (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids,
        a2,
        (unsigned __int8)HIBYTE(*(_WORD *)(a2 + 36)) >> 2);
    }
    *(_BYTE *)(a2 + 60) = 0;
    goto LABEL_22;
  }
  v4 = 0;
  if ( KeGetCurrentIrql() == 2 && *(_BYTE *)(*(_QWORD *)(a1 + 8) + 601LL) )
  {
    Controller_LowerAndTrackIrql();
    v4 = 1;
  }
  DynamicLock_Acquire(*(_QWORD *)(a1 + 112));
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 168LL);
  if ( v7 )
  {
    v10 = *(__int64 (__fastcall **)(__int64, __int64))(v7 + 16);
    if ( v10 )
    {
      v9 = v10(v7, a2);
      if ( v9 != 4 )
      {
        DynamicLock_Release(*(_QWORD *)(a1 + 112));
        if ( v4 )
        {
          Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 8));
        }
        v11 = v9;
        return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(a2 + 40))(a2, v11, 0LL);
      }
    }
  }
  if ( *(_DWORD *)(a1 + 36) == 5 )
  {
    DynamicLock_Release(*(_QWORD *)(a1 + 112));
    if ( v4 )
    {
      Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 8));
    }
LABEL_22:
    v11 = 3LL;
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(a2 + 40))(a2, v11, 0LL);
  }
  Command_InternalSendCommand(a1, a2, v5, v6);
  result = DynamicLock_Release(*(_QWORD *)(a1 + 112));
  if ( v4 )
  {
    return Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 8));
  }
  return result;
}
