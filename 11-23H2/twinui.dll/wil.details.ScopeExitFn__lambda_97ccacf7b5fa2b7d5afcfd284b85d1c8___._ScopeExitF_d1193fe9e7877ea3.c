/*
 * XREFs of wil::details::ScopeExitFn__lambda_97ccacf7b5fa2b7d5afcfd284b85d1c8___::_ScopeExitFn__lambda_97ccacf7b5fa2b7d5afcfd284b85d1c8___
 * Callers:
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SetState@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ItemState@2345@@Z
 */

void __fastcall wil::details::ScopeExitFn__lambda_97ccacf7b5fa2b7d5afcfd284b85d1c8___::_ScopeExitFn__lambda_97ccacf7b5fa2b7d5afcfd284b85d1c8___(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_SetState(*(_QWORD *)a1, 3u);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        910LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v1);
    }
  }
}
