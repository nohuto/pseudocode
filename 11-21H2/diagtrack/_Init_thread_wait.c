/*
 * XREFs of _Init_thread_wait @ 0x18017D964
 * Callers:
 *     _Init_thread_header @ 0x18017D8A0 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_wait(DWORD dwMilliseconds)
{
  if ( qword_180403228 )
  {
    qword_180403228(&unk_1804031F0, &CriticalSection, dwMilliseconds);
  }
  else
  {
    LeaveCriticalSection(&CriticalSection);
    WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
    EnterCriticalSection(&CriticalSection);
  }
}
