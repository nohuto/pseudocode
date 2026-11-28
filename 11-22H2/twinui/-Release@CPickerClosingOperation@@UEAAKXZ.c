/*
 * XREFs of ?Release@CPickerClosingOperation@@UEAAKXZ @ 0x1801027B0
 * Callers:
 *     ?Release@RadialControllerMenuItemInvokedArgs@@W7EAAKXZ @ 0x1800E13D0 (-Release@RadialControllerMenuItemInvokedArgs@@W7EAAKXZ.c)
 *     ?Release@DesktopContactCardExperience@@WBA@EAAKXZ @ 0x1800E13F0 (-Release@DesktopContactCardExperience@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPickerClosingOperation::Release(CPickerClosingOperation *this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::PlatformExtensions::IContactCardExperience,Microsoft::WRL::FtmBase>::Release(this);
}
