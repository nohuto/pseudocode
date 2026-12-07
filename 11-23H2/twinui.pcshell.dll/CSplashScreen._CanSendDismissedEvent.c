/*
 * XREFs of ?_CanSendDismissedEvent@CSplashScreen@@AEBA_NXZ
 * Callers:
 *     ?add_Dismissed@CSplashScreen@@UEAAJPEAU?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z
 *     ?OnViewAdded@CSplashScreen@@QEAAXPEAUITaskWindow@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CSplashScreen::_CanSendDismissedEvent(CSplashScreen *this)
{
  char result; // al

  result = 0;
  if ( *((_BYTE *)this + 128) )
  {
    if ( !*((_BYTE *)this + 129) )
    {
      return 1;
    }
  }
  return result;
}
