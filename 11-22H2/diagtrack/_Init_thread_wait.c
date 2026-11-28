/*
 * XREFs of _Init_thread_wait @ 0x18016BCC4
 * Callers:
 *     _Init_thread_header @ 0x18016BC00 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_wait(DWORD dwMilliseconds)
{
  if ( qword_180457430 )
  {
    qword_180457430(&unk_1804573F8, &CriticalSection, dwMilliseconds);
  }
  else
  {
    LeaveCriticalSection(&CriticalSection);
    WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
    EnterCriticalSection(&CriticalSection);
  }
}
