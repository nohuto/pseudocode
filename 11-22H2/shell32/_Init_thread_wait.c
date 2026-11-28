/*
 * XREFs of _Init_thread_wait @ 0x1800EF9A4
 * Callers:
 *     _Init_thread_header @ 0x1800EF8E0 (_Init_thread_header.c)
 * Callees:
 *     <none>
 */

void __fastcall Init_thread_wait(DWORD dwMilliseconds)
{
  if ( qword_180825470 )
  {
    qword_180825470(&unk_180825438, &stru_180825448, dwMilliseconds);
  }
  else
  {
    LeaveCriticalSection(&stru_180825448);
    WaitForSingleObjectEx(hHandle, dwMilliseconds, 0);
    EnterCriticalSection(&stru_180825448);
  }
}
