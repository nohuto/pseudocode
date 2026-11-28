/*
 * XREFs of ?GetCount@CExtensionList@@UEAAJPEAI@Z @ 0x180404E90
 * Callers:
 *     ?RefreshUsageData@CExtensionList@@UEAAJXZ @ 0x180406130 (-RefreshUsageData@CExtensionList@@UEAAJXZ.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007017C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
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
