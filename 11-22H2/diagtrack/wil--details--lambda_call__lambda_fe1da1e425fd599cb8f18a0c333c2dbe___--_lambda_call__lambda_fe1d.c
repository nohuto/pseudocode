/*
 * XREFs of wil::details::lambda_call__lambda_fe1da1e425fd599cb8f18a0c333c2dbe___::_lambda_call__lambda_fe1da1e425fd599cb8f18a0c333c2dbe___ @ 0x1802DC244
 * Callers:
 *     _Microsoft::Diagnostics::ApiServer::GetRpcImpersonationToken_::_1_::dtor$0 @ 0x180354374 (_Microsoft--Diagnostics--ApiServer--GetRpcImpersonationToken_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_fe1da1e425fd599cb8f18a0c333c2dbe___::_lambda_call__lambda_fe1da1e425fd599cb8f18a0c333c2dbe___(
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
        (void *)0x170,
        (int)"onecore\\base\\telemetry\\utc\\common\\apiserver.cpp",
        v1);
  }
}
