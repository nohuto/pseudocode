/*
 * XREFs of wil::details::ScopeExitFn__lambda_4886578fe8164357925a80368db19024___::_ScopeExitFn__lambda_4886578fe8164357925a80368db19024___
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ReportCustomInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEBG@Z
 */

void __fastcall wil::details::ScopeExitFn__lambda_4886578fe8164357925a80368db19024___::_ScopeExitFn__lambda_4886578fe8164357925a80368db19024___(
        __int64 a1,
        const unsigned __int16 *a2)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v2 = Windows::Internal::UI::WindowsTip::CWindowsTipPresenter::ReportCustomInteraction(
           *(Windows::Internal::UI::WindowsTip::CWindowsTipPresenter **)a1,
           a2);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1352LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v2);
    }
  }
}
