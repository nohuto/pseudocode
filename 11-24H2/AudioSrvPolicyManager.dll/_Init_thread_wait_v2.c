/*
 * XREFs of _Init_thread_wait_v2
 * Callers:
 *     _Init_thread_header
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void Init_thread_wait_v2()
{
  if ( qword_180069010 )
  {
    qword_180069010(&unk_180068FD8, &stru_180068FE8, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&stru_180068FE8);
    WaitForSingleObjectEx(hHandle, 0x64u, 0);
    EnterCriticalSection(&stru_180068FE8);
  }
}
