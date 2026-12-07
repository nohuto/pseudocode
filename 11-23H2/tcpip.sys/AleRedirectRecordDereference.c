/*
 * XREFs of AleRedirectRecordDereference
 * Callers:
 *     AlepDestroyRedirectCallbackContext
 *     AlepReleaseConnectRequestInspectContext
 *     AleRedirectRecordFree
 *     AleRedirectRecordFreeHashtableDestroyCallback
 *     AleRedirectRecordsDeserializeFromBuffer
 *     ProcessALEForTransportPacket
 *     ProcessRedirectLayerForNonNativeTCP
 *     TlShimInjectRedirectedPacketComplete
 *     TlShimNblEventNotifyFn
 *     WfpAleFreeRemoteEndpoint
 *     WfpAlepEndpointCleanup
 * Callees:
 *     AleRedirectRecordFree
 */

unsigned __int64 __fastcall AleRedirectRecordDereference(volatile signed __int32 *a1)
{
  unsigned __int64 result; // rax
  volatile signed __int32 *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd(a1 + 124, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    return AleRedirectRecordFree((void **)&v2);
  }
  return result;
}
