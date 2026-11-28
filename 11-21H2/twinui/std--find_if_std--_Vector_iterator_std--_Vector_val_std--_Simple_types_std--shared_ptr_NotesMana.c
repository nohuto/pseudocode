/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_8475d1d852b578ba6baa2d74cdefacd9___ @ 0x1802C9CDC
 * Callers:
 *     ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x1802E92C0 (-_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z.c)
 * Callees:
 *     _anonymous_namespace_::MatchesWindow @ 0x1802CE40C (_anonymous_namespace_--MatchesWindow.c)
 */

__int64 **__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_NotesManager::ViewInfo_________lambda_8475d1d852b578ba6baa2d74cdefacd9___(
        __int64 **a1,
        __int64 *a2,
        __int64 *a3,
        __int128 *a4)
{
  __int64 *i; // rdi
  __int64 v7; // rax
  __int64 **result; // rax
  __int128 v9; // [rsp+20h] [rbp-18h]
  char v10; // [rsp+40h] [rbp+8h] BYREF

  v9 = *a4;
  for ( i = a2; i != a3; i += 2 )
  {
    ++**((_DWORD **)&v9 + 1);
    v7 = *i;
    v10 = 0;
    if ( !(unsigned int)anonymous_namespace_::MatchesWindow(*(_QWORD *)(v7 + 24), *(_QWORD *)(v7 + 32), v9, &v10) && v10 )
      break;
  }
  result = a1;
  *a1 = i;
  return result;
}
