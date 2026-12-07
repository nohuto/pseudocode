/*
 * XREFs of ?RemovePoolBuffer@FlipManagerObject@@QEAAJ_K@Z
 * Callers:
 *     NtFlipObjectRemovePoolBuffer
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?RemovePoolBuffer@CFlipManager@@QEAAJ_K@Z
 */

__int64 __fastcall FlipManagerObject::RemovePoolBuffer(FlipManagerObject *this, __int64 a2)
{
  int v4; // ebx

  v4 = CPushLock::AcquireLockExclusive((PULONG_PTR)this + 5);
  if ( v4 >= 0 )
  {
    v4 = CFlipManager::RemovePoolBuffer((FlipManagerObject *)((char *)this + 32), a2);
    CPushLock::ReleaseLock((FlipManagerObject *)((char *)this + 40));
  }
  return (unsigned int)v4;
}
