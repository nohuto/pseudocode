/*
 * XREFs of ?zzzJournalAttach@@YAHPEAUtagTHREADINFO@@H@Z
 * Callers:
 *     NtUserRegisterSystemThread
 *     zzzSetWindowsHookEx
 *     zzzUnhookWindowsHookEx
 * Callees:
 *     zzzReattachThreads
 */

__int64 __fastcall zzzJournalAttach(struct tagTHREADINFO *a1, int a2)
{
  __int64 result; // rax
  __int64 v5; // r14
  _QWORD **v6; // rsi
  _QWORD *i; // rbx

  if ( a2 )
  {
    result = AllocQueue((__int64)a1, 0LL);
    v5 = result;
    if ( !result )
    {
      return result;
    }
    v6 = (_QWORD **)(*((_QWORD *)a1 + 58) + 176LL);
    for ( i = *v6; i != v6; i = (_QWORD *)*i )
    {
      if ( (*(_DWORD *)(i - 32) & 0x81) == 0 )
      {
        tagTHREADINFO::AssignAttachQueue((__int64)(i - 94), v5);
      }
    }
  }
  zzzReattachThreads(a2 != 0, 0LL, 0LL);
  return 1LL;
}
