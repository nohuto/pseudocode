/*
 * XREFs of ??1?$lambda_call@V_lambda_ae27712063e56b8582d2ea44fde2fac4_@@@details@wil@@QEAA@XZ @ 0x180155B74
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::SnapAgentMiniTrace_::_1_::dtor$0 @ 0x18034D425 (_Microsoft--Diagnostics--UtcApiManager--SnapAgentMiniTrace_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapMiniTrace_::_1_::dtor$0 @ 0x18035DC07 (_Microsoft--Diagnostics--UtcApiManager--SnapMiniTrace_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call<_lambda_ae27712063e56b8582d2ea44fde2fac4_>::~lambda_call<_lambda_ae27712063e56b8582d2ea44fde2fac4_>(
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
        (void *)0x1F4,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
        v1);
  }
}
