/*
 * XREFs of WfpAleReleaseAsyncCompletionLocalContext @ 0x1C0163430
 * Callers:
 *     WfpAlepAuthorizeReceiveCompletion @ 0x1C016AE00 (WfpAlepAuthorizeReceiveCompletion.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     WfpAleDereferenceEndpoint @ 0x1C004DCF0 (WfpAleDereferenceEndpoint.c)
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
