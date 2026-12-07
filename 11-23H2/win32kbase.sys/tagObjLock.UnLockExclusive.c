/*
 * XREFs of ?UnLockExclusive@tagObjLock@@QEBAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall tagObjLock::UnLockExclusive(tagObjLock *this)
{
  *((_QWORD *)this + 1) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this, 0);
  KeLeaveCriticalRegion();
}
