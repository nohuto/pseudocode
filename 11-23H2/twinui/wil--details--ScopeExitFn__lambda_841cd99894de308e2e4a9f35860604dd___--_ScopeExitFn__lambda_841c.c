/*
 * XREFs of wil::details::ScopeExitFn__lambda_841cd99894de308e2e4a9f35860604dd___::_ScopeExitFn__lambda_841cd99894de308e2e4a9f35860604dd___ @ 0x18031D65C
 * Callers:
 *     ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z @ 0x18031DB50 (-CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@Dire.c)
 *     _AppCrashUI::CreateFromMarkup_::_1_::dtor$1 @ 0x18031DD70 (_AppCrashUI--CreateFromMarkup_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ScopeExitFn__lambda_841cd99894de308e2e4a9f35860604dd___::_ScopeExitFn__lambda_841cd99894de308e2e4a9f35860604dd___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    DirectUI::Element::EndDefer(**(DirectUI::Element ***)a1, **(_DWORD **)(a1 + 8));
  }
}
