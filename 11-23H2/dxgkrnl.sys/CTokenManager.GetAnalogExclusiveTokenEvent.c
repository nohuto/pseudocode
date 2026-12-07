/*
 * XREFs of ?GetAnalogExclusiveTokenEvent@CTokenManager@@UEAAJPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireTokenManagerLock@CTokenManager@@AEAAXXZ
 *     ?OpenEventForSynchonize@CTokenManager@@CAJPEAXPEAPEAX@Z
 */

__int64 __fastcall CTokenManager::GetAnalogExclusiveTokenEvent(CTokenManager *this, void **a2)
{
  int v4; // esi
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF

  CTokenManager::AcquireTokenManagerLock(this);
  if ( *((_QWORD *)this + 10)
    || (memset(&ObjectAttributes.Length + 1, 0, 20),
        memset(&ObjectAttributes.Attributes + 1, 0, 20),
        ObjectAttributes.Length = 48,
        ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE,
        v4 = ZwCreateEvent((PHANDLE)this + 10, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0),
        v4 >= 0) )
  {
    v4 = CTokenManager::OpenEventForSynchonize(*((void **)this + 10), a2);
  }
  *((_QWORD *)this + 13) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 12, 0);
  return (unsigned int)v4;
}
