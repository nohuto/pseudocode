/*
 * XREFs of UnlockMFMWFPWindow
 * Callers:
 *     LockMFMWFPWindow
 *     MNCheckButtonDownState
 *     NtUserMNDragLeave
 *     xxxHandleMenuMessages
 *     xxxMNEndMenuStateInternal
 * Callees:
 *     IsMFMWFPWindow
 */

char __fastcall UnlockMFMWFPWindow(__int64 *a1)
{
  int v1; // eax
  _QWORD *v2; // r8

  LOBYTE(v1) = IsMFMWFPWindow(*a1);
  if ( v1 )
  {
    LOBYTE(v1) = HMAssignmentUnlock((__int64)v2);
  }
  else
  {
    *v2 = 0LL;
  }
  return v1;
}
