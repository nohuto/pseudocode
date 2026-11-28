/*
 * XREFs of ??1?$lambda_call@V_lambda_333be6d5936579a4eb7a11abe9b0f3a3_@@@details@wil@@QEAA@XZ @ 0x18023E994
 * Callers:
 *     _Microsoft::Diagnostics::Utils::FileSystem::CopyDirectory_::_1_::dtor$1 @ 0x18035F93A (_Microsoft--Diagnostics--Utils--FileSystem--CopyDirectory_--_1_--dtor$1.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801334A4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call<_lambda_333be6d5936579a4eb7a11abe9b0f3a3_>::~lambda_call<_lambda_333be6d5936579a4eb7a11abe9b0f3a3_>(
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
        (void *)0x348,
        (int)"onecore\\base\\telemetry\\utc\\include\\FileSystemUtils.h",
        v1);
  }
}
