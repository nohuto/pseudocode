/*
 * XREFs of Endpoint_GetMaxPrimaryStreams
 * Callers:
 *     Crashdump_UsbDevice_ConfigureEndpointsForSaveState
 *     UsbDevice_InitializeEndpointContext
 * Callees:
 *     <none>
 */

__int64 __fastcall Endpoint_GetMaxPrimaryStreams(__int64 a1)
{
  if ( *(_BYTE *)(a1 + 41) )
  {
    return *(unsigned int *)(*(_QWORD *)(a1 + 152) + 12LL);
  }
  else
  {
    return 0LL;
  }
}
