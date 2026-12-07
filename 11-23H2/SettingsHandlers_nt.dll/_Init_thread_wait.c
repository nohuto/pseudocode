/*
 * XREFs of _Init_thread_wait
 * Callers:
 *     _Init_thread_header
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall Init_thread_wait(DWORD dwMilliseconds)
{
  if ( qword_180381DB8 )
  {
    qword_180381DB8(&unk_180381D80, &stru_180381D90, dwMilliseconds);
  }
  else
  {
    LeaveCriticalSection(&stru_180381D90);
    WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
    EnterCriticalSection(&stru_180381D90);
  }
}
