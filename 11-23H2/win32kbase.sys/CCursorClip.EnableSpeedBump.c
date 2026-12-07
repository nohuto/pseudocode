/*
 * XREFs of ?EnableSpeedBump@CCursorClip@@QEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

void __fastcall CCursorClip::EnableSpeedBump(CCursorClip *this, char a2)
{
  CPushLock::AcquireLockExclusive((PULONG_PTR)this + 4);
  *((_BYTE *)this + 277) = a2;
  CPushLock::ReleaseLock((CCursorClip *)((char *)this + 32));
}
