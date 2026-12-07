/*
 * XREFs of wil::details::ScopeExitFn__lambda_841cd99894de308e2e4a9f35860604dd___::_ScopeExitFn__lambda_841cd99894de308e2e4a9f35860604dd___
 * Callers:
 *     ?CreateFromMarkup@AppCrashUI@@SAJPEAUIComponentUIHostedAppFrame@@PEAUHWND__@@PEAPEAVElement@DirectUI@@@Z
 *     _AppCrashUI::CreateFromMarkup_::_1_::dtor$1
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn__lambda_841cd99894de308e2e4a9f35860604dd___::_ScopeExitFn__lambda_841cd99894de308e2e4a9f35860604dd___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return DirectUI::Element::EndDefer(**(_QWORD **)a1, **(unsigned int **)(a1 + 8));
  }
  return result;
}
