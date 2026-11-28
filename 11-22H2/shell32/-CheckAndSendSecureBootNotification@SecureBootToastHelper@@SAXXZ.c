/*
 * XREFs of ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ @ 0x1800D7044
 * Callers:
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x180077E14 (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?IsNotifyingUserSecureBootOff@SecureBootToastHelper@@CA_NXZ @ 0x1800C3CD8 (-IsNotifyingUserSecureBootOff@SecureBootToastHelper@@CA_NXZ.c)
 *     ?HasSecureBootDisabledToastBeenSentInSession@SecureBootToastHelper@@CA_NXZ @ 0x1800D7078 (-HasSecureBootDisabledToastBeenSentInSession@SecureBootToastHelper@@CA_NXZ.c)
 *     ?SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ @ 0x1805CC9E8 (-SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ.c)
 */

void SecureBootToastHelper::CheckAndSendSecureBootNotification(void)
{
  if ( !byte_18082A340
    && !SecureBootToastHelper::HasSecureBootDisabledToastBeenSentInSession()
    && SecureBootToastHelper::IsNotifyingUserSecureBootOff() )
  {
    byte_18082A340 = 1;
    SecureBootToastHelper::SendNonSecureBootToast();
  }
}
