/*
 * XREFs of wil::details::ScopeExitFn__lambda_e8c3e2e407ef239924bd022bf4029a2f___::_ScopeExitFn__lambda_e8c3e2e407ef239924bd022bf4029a2f___
 * Callers:
 *     _CMultitaskingViewFrameElement::RuntimeClassInitialize_::_1_::dtor$6
 *     _CScrollButtonContainer::RuntimeClassInitialize_::_1_::dtor$1
 *     _CSwitchItemElement::RuntimeClassInitialize_::_1_::dtor$2
 *     _CSwitchItemGrid::SetItems_::_1_::dtor$1
 *     _CVirtualDesktopBarElement::RuntimeClassInitialize_::_1_::dtor$1
 *     _CVirtualDesktopContainerElement::RuntimeClassInitialize_::_1_::dtor$0
 *     _SwitchItemThumbnailElement::RuntimeClassInitialize_::_1_::dtor$1
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn__lambda_e8c3e2e407ef239924bd022bf4029a2f___::_ScopeExitFn__lambda_e8c3e2e407ef239924bd022bf4029a2f___(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    return (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)a1 + 80LL))(*(_QWORD *)a1);
  }
  return result;
}
