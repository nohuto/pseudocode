/*
 * XREFs of _Init_thread_wait
 * Callers:
 *     _Init_thread_header
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall Init_thread_wait(DWORD dwMilliseconds)
{
  if ( qword_180825428 )
  {
    qword_180825428(&unk_1808253F0, &stru_180825400, dwMilliseconds);
  }
  else
  {
    LeaveCriticalSection(&stru_180825400);
    WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
    EnterCriticalSection(&stru_180825400);
  }
}
