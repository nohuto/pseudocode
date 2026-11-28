/*
 * XREFs of sub_180156A58 @ 0x180156A58
 * Callers:
 *     RefreshPackageInfo @ 0x180157E50 (RefreshPackageInfo.c)
 * Callees:
 *     sub_180014D78 @ 0x180014D78 (sub_180014D78.c)
 *     sub_180014DE4 @ 0x180014DE4 (sub_180014DE4.c)
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 */

char __fastcall sub_180156A58(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  _DWORD *v5; // rax
  const WCHAR *v6; // rax
  int v7; // r10d

  v2 = 0;
  if ( !*(_DWORD *)(a1 + 12) )
    return 0;
  while ( 1 )
  {
    v5 = sub_180014DE4(a1, v2);
    v6 = (const WCHAR *)sub_180014D78((__int64)(v5 + 2));
    if ( CompareStringOrdinal(v6, v7 - 1, a2, -1, 1) == 2 )
      break;
    if ( ++v2 >= *(_DWORD *)(a1 + 12) )
      return 0;
  }
  return 1;
}
