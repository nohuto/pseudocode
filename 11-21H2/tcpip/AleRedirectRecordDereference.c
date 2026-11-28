/*
 * XREFs of AleRedirectRecordDereference @ 0x1C0147D14
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000B6B0 (ProcessALEForTransportPacket.c)
 *     WfpAlepEndpointCleanup @ 0x1C007DBB0 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0085D80 (WfpAleFreeRemoteEndpoint.c)
 *     AlepDestroyRedirectCallbackContext @ 0x1C0147D44 (AlepDestroyRedirectCallbackContext.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C014A018 (ProcessRedirectLayerForNonNativeTCP.c)
 *     TlShimInjectRedirectedPacketComplete @ 0x1C014A870 (TlShimInjectRedirectedPacketComplete.c)
 *     TlShimNblEventNotifyFn @ 0x1C014D9F0 (TlShimNblEventNotifyFn.c)
 *     AleRedirectRecordFree @ 0x1C0155E10 (AleRedirectRecordFree.c)
 *     AleRedirectRecordFreeHashtableDestroyCallback @ 0x1C0155EE0 (AleRedirectRecordFreeHashtableDestroyCallback.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C0155F00 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AlepReleaseConnectRequestInspectContext @ 0x1C01576E0 (AlepReleaseConnectRequestInspectContext.c)
 * Callees:
 *     AleRedirectRecordFree @ 0x1C0155E10 (AleRedirectRecordFree.c)
 */

__int64 __fastcall AleRedirectRecordDereference(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 496), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return AleRedirectRecordFree(&v2);
  return result;
}
