/*
 * XREFs of ?Release@CPickerClosingOperation@@UEAAKXZ @ 0x180102130
 * Callers:
 *     ?Release@RadialControllerMenuItemInvokedArgs@@W7EAAKXZ @ 0x1800E0D50 (-Release@RadialControllerMenuItemInvokedArgs@@W7EAAKXZ.c)
 *     ?Release@DesktopContactCardExperience@@WBA@EAAKXZ @ 0x1800E0D70 (-Release@DesktopContactCardExperience@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPickerClosingOperation::Release(CPickerClosingOperation *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release(this);
}
