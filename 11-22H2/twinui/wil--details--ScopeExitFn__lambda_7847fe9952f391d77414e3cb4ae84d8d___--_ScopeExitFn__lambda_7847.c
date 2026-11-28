/*
 * XREFs of wil::details::ScopeExitFn__lambda_7847fe9952f391d77414e3cb4ae84d8d___::_ScopeExitFn__lambda_7847fe9952f391d77414e3cb4ae84d8d___ @ 0x1800C0108
 * Callers:
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x180111C4E (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     _ModalWindowExperienceManager::_OnViewCreated_::_1_::dtor$3 @ 0x1801120CD (_ModalWindowExperienceManager--_OnViewCreated_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_7847fe9952f391d77414e3cb4ae84d8d_::operator() @ 0x1800C03BC (_lambda_7847fe9952f391d77414e3cb4ae84d8d_--operator().c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn__lambda_7847fe9952f391d77414e3cb4ae84d8d___::_ScopeExitFn__lambda_7847fe9952f391d77414e3cb4ae84d8d___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_7847fe9952f391d77414e3cb4ae84d8d_::operator()();
  }
  return result;
}
