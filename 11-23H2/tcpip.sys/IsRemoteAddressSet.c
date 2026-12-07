/*
 * XREFs of IsRemoteAddressSet
 * Callers:
 *     WfpAlepSecureSocketAddAsync
 * Callees:
 *     __security_check_cookie
 */

_BOOL8 __fastcall IsRemoteAddressSet(const void *a1)
{
  __int128 Source2; // [rsp+20h] [rbp-28h] BYREF

  Source2 = 0LL;
  return RtlCompareMemory(a1, &Source2, 0x10uLL) != 16;
}
