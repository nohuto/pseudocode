/*
 * XREFs of _Init_thread_wait @ 0x18010A214
 * Callers:
 *     _Init_thread_header @ 0x18010A150 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_wait(DWORD dwMilliseconds)
{
  if ( qword_180756450 )
  {
    qword_180756450(&unk_180756418, &stru_180756428, dwMilliseconds);
  }
  else
  {
    LeaveCriticalSection(&stru_180756428);
    WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
    EnterCriticalSection(&stru_180756428);
  }
}
