/*
 * XREFs of _lambda_2810286c7b554c127490620b0e2ca0e2_::operator()
 * Callers:
 *     ?s_adPublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 */

__int64 __fastcall lambda_2810286c7b554c127490620b0e2ca0e2_::operator()(__int64 **a1)
{
  __int64 v1; // rdx
  __int64 v2; // r9
  int Pointer; // eax
  unsigned int v4; // ebx
  __int128 v6; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *a1[1];
  v2 = **a1;
  v6 = *(_OWORD *)a1[2];
  Pointer = (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 7u, 0LL, v2, v1, &v6).Pointer;
  v4 = Pointer;
  if ( Pointer >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    869LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\adgprocess.cpp",
    (const char *)(unsigned int)Pointer);
  return v4;
}
