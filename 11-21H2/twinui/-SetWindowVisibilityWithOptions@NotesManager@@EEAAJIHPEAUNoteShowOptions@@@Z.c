/*
 * XREFs of ?SetWindowVisibilityWithOptions@NotesManager@@EEAAJIHPEAUNoteShowOptions@@@Z @ 0x1802D0DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x1802EA0CC (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 */

__int64 __fastcall NotesManager::SetWindowVisibilityWithOptions(
        NotesManager *this,
        unsigned int a2,
        int a3,
        struct NoteShowOptions *a4)
{
  bool v5; // [rsp+30h] [rbp+8h] BYREF
  char v6; // [rsp+31h] [rbp+9h]

  if ( *((_BYTE *)this + 544) )
    return 0LL;
  v6 = 1;
  v5 = *(_DWORD *)a4 != 0;
  return NotesManager::_SetWindowVisibility(
           (NotesManager *)((char *)this - 136),
           a2,
           a3 == 1,
           (const struct NotesManager::NoteShowPreferences *)&v5);
}
