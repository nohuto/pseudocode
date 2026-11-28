/*
 * XREFs of ??_GCShellHookNotificationHolder@@UEAAPEAXI@Z @ 0x18000C710
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CShellHookNotificationHolder *__fastcall CShellHookNotificationHolder::`scalar deleting destructor'(
        CShellHookNotificationHolder *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
