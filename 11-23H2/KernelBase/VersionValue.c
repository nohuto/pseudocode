/*
 * XREFs of VersionValue @ 0x1800ACEEC
 * Callers:
 *     SortGetToken @ 0x1800ACE58 (SortGetToken.c)
 *     SortGetHashCode @ 0x180143534 (SortGetHashCode.c)
 *     SortIsDefinedString @ 0x180143610 (SortIsDefinedString.c)
 * Callees:
 *     DefaultSortVersion @ 0x1800358D0 (DefaultSortVersion.c)
 */

__int64 __fastcall VersionValue(__int128 **a1)
{
  int v2; // eax

  if ( !a1 )
    return 122LL;
  if ( !*a1 )
  {
    *a1 = DefaultSortVersion();
    return 0LL;
  }
  v2 = *(_DWORD *)*a1;
  if ( v2 == 12 )
    return 0LL;
  return v2 != 32 ? 0x7A : 0;
}
