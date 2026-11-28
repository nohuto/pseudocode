/*
 * XREFs of ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ @ 0x180057918
 * Callers:
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x180057038 (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?IsNotifyingUserSecureBootOff@SecureBootToastHelper@@CA_NXZ @ 0x18005794C (-IsNotifyingUserSecureBootOff@SecureBootToastHelper@@CA_NXZ.c)
 *     ?HasSecureBootDisabledToastBeenSentInSession@SecureBootToastHelper@@CA_NXZ @ 0x180057BA8 (-HasSecureBootDisabledToastBeenSentInSession@SecureBootToastHelper@@CA_NXZ.c)
 *     ?SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ @ 0x1805329D8 (-SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ.c)
 */

void SecureBootToastHelper::CheckAndSendSecureBootNotification(void)
{
  if ( !byte_18075A5D8
    && !SecureBootToastHelper::HasSecureBootDisabledToastBeenSentInSession()
    && SecureBootToastHelper::IsNotifyingUserSecureBootOff() )
  {
    byte_18075A5D8 = 1;
    SecureBootToastHelper::SendNonSecureBootToast();
  }
}
