/*
 * XREFs of IPsecGetDontFragmentSettingOnFwdPath
 * Callers:
 *     IpSecFwPacketsProcessing
 *     IPSecProcessAsyncPendComplete
 * Callees:
 *     __security_check_cookie
 *     IPSecGetIPHeaderFromNetBuffer
 */

__int64 __fastcall IPsecGetDontFragmentSettingOnFwdPath(int a1, NET_BUFFER_LIST *a2)
{
  _NET_BUFFER *FirstNetBuffer; // rcx
  __int64 result; // rax
  _OWORD v4[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]

  if ( a1 )
  {
    return 1LL;
  }
  FirstNetBuffer = a2->FirstNetBuffer;
  v5 = 0LL;
  memset(v4, 0, sizeof(v4));
  result = (__int64)IPSecGetIPHeaderFromNetBuffer(FirstNetBuffer, v4, 0);
  if ( result )
  {
    return (*(unsigned __int16 *)(result + 6) >> 6) & 1;
  }
  return result;
}
