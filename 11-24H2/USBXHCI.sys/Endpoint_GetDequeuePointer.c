/*
 * XREFs of Endpoint_GetDequeuePointer
 * Callers:
 *     Crashdump_UsbDevice_ConfigureEndpointsForSaveState
 *     Endpoint_Enable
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
  __int64 v2; // r8
  __int64 v3; // rcx

  if ( !*(_BYTE *)(a1 + 41) )
  {
    v3 = *(_QWORD *)(a1 + 96);
    return TR_GetDequeuePointer(v3);
  }
  v2 = *(_QWORD *)(a1 + 152);
  if ( a2 )
  {
    v3 = *(_QWORD *)(104LL * (unsigned int)(a2 - 1) + v2 + 48);
    return TR_GetDequeuePointer(v3);
  }
  return *(_QWORD *)(*(_QWORD *)(v2 + 32) + 24LL);
}
