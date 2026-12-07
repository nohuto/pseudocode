/*
 * XREFs of Endpoint_GetDequeuePointer
 * Callers:
 *     Crashdump_UsbDevice_ConfigureEndpointsForSaveState
 *     Endpoint_ControlEndpointResetCompletion
 *     Endpoint_Enable
 *     Endpoint_OnCancelEndpointConfigureCompletion_EpDropped
 *     Endpoint_OnCancelSetDequeuePointer
 *     Endpoint_OnResetEndpointConfigure
 *     Endpoint_OnResetEndpointConfigureCompletion_EpDropped
 *     Endpoint_OnResetSetDequeuePointer
 *     Endpoint_UcxEvtDefaultEndpointUpdate
 *     Endpoint_UcxEvtEndpointStaticStreamsEnable
 *     UsbDevice_InitializeEndpointContext
 *     UsbDevice_SetAddress
 * Callees:
 *     TR_GetDequeuePointer
 */

unsigned __int64 __fastcall Endpoint_GetDequeuePointer(__int64 a1, int a2)
{
  __int64 v2; // rcx
  __int64 v4; // r8

  if ( !*(_BYTE *)(a1 + 37) )
  {
    v2 = *(_QWORD *)(a1 + 88);
    return TR_GetDequeuePointer(v2);
  }
  v4 = *(_QWORD *)(a1 + 136);
  if ( a2 )
  {
    v2 = *(_QWORD *)(104LL * (unsigned int)(a2 - 1) + v4 + 48);
    return TR_GetDequeuePointer(v2);
  }
  return *(_QWORD *)(*(_QWORD *)(v4 + 32) + 24LL);
}
