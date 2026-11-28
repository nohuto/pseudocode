/*
 * XREFs of ??1?$lambda_call@V_lambda_89700c9e48eb668eab3005e5ebfc62f8_@@@details@wil@@QEAA@XZ @ 0x180171AA8
 * Callers:
 *     _Microsoft::Diagnostics::UtcApiManager::SnapAgentMiniTrace_::_1_::dtor$0 @ 0x1803161BD (_Microsoft--Diagnostics--UtcApiManager--SnapAgentMiniTrace_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UtcApiManager::SnapMiniTrace_::_1_::dtor$0 @ 0x1803214F4 (_Microsoft--Diagnostics--UtcApiManager--SnapMiniTrace_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call<_lambda_89700c9e48eb668eab3005e5ebfc62f8_>::~lambda_call<_lambda_89700c9e48eb668eab3005e5ebfc62f8_>(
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
        (void *)0x1E4,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\UtcApiManager.h",
        v1);
  }
}
