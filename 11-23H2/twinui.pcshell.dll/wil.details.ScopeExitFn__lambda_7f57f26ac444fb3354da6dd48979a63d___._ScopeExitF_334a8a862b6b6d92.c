/*
 * XREFs of wil::details::ScopeExitFn__lambda_7f57f26ac444fb3354da6dd48979a63d___::_ScopeExitFn__lambda_7f57f26ac444fb3354da6dd48979a63d___
 * Callers:
 *     _TabletModeViewManager::ShowAppResizeView_::_1_::dtor$4
 * Callees:
 *     _lambda_7f57f26ac444fb3354da6dd48979a63d_::operator()
 */

HRESULT __fastcall wil::details::ScopeExitFn__lambda_7f57f26ac444fb3354da6dd48979a63d___::_ScopeExitFn__lambda_7f57f26ac444fb3354da6dd48979a63d___(
        __int64 a1)
{
  HRESULT result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_7f57f26ac444fb3354da6dd48979a63d_::operator()((IUnknown ***)a1);
  }
  return result;
}
