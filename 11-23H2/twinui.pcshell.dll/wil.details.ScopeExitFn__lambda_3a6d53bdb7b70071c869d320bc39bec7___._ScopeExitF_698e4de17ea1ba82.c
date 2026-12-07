/*
 * XREFs of wil::details::ScopeExitFn__lambda_3a6d53bdb7b70071c869d320bc39bec7___::_ScopeExitFn__lambda_3a6d53bdb7b70071c869d320bc39bec7___
 * Callers:
 *     _TabletModeViewManager::ShowWindowArrangementView_::_1_::dtor$3
 * Callees:
 *     _lambda_3a6d53bdb7b70071c869d320bc39bec7_::operator()
 */

HRESULT __fastcall wil::details::ScopeExitFn__lambda_3a6d53bdb7b70071c869d320bc39bec7___::_ScopeExitFn__lambda_3a6d53bdb7b70071c869d320bc39bec7___(
        __int64 a1)
{
  HRESULT result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_3a6d53bdb7b70071c869d320bc39bec7_::operator()((IUnknown ***)a1);
  }
  return result;
}
