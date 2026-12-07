/*
 * XREFs of ?s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CConfirmationDlgBase::s_ConfirmDialogProc(HWND a1, unsigned int a2, __int64 a3, LONG_PTR a4)
{
  __int64 (__fastcall ***WindowLongPtrW)(_QWORD, HWND, _QWORD, __int64, LONG_PTR); // r14
  HWND Parent; // rax

  if ( a2 == 272 )
  {
    SetWindowLongPtrW(a1, -21, a4);
    WindowLongPtrW = (__int64 (__fastcall ***)(_QWORD, HWND, _QWORD, __int64, LONG_PTR))a4;
    *(_QWORD *)(a4 + 8) = a1;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
    {
      AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
        (AccessibilityHelpers::EnableTextScalingForThemedWindowHelper *)(a4 + 16),
        a1);
      Parent = GetParent(a1);
      AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
        (AccessibilityHelpers::EnableTextScalingForThemedWindowHelper *)(a4 + 16),
        Parent);
    }
  }
  else
  {
    WindowLongPtrW = (__int64 (__fastcall ***)(_QWORD, HWND, _QWORD, __int64, LONG_PTR))GetWindowLongPtrW(a1, -21);
  }
  if ( WindowLongPtrW )
  {
    return (**WindowLongPtrW)(WindowLongPtrW, a1, a2, a3, a4);
  }
  else
  {
    return 0LL;
  }
}
