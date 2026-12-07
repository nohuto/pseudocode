/*
 * XREFs of wil::details::ScopeExitFn__lambda_e57d722e9184594ecfa4b78f275cff33___::_ScopeExitFn__lambda_e57d722e9184594ecfa4b78f275cff33___
 * Callers:
 *     _CVirtualDesktopContainerElement::ItemRemoved_::_1_::dtor$4
 * Callees:
 *     _lambda_e57d722e9184594ecfa4b78f275cff33_::operator()
 */

_QWORD *__fastcall wil::details::ScopeExitFn__lambda_e57d722e9184594ecfa4b78f275cff33___::_ScopeExitFn__lambda_e57d722e9184594ecfa4b78f275cff33___(
        __int64 a1)
{
  _QWORD *result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return lambda_e57d722e9184594ecfa4b78f275cff33_::operator()((_QWORD **)a1);
  }
  return result;
}
