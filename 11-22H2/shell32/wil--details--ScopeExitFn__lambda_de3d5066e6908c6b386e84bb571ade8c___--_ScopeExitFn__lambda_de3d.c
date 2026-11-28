/*
 * XREFs of wil::details::ScopeExitFn__lambda_de3d5066e6908c6b386e84bb571ade8c___::_ScopeExitFn__lambda_de3d5066e6908c6b386e84bb571ade8c___ @ 0x1803F49E8
 * Callers:
 *     _ConflictInterruptElement::InitializeWithCustomCommandsForEdp_::_1_::dtor$1 @ 0x1803F75C2 (_ConflictInterruptElement--InitializeWithCustomCommandsForEdp_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
int __fastcall wil::details::ScopeExitFn__lambda_de3d5066e6908c6b386e84bb571ade8c___::_ScopeExitFn__lambda_de3d5066e6908c6b386e84bb571ade8c___(
        __int64 a1)
{
  int result; // eax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DirectUI::Element::Destroy(**(DirectUI::Element ***)a1, 0);
  }
  return result;
}
