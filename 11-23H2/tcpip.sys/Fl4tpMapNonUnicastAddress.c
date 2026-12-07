/*
 * XREFs of Fl4tpMapNonUnicastAddress
 * Callers:
 *     Fl4tMapAddress
 * Callees:
 *     memmove
 */

__int64 __fastcall Fl4tpMapNonUnicastAddress(void *a1, __int64 a2, __int64 a3)
{
  if ( (*(_DWORD *)(a3 + 1028) & 2) == 0 )
  {
    return 1LL;
  }
  memmove(a1, (const void *)(*(unsigned __int8 *)(a3 + 1002) + a3 + 1316), *(unsigned __int8 *)(a3 + 1002));
  return 0LL;
}
