/*
 * XREFs of _Init_thread_wait
 * Callers:
 *     _Init_thread_header
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall Init_thread_wait(DWORD dwMilliseconds)
{
  if ( qword_1400D0140 )
  {
    qword_1400D0140(&unk_1400D0108, &CriticalSection, dwMilliseconds);
  }
  else
  {
    LeaveCriticalSection(&CriticalSection);
    WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
    EnterCriticalSection(&CriticalSection);
  }
}
