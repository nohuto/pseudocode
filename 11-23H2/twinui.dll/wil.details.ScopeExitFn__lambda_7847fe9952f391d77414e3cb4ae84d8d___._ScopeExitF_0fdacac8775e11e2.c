/*
 * XREFs of wil::details::ScopeExitFn__lambda_7847fe9952f391d77414e3cb4ae84d8d___::_ScopeExitFn__lambda_7847fe9952f391d77414e3cb4ae84d8d___
 * Callers:
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z
 *     _ModalWindowExperienceManager::_OnViewCreated_::_1_::dtor$3
 * Callees:
 *     _lambda_7847fe9952f391d77414e3cb4ae84d8d_::operator()
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_7847fe9952f391d77414e3cb4ae84d8d___::_ScopeExitFn__lambda_7847fe9952f391d77414e3cb4ae84d8d___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    lambda_7847fe9952f391d77414e3cb4ae84d8d_::operator()((ModalWindowExperienceManager **)a1);
  }
}
