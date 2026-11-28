/*
 * XREFs of IPsecGetDontFragmentSettingOnFwdPath @ 0x1C025AE30
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x1C01A4380 (IpSecFwPacketsProcessing.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0259D38 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     IPSecGetIPHeaderFromNetBuffer @ 0x1C0258E9C (IPSecGetIPHeaderFromNetBuffer.c)
 */

__int64 __fastcall IPsecGetDontFragmentSettingOnFwdPath(int a1, __int64 a2)
{
  struct _NET_BUFFER *v2; // rcx
  __int64 result; // rax
  _OWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]

  if ( a1 )
    return 1LL;
  v2 = *(struct _NET_BUFFER **)(a2 + 8);
  v5 = 0LL;
  memset(v4, 0, sizeof(v4));
  result = (__int64)IPSecGetIPHeaderFromNetBuffer(v2, v4, 0);
  if ( result )
    return (*(unsigned __int16 *)(result + 6) >> 6) & 1;
  return result;
}
