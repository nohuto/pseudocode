/*
 * XREFs of wil::details::ScopeExitFn__lambda_9312cbaf810a2b7a57df6ab08e726218___::_ScopeExitFn__lambda_9312cbaf810a2b7a57df6ab08e726218___ @ 0x18023AD88
 * Callers:
 *     _CSingleViewShellExperience::OnViewCreatedBase_::_1_::dtor$1 @ 0x1800DC93A (_CSingleViewShellExperience--OnViewCreatedBase_--_1_--dtor$1.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ @ 0x1800A767C (-DestroyView@CSingleViewShellExperience@@QEAAJXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_9312cbaf810a2b7a57df6ab08e726218___::_ScopeExitFn__lambda_9312cbaf810a2b7a57df6ab08e726218___(
        __int64 a1,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  int v2; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v2 = CSingleViewShellExperience::DestroyView(*(CSingleViewShellExperience **)a1, a2);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1AB,
        (int)"shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
        (const char *)(unsigned int)v2);
  }
}
