/*
 * XREFs of _VirtualDesktopGestureWindow::SetBackdropBlurEffect_::_1_::dtor$5
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@VGaussianBlurEffect@Effects@Composition@UI@Internal@Microsoft@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

__int64 __fastcall VirtualDesktopGestureWindow::SetBackdropBlurEffect_::_1_::dtor_5(__int64 a1, __int64 a2)
{
  return wil::com_ptr_t<Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect,wil::err_returncode_policy>::~com_ptr_t<Microsoft::Internal::UI::Composition::Effects::GaussianBlurEffect,wil::err_returncode_policy>((__int64 *)(a2 + 152));
}
