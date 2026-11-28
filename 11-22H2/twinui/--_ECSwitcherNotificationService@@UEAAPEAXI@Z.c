/*
 * XREFs of ??_ECSwitcherNotificationService@@UEAAPEAXI@Z @ 0x180091840
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CSwitcherNotificationService *__fastcall CSwitcherNotificationService::`vector deleting destructor'(
        CSwitcherNotificationService *this,
        char a2)
{
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 2);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
