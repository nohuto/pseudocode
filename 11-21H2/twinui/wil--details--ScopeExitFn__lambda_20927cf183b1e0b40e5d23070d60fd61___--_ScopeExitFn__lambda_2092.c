/*
 * XREFs of wil::details::ScopeExitFn__lambda_20927cf183b1e0b40e5d23070d60fd61___::_ScopeExitFn__lambda_20927cf183b1e0b40e5d23070d60fd61___ @ 0x1800B6BD0
 * Callers:
 *     ?_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z @ 0x1800EBD6C (-_OnViewCreated@ModalWindowExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Int.c)
 *     _ModalWindowExperienceManager::_OnViewCreated_::_1_::dtor$3 @ 0x1800EC186 (_ModalWindowExperienceManager--_OnViewCreated_--_1_--dtor$3.c)
 * Callees:
 *     _lambda_20927cf183b1e0b40e5d23070d60fd61_::operator() @ 0x1800B6CB0 (_lambda_20927cf183b1e0b40e5d23070d60fd61_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_20927cf183b1e0b40e5d23070d60fd61___::_ScopeExitFn__lambda_20927cf183b1e0b40e5d23070d60fd61___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_20927cf183b1e0b40e5d23070d60fd61_::operator()();
  }
  return result;
}
