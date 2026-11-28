/*
 * XREFs of wil::details::ScopeExitFn__lambda_3e30fa3d578919e79444505a888b6602___::_ScopeExitFn__lambda_3e30fa3d578919e79444505a888b6602___ @ 0x1802CA244
 * Callers:
 *     _NotesManager::MoveOutOfPenWorkspace_::_1_::dtor$0 @ 0x1802CEE6F (_NotesManager--MoveOutOfPenWorkspace_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ @ 0x1802E693C (-_HideNotesBackgroundWindow@NotesManager@@AEAAJXZ.c)
 */

void __fastcall wil::details::ScopeExitFn__lambda_3e30fa3d578919e79444505a888b6602___::_ScopeExitFn__lambda_3e30fa3d578919e79444505a888b6602___(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = NotesManager::_HideNotesBackgroundWindow(*(NotesManager **)a1);
    if ( v1 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAB6,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v1);
  }
}
