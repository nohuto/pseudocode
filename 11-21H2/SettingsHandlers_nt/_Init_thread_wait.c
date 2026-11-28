/*
 * XREFs of _Init_thread_wait @ 0x1800127C4
 * Callers:
 *     _Init_thread_header @ 0x180012700 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_wait(DWORD dwMilliseconds)
{
  if ( qword_18033AA90 )
  {
    qword_18033AA90(&unk_18033AA58, &stru_18033AA68, dwMilliseconds);
  }
  else
  {
    LeaveCriticalSection(&stru_18033AA68);
    WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
    EnterCriticalSection(&stru_18033AA68);
  }
}
