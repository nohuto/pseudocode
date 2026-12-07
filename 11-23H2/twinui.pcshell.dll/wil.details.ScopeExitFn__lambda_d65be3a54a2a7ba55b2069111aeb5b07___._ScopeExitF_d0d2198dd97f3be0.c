/*
 * XREFs of wil::details::ScopeExitFn__lambda_d65be3a54a2a7ba55b2069111aeb5b07___::_ScopeExitFn__lambda_d65be3a54a2a7ba55b2069111aeb5b07___
 * Callers:
 *     _AppResizeView::InitDropFeedback_::_1_::dtor$1
 *     _TabletModeViewManager::CreateWindowArrangementViewForDrag_::_1_::dtor$1
 * Callees:
 *     <none>
 */

HRESULT __fastcall wil::details::ScopeExitFn__lambda_d65be3a54a2a7ba55b2069111aeb5b07___::_ScopeExitFn__lambda_d65be3a54a2a7ba55b2069111aeb5b07___(
        __int64 a1)
{
  HRESULT result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return IUnknown_SetSite(**(IUnknown ***)a1, 0LL);
  }
  return result;
}
