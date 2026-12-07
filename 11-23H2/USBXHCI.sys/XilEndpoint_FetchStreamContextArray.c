/*
 * XREFs of XilEndpoint_FetchStreamContextArray
 * Callers:
 *     Endpoint_OnResetEndpointConfigureCompletion_EpDropped
 *     Endpoint_OnResetEndpointResetCompletion
 *     ESM_NotifyingTransferRingsEndpointHalted
 *     ESM_NotifyingTransferRingsFSEReceived
 *     ESM_UpdatingTransferRingDequeuePointers
 * Callees:
 *     XilEndpoint_SendRequestToGetSecureStreamContextArray
 */

__int64 __fastcall XilEndpoint_FetchStreamContextArray(__int64 a1)
{
  unsigned int v1; // ebx
  int SecureStreamContextArray; // eax

  v1 = 0;
  if ( !*(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 658LL) )
  {
    SecureStreamContextArray = XilEndpoint_SendRequestToGetSecureStreamContextArray(
                                 *(_QWORD *)a1 + 1320LL,
                                 *(_QWORD *)(a1 + 40),
                                 a1,
                                 1 << (*(_DWORD *)(a1 + 12) + 1),
                                 *(void **)(*(_QWORD *)(a1 + 32) + 16LL));
    if ( SecureStreamContextArray >= 0 )
    {
      return 0;
    }
    return (unsigned int)SecureStreamContextArray;
  }
  return v1;
}
