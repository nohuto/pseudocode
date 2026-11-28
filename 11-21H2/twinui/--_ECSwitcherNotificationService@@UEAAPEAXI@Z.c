/*
 * XREFs of ??_ECSwitcherNotificationService@@UEAAPEAXI@Z @ 0x180015110
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180039500 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CSwitcherNotificationService *__fastcall CSwitcherNotificationService::`vector deleting destructor'(
        CSwitcherNotificationService *this,
        char a2)
{
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((char *)this + 16);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
