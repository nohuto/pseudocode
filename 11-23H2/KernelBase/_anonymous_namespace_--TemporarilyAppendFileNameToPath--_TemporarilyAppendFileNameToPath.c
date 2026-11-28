/*
 * XREFs of _anonymous_namespace_::TemporarilyAppendFileNameToPath::_TemporarilyAppendFileNameToPath @ 0x18015C334
 * Callers:
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x18015CA04 (-Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall anonymous_namespace_::TemporarilyAppendFileNameToPath::_TemporarilyAppendFileNameToPath(
        unsigned __int64 *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 result; // rax

  v1 = a1[1];
  if ( *a1 > v1 )
  {
    *(_WORD *)(a1[2] + 2 * v1) = 0;
    result = a1[1];
    *a1 = result;
  }
  return result;
}
