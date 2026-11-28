/*
 * XREFs of ?s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z @ 0x1800CFF90
 * Callers:
 *     <none>
 * Callees:
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x1800D00D0 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     ?_StartWaitCursor@CWaitTask@@AEAAXXZ @ 0x1800EDFE0 (-_StartWaitCursor@CWaitTask@@AEAAXXZ.c)
 *     ?_RestoreOldCursor@CWaitTask@@AEAAXXZ @ 0x1800EE0F0 (-_RestoreOldCursor@CWaitTask@@AEAAXXZ.c)
 */

void __fastcall CWaitTask::s_WaitBeforeCursing(void **a1, char a2)
{
  HWND v3; // rcx

  if ( a2 )
  {
    CWaitTask::_StartWaitCursor((CWaitTask *)a1);
    SHProcessMessagesUntilEvent(v3, a1[2], 0xFFFFFFFF);
    CWaitTask::_RestoreOldCursor((CWaitTask *)a1);
  }
  CWaitTask::Release((CWaitTask *)a1);
}
