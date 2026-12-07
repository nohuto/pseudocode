/*
 * XREFs of ?SetClip@CCursorClip@@QEAAXUtagRECT@@@Z
 * Callers:
 *     NtUserClipCursor
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?UpdateClipRect@CCursorClip@@AEAAXUtagRECT@@@Z
 */

void __fastcall CCursorClip::SetClip(CCursorClip *this, struct tagRECT *a2)
{
  struct tagRECT v4; // [rsp+20h] [rbp-18h] BYREF

  CPushLock::AcquireLockExclusive((PULONG_PTR)this + 4);
  v4 = *a2;
  CCursorClip::UpdateClipRect((struct tagRECT *)this, &v4);
  CPushLock::ReleaseLock((CCursorClip *)((char *)this + 32));
}
