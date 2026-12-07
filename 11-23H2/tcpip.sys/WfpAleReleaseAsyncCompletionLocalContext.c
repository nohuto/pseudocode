/*
 * XREFs of WfpAleReleaseAsyncCompletionLocalContext
 * Callers:
 *     WfpAlepAuthorizeReceiveCompletion
 * Callees:
 *     IppDereferenceLocalAddress
 *     WfpAleDereferenceEndpoint
 */

void __fastcall WfpAleReleaseAsyncCompletionLocalContext(__int64 a1, __int64 a2, char a3)
{
  if ( a2 )
  {
    IppDereferenceLocalAddress(a2);
  }
  if ( a1 )
  {
    WfpAleDereferenceEndpoint(a1, 12);
  }
  if ( a3 )
  {
    _InterlockedDecrement(&gAleASyncCount);
  }
}
