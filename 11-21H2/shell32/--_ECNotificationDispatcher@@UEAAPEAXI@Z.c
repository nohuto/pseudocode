/*
 * XREFs of ??_ECNotificationDispatcher@@UEAAPEAXI@Z @ 0x1805A4BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180022584 (-InternalRelease@-$ComPtr@UIPropertyValue@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CNotificationDispatcherBase@@MEAA@XZ @ 0x1805A4B14 (--1CNotificationDispatcherBase@@MEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
CNotificationDispatcher *__fastcall CNotificationDispatcher::`vector deleting destructor'(
        CNotificationDispatcher *this,
        char a2)
{
  *((_DWORD *)this + 29) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue>::InternalRelease((__int64 *)this + 13);
  CNotificationDispatcherBase::~CNotificationDispatcherBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
