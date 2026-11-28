/*
 * XREFs of wil::details::lambda_call__lambda_c1910231ba62430caa6b73feac14a4a6___::_lambda_call__lambda_c1910231ba62430caa6b73feac14a4a6___ @ 0x1801AF4C0
 * Callers:
 *     ?GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180097F24 (-GetXuidForUserContext@UserManager@Diagnostics@Microsoft@@AEBAJ_KAEAV-$basic_string@_WU-$char_tr.c)
 *     _Microsoft::Diagnostics::UserManager::GetXuidForUserContext_::_1_::dtor$7 @ 0x18034D8BB (_Microsoft--Diagnostics--UserManager--GetXuidForUserContext_--_1_--dtor$7.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BD4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_c1910231ba62430caa6b73feac14a4a6___::_lambda_call__lambda_c1910231ba62430caa6b73feac14a4a6___(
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
        (void *)0x2D8,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
        v1);
  }
}
