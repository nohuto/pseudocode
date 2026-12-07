/*
 * XREFs of ?UnLockShared@tagObjLock@@QEBAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall tagObjLock::UnLockShared(tagObjLock *this)
{
  _InterlockedDecrement((volatile signed __int32 *)this + 4);
  ExReleasePushLockSharedEx((PULONG_PTR)this, 0);
  KeLeaveCriticalRegion();
}
