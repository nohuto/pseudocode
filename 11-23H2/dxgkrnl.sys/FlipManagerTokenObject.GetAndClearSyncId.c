/*
 * XREFs of ?GetAndClearSyncId@FlipManagerTokenObject@@QEAAJPEA_K@Z
 * Callers:
 *     ?NotifyPendingFlipManagerPresent@@YAJHPEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     ?AcquireLockShared@CPushLock@@QEBAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

__int64 __fastcall FlipManagerTokenObject::GetAndClearSyncId(FlipManagerTokenObject *this, unsigned __int64 *a2)
{
  int v4; // ebx
  unsigned __int64 v5; // r8

  v4 = CPushLock::AcquireLockShared((PULONG_PTR)this + 9);
  if ( v4 >= 0 )
  {
    v5 = *((_QWORD *)this + 15);
    *((_QWORD *)this + 15) = 0LL;
    *a2 = v5;
    CPushLock::ReleaseLock((FlipManagerTokenObject *)((char *)this + 72));
  }
  return (unsigned int)v4;
}
