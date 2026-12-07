/*
 * XREFs of ?RemoveContent@FlipManagerObject@@QEAAJ_KPEAPEAVCDisableScanoutToken@@@Z
 * Callers:
 *     NtFlipObjectRemoveContent
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?RemoveContent@CFlipManager@@QEAAJ_KPEAPEAVCDisableScanoutToken@@@Z
 */

__int64 __fastcall FlipManagerObject::RemoveContent(
        FlipManagerObject *this,
        __int64 a2,
        struct CDisableScanoutToken **a3)
{
  int v6; // ebx

  v6 = CPushLock::AcquireLockExclusive((PULONG_PTR)this + 5);
  if ( v6 >= 0 )
  {
    v6 = CFlipManager::RemoveContent((FlipManagerObject *)((char *)this + 32), a2, a3);
    CPushLock::ReleaseLock((FlipManagerObject *)((char *)this + 40));
  }
  return (unsigned int)v6;
}
