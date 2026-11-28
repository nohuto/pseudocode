/*
 * XREFs of ??1?$lambda_call@V_lambda_171fafeaa8a9df05d42b0563cf33e960_@@@details@wil@@QEAA@XZ @ 0x1802C3028
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Os::IsPersonalizationAllowedByPolicyForUser_::_1_::dtor$0 @ 0x18032CAA9 (_Microsoft--Diagnostics--Utils--Os--IsPersonalizationAllowedByPolicyForUser_--_1_--dtor$0.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180051DA0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call<_lambda_171fafeaa8a9df05d42b0563cf33e960_>::~lambda_call<_lambda_171fafeaa8a9df05d42b0563cf33e960_>(
        __int64 a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    if ( !RevertToSelf() )
      wil::details::in1diag3::_FailFast_GetLastError(
        retaddr,
        (void *)0x8D0,
        (int)"onecore\\Base\\telemetry\\utc\\include\\OsUtils.h",
        v1);
  }
}
