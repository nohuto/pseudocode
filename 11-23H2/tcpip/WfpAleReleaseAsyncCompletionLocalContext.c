/*
 * XREFs of WfpAleReleaseAsyncCompletionLocalContext @ 0x1C01640A0
 * Callers:
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C016BA70 (WfpAlepAuthorizeReceiveCompletion.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004D414 (IppDereferenceLocalAddress.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004E480 (WfpAleDereferenceEndpoint.c)
 */

__int64 __fastcall WfpAleReleaseAsyncCompletionLocalContext(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax

  if ( a2 )
    result = IppDereferenceLocalAddress(a2);
  if ( a1 )
    result = WfpAleDereferenceEndpoint(a1, 12);
  if ( a3 )
    _InterlockedDecrement(&gAleASyncCount);
  return result;
}
