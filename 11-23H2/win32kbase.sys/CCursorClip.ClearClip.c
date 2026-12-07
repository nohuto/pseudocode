/*
 * XREFs of ?ClearClip@CCursorClip@@QEAAXXZ
 * Callers:
 *     ??1ForegroundChangeTracker@CActivationObjectManager@@QEAA@XZ
 *     NtUserClipCursor
 *     NtUserLockCursor
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?UpdateClipRect@CCursorClip@@AEAAXUtagRECT@@@Z
 */

void __fastcall CCursorClip::ClearClip(CCursorClip *this)
{
  __int64 v2; // rcx
  struct tagRECT v3; // [rsp+20h] [rbp-18h] BYREF

  CPushLock::AcquireLockExclusive((PULONG_PTR)this + 4);
  v2 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( !v2 )
  {
    v2 = *((_QWORD *)this + 3) - *((_QWORD *)this + 1);
  }
  if ( v2 )
  {
    v3 = *(struct tagRECT *)this;
    CCursorClip::UpdateClipRect((struct tagRECT *)this, &v3);
  }
  CPushLock::ReleaseLock((CCursorClip *)((char *)this + 32));
}
