/*
 * XREFs of ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ @ 0x1800B4CB8
 * Callers:
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x1800B3D94 (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?IsNotifyingUserSecureBootOff@SecureBootToastHelper@@CA_NXZ @ 0x1800C3858 (-IsNotifyingUserSecureBootOff@SecureBootToastHelper@@CA_NXZ.c)
 *     ?HasSecureBootDisabledToastBeenSentInSession@SecureBootToastHelper@@CA_NXZ @ 0x1800D7B70 (-HasSecureBootDisabledToastBeenSentInSession@SecureBootToastHelper@@CA_NXZ.c)
 *     ?SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ @ 0x1805CC0D8 (-SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ.c)
 */

void SecureBootToastHelper::CheckAndSendSecureBootNotification(void)
{
  if ( !byte_18082A300
    && !SecureBootToastHelper::HasSecureBootDisabledToastBeenSentInSession()
    && SecureBootToastHelper::IsNotifyingUserSecureBootOff() )
  {
    byte_18082A300 = 1;
    SecureBootToastHelper::SendNonSecureBootToast();
  }
}
