/*
 * XREFs of TlShimReleaseLayerCache
 * Callers:
 *     TlShimCacheMatchedFilterList
 *     TlShimPurgeLayerCache
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     WfpPoolFree
 */

unsigned __int64 __fastcall TlShimReleaseLayerCache(__int64 *a1)
{
  __int64 v1; // rbx
  unsigned __int64 result; // rax
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v4 = (void *)v1;
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 52), 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    KfdReleaseCachedFilters(v1 + 16);
    WfpPoolFree((void **)(v1 + 32));
    result = WfpPoolFree(&v4);
  }
  *a1 = 0LL;
  return result;
}
