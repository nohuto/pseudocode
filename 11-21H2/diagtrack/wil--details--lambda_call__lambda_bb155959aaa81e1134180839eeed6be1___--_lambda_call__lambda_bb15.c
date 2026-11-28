/*
 * XREFs of wil::details::lambda_call__lambda_bb155959aaa81e1134180839eeed6be1___::_lambda_call__lambda_bb155959aaa81e1134180839eeed6be1___ @ 0x1801AD4F4
 * Callers:
 *     _Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::dtor$7 @ 0x180314C4A (_Microsoft--Diagnostics--UserManager--GetXuidForUserContext_--_1_--dtor$7.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180051DA0 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_bb155959aaa81e1134180839eeed6be1___::_lambda_call__lambda_bb155959aaa81e1134180839eeed6be1___(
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
        (void *)0x2CD,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v1);
  }
}
