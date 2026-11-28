/*
 * XREFs of ??_ECNotificationDispatcher@@UEAAPEAXI@Z @ 0x180652CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800B6260 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CNotificationDispatcherBase@@MEAA@XZ @ 0x180652C14 (--1CNotificationDispatcherBase@@MEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
CNotificationDispatcher *__fastcall CNotificationDispatcher::`vector deleting destructor'(
        CNotificationDispatcher *this,
        char a2)
{
  *((_DWORD *)this + 29) = -1073741823;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 13);
  CNotificationDispatcherBase::~CNotificationDispatcherBase(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
