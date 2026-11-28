/*
 * XREFs of _Init_thread_wait @ 0x18000FDB4
 * Callers:
 *     _Init_thread_header @ 0x18000FCF0 (_Init_thread_header.c)
 * Callees:
 *     <none>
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
