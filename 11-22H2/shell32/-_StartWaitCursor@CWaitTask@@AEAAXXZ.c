/*
 * XREFs of ?_StartWaitCursor@CWaitTask@@AEAAXXZ @ 0x1800EDFE0
 * Callers:
 *     ?s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z @ 0x1800CFF90 (-s_WaitBeforeCursing@CWaitTask@@CAXPEAXE@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CWaitTask::_StartWaitCursor(CWaitTask *this)
{
  DWORD CurrentThreadId; // eax
  bool v3; // al
  HCURSOR CursorW; // rax
  HCURSOR v5; // rax

  CurrentThreadId = GetCurrentThreadId();
  v3 = AttachThreadInput(*((_DWORD *)this + 8), CurrentThreadId, 1);
  *((_BYTE *)this + 36) = v3;
  if ( v3 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
    CursorW = LoadCursorW(0LL, (LPCWSTR)(*((_DWORD *)this + 10) != 0 ? 32650LL : 32514LL));
    v5 = SetCursor(CursorW);
    *((_BYTE *)this + 88) = 1;
    *((_QWORD *)this + 3) = v5;
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  }
}
