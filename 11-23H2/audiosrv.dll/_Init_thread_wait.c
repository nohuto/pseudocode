/*
 * XREFs of _Init_thread_wait
 * Callers:
 *     _Init_thread_header
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall Init_thread_wait(DWORD dwMilliseconds)
{
  if ( qword_1801CF660 )
  {
    qword_1801CF660(&unk_1801CF628, &stru_1801CF638, dwMilliseconds);
  }
  else
  {
    LeaveCriticalSection(&stru_1801CF638);
    WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
    EnterCriticalSection(&stru_1801CF638);
  }
}
