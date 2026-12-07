/*
 * XREFs of wil::details::ScopeExitFn__lambda_de3d5066e6908c6b386e84bb571ade8c___::_ScopeExitFn__lambda_de3d5066e6908c6b386e84bb571ade8c___
 * Callers:
 *     _ConflictInterruptElement::InitializeWithCustomCommandsForEdp_::_1_::dtor$1
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn__lambda_de3d5066e6908c6b386e84bb571ade8c___::_ScopeExitFn__lambda_de3d5066e6908c6b386e84bb571ade8c___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DirectUI::Element::Destroy(**(_QWORD **)a1, 0LL);
  }
  return result;
}
