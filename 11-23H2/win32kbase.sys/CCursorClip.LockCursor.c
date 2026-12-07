/*
 * XREFs of ?LockCursor@CCursorClip@@QEAAXUtagRECT@@@Z
 * Callers:
 *     NtUserLockCursor
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?UpdateClipRect@CCursorClip@@AEAAXUtagRECT@@@Z
 *     __security_check_cookie
 *     PtInRect
 */

void __fastcall CCursorClip::LockCursor(CCursorClip *this, struct tagRECT *a2)
{
  struct tagRECT *v2; // rsi
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rcx
  LONG top; // r9d
  struct tagRECT v7; // [rsp+20h] [rbp-28h] BYREF

  v2 = (struct tagRECT *)gpCursorClip;
  CPushLock::AcquireLockExclusive((PULONG_PTR)(gpCursorClip + 32LL));
  if ( PtInRect(a2, *(POINT *)((char *)gpsi + 4960)) )
  {
    *(_QWORD *)&v7.left = v4;
    v5 = HIDWORD(v4);
  }
  else
  {
    top = a2->top;
    LODWORD(v4) = a2->left + (a2->right - a2->left) / 2;
    v7.left = v4;
    LODWORD(v5) = top + (a2->bottom - top) / 2;
    v7.top = v5;
  }
  v7.right = v4 + 1;
  v7.bottom = v5 + 1;
  CCursorClip::UpdateClipRect(v2, &v7);
  CPushLock::ReleaseLock((CPushLock *)&v2[2]);
}
