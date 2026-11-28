/*
 * XREFs of WfpAleReleaseAsyncCompletionLocalContext @ 0x1C01545E0
 * Callers:
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C015C990 (WfpAlepAuthorizeReceiveCompletion.c)
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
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
