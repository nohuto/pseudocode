/*
 * XREFs of ??_ECAppItemPropertyStoreFactory@@UEAAPEAXI@Z @ 0x1802FBA30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CAppItemPropertyStoreFactory *__fastcall CAppItemPropertyStoreFactory::`vector deleting destructor'(
        CAppItemPropertyStoreFactory *this,
        char a2)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
