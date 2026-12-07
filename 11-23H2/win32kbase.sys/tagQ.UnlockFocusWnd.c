/*
 * XREFs of ?UnlockFocusWnd@tagQ@@QEAAPEAUtagWND@@XZ
 * Callers:
 *     zzzDestroyQueue
 * Callees:
 *     HMAssignmentUnlockWorker
 */

struct tagWND *__fastcall tagQ::UnlockFocusWnd(tagQ *this)
{
  __int64 i; // rdx

  for ( i = *((_QWORD *)this + 60); i; i = *(_QWORD *)(i + 1536) )
  {
    *(_QWORD *)(*(_QWORD *)(i + 456) + 32LL) = 0LL;
  }
  return (struct tagWND *)HMAssignmentUnlockWorker((__int64 *)this + 15);
}
