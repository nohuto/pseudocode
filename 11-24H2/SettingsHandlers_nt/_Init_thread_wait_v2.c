/*
 * XREFs of _Init_thread_wait_v2 @ 0x180061460
 * Callers:
 *     _Init_thread_header @ 0x1800613B0 (_Init_thread_header.c)
 * Callees:
 *     <none>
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
