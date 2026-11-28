/*
 * XREFs of _Init_thread_wait @ 0x18016B594
 * Callers:
 *     _Init_thread_header @ 0x18016B4D0 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_wait(DWORD dwMilliseconds)
{
  if ( qword_180454430 )
  {
    qword_180454430(&unk_1804543F8, &CriticalSection, dwMilliseconds);
  }
  else
  {
    LeaveCriticalSection(&CriticalSection);
    WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
    EnterCriticalSection(&CriticalSection);
  }
}
