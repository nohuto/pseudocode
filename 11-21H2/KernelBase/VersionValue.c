/*
 * XREFs of VersionValue @ 0x18007AE1C
 * Callers:
 *     SortGetToken @ 0x18007AD88 (SortGetToken.c)
 *     SortGetHashCode @ 0x180110864 (SortGetHashCode.c)
 *     SortIsDefinedString @ 0x180110940 (SortIsDefinedString.c)
 * Callees:
 *     DefaultSortVersion @ 0x18004DA00 (DefaultSortVersion.c)
 */

__int64 __fastcall VersionValue(__int128 **a1)
{
  __int128 *v1; // rax

  if ( a1 )
  {
    v1 = *a1;
    if ( !*a1 )
    {
      *a1 = DefaultSortVersion();
      return 0LL;
    }
    if ( *(_DWORD *)v1 == 12 || *(_DWORD *)v1 == 32 )
      return 0LL;
  }
  return 122LL;
}
