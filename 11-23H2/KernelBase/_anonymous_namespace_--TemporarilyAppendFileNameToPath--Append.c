/*
 * XREFs of _anonymous_namespace_::TemporarilyAppendFileNameToPath::Append @ 0x18015C358
 * Callers:
 *     ?Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z @ 0x18015CA04 (-Visit@DirectoryTreeWalker@Common@@AEAAJ_KPEAGPEBU_WIN32_FIND_DATAW@@PEAJ@Z.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180007940 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall anonymous_namespace_::TemporarilyAppendFileNameToPath::Append(__int64 a1, char *a2)
{
  unsigned __int64 v2; // r8
  __int64 v3; // r9
  unsigned __int64 v4; // rbx
  __int64 result; // rax
  unsigned __int64 *v6; // r11

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)&a2[2 * v2] );
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 + 1 > 0x7FFF - v2 && v2 + v3 + 1 > 0x7FFF && v2 > 0x7FFF )
    return 206LL;
  v4 = v2 + v3 + 1;
  if ( v4 > 0x7FFF )
    return 206LL;
  *(_WORD *)(*(_QWORD *)(a1 + 16) + 2 * v3) = 92;
  RtlStringCchCopyW(
    (char *)(*(_QWORD *)(a1 + 16) + 2 * (*(_QWORD *)(a1 + 8) + 1LL)),
    0x7FFF - (*(_QWORD *)(a1 + 8) + 1LL),
    a2);
  result = 0LL;
  *v6 = v4;
  return result;
}
