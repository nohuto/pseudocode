/*
 * XREFs of ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x1802E693C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_3e30fa3d578919e79444505a888b6602___::_ScopeExitFn__lambda_3e30fa3d578919e79444505a888b6602___ @ 0x1802CA244 (wil--details--ScopeExitFn__lambda_3e30fa3d578919e79444505a888b6602___--_ScopeExitFn__lambda_3e30.c)
 *     ?MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ @ 0x1802CEA80 (-MoveOutOfPenWorkspace@NotesManager@@EEAAJXZ.c)
 *     ?_CloseApplication@NotesManager@@AEAAJXZ @ 0x1802E2150 (-_CloseApplication@NotesManager@@AEAAJXZ.c)
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017EE54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall NotesManager::_HideNotesBackgroundWindow(NotesManager *this)
{
  HWND v1; // rdi
  DWORD CurrentThreadId; // ebx
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (HWND)*((_QWORD *)this + 25);
  if ( v1 )
  {
    *((_QWORD *)this + 25) = 0LL;
    CurrentThreadId = GetCurrentThreadId();
    if ( GetWindowThreadProcessId(v1, 0LL) == CurrentThreadId )
    {
      if ( !DestroyWindow(v1) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x122D,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v3);
    }
    else
    {
      SendMessageW(v1, 0x401u, 0LL, 0LL);
    }
  }
  return 0LL;
}
