/*
 * XREFs of ?path_is_dot_or_dotdot@wil@@YA_NPEB_W@Z @ 0x180175E14
 * Callers:
 *     ?RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@wil@@QEAX@Z @ 0x180189490 (-RemoveDirectoryRecursiveNoThrow@wilpatch@@YAJPEB_WW4RemoveDirectoryOptions@wil@@QEAX@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall wil::path_is_dot_or_dotdot(wil *this, const wchar_t *a2)
{
  char result; // al

  result = 0;
  if ( *(_WORD *)this == 46 && (!*((_WORD *)this + 1) || *((_WORD *)this + 1) == 46 && !*((_WORD *)this + 2)) )
    return 1;
  return result;
}
