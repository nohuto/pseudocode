/*
 * XREFs of wil::details::ScopeExitFn__lambda_51bb635e1ede125b1e9590b7696bcce9___::_ScopeExitFn__lambda_51bb635e1ede125b1e9590b7696bcce9___
 * Callers:
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z
 *     _CVirtualDesktopManager::RemoveDesktopInternal_::_1_::dtor$2
 * Callees:
 *     _lambda_51bb635e1ede125b1e9590b7696bcce9_::operator()
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn__lambda_51bb635e1ede125b1e9590b7696bcce9___::_ScopeExitFn__lambda_51bb635e1ede125b1e9590b7696bcce9___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_51bb635e1ede125b1e9590b7696bcce9_::operator()((_QWORD **)a1);
  }
  return result;
}
