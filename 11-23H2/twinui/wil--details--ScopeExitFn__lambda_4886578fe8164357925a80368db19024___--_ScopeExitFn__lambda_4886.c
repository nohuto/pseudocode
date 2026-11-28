/*
 * XREFs of wil::details::ScopeExitFn__lambda_4886578fe8164357925a80368db19024___::_ScopeExitFn__lambda_4886578fe8164357925a80368db19024___ @ 0x1803AA4D0
 * Callers:
 *     ?PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ @ 0x1803AE9E8 (-PresentCreative@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportCustomInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEBG@Z @ 0x1803AF49C (-ReportCustomInteraction@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@AEAAJPEBG@Z.c)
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
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x548,
        (int)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v2);
  }
}
