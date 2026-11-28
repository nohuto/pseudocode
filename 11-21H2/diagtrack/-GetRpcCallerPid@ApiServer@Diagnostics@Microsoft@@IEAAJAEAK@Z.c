/*
 * XREFs of ?GetRpcCallerPid@ApiServer@Diagnostics@Microsoft@@IEAAJAEAK@Z @ 0x1802A00C4
 * Callers:
 *     ?IsMultiUserAwareProcess@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z @ 0x1801F8D34 (-IsMultiUserAwareProcess@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEA_N@Z.c)
 *     ?DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z @ 0x18029FBE8 (-DetermineRpcCallerOrigin@ApiServer@Diagnostics@Microsoft@@IEAAJAEAW4PackageOrigin@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ApiServer::GetRpcCallerPid(
        Microsoft::Diagnostics::ApiServer *this,
        unsigned int *a2)
{
  RPC_STATUS v3; // eax
  unsigned int v4; // ebx
  _DWORD RpcCallAttributes[2]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v7[56]; // [rsp+28h] [rbp-80h] BYREF
  unsigned int v8; // [rsp+60h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  memset_0(v7, 0, 0x68uLL);
  RpcCallAttributes[1] = 16;
  RpcCallAttributes[0] = 3;
  v3 = RpcServerInqCallAttributesW(0LL, RpcCallAttributes);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80010000;
  if ( (v4 & 0x80000000) == 0 )
  {
    *a2 = v8;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x226,
      (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
      (const char *)v4);
    return v4;
  }
}
