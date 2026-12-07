/*
 * XREFs of _Init_thread_wait_v2
 * Callers:
 *     _Init_thread_header
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void Init_thread_wait_v2()
{
  if ( qword_1804078A8 )
  {
    qword_1804078A8(&unk_180407870, &stru_180407880, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&stru_180407880);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&stru_180407880);
  }
}
