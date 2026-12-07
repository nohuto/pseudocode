/*
 * XREFs of _Init_thread_wait
 * Callers:
 *     _Init_thread_header
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall Init_thread_wait(DWORD dwMilliseconds)
{
  if ( qword_18098CBA0 )
  {
    qword_18098CBA0(&unk_18098CB68, &stru_18098CB78, dwMilliseconds);
  }
  else
  {
    LeaveCriticalSection(&stru_18098CB78);
    WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
    EnterCriticalSection(&stru_18098CB78);
  }
}
