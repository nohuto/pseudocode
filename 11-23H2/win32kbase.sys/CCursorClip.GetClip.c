/*
 * XREFs of ?GetClip@CCursorClip@@QEBA?AUtagRECT@@XZ
 * Callers:
 *     NtUserGetClipCursor
 * Callees:
 *     ?AcquireLockShared@CPushLock@@QEBAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

struct tagRECT *__fastcall CCursorClip::GetClip(CCursorClip *this, struct tagRECT *__return_ptr retstr)
{
  CPushLock::AcquireLockShared((PULONG_PTR)this + 4);
  *retstr = *((struct tagRECT *)this + 1);
  CPushLock::ReleaseLock((CCursorClip *)((char *)this + 32));
  return retstr;
}
