/*
 * XREFs of wil::details::lambda_call__lambda_2d348d989228c38815ef089722710408___::_lambda_call__lambda_2d348d989228c38815ef089722710408___ @ 0x18029F7BC
 * Callers:
 *     _Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken_::_1_::dtor$0 @ 0x18032A664 (_Microsoft--Diagnostics--ApiServer--GetRpcImpersonationToken_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_2d348d989228c38815ef089722710408___::_lambda_call__lambda_2d348d989228c38815ef089722710408___(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( RpcRevertToSelf() )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x12D,
        (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
        v1);
  }
}
