/*
 * XREFs of ?GetCount@CExtensionList@@UEAAJPEAI@Z
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall CExtensionList::GetCount(RTL_SRWLOCK *this, unsigned int *a2)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = this + 13;
  AcquireSRWLockShared(this + 13);
  *a2 = (unsigned int)this[3].Ptr;
  v6 = v2;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
  return 0LL;
}
