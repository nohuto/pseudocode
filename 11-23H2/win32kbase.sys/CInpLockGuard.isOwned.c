/*
 * XREFs of ?isOwned@CInpLockGuard@@QEAAHXZ
 * Callers:
 *     ?LockExclusive@CInpLockGuard@@QEAAXXZ
 *     ?LockShared@CInpLockGuard@@QEAAX_N@Z
 *     ?UnLock@CInpLockGuard@@QEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CInpLockGuard::isOwned(PERESOURCE *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( ExIsResourceAcquiredExclusiveLite(*this) || ExIsResourceAcquiredSharedLite(*this) )
  {
    return 1;
  }
  return v2;
}
