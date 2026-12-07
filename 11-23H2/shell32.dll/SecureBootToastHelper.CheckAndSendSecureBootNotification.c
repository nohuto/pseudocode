/*
 * XREFs of ?CheckAndSendSecureBootNotification@SecureBootToastHelper@@SAXXZ
 * Callers:
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?HasSecureBootDisabledToastBeenSentInSession@SecureBootToastHelper@@CA_NXZ
 *     ?IsNotifyingUserSecureBootOff@SecureBootToastHelper@@CA_NXZ
 *     ?SendNonSecureBootToast@SecureBootToastHelper@@CAXXZ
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
