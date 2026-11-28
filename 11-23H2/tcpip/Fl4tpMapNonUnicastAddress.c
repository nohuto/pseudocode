/*
 * XREFs of Fl4tpMapNonUnicastAddress @ 0x1C01C38C0
 * Callers:
 *     Fl4tMapAddress @ 0x1C01C3800 (Fl4tMapAddress.c)
 * Callees:
 *     memmove @ 0x1C00D4E40 (memmove.c)
 */

__int64 __fastcall Fl4tpMapNonUnicastAddress(void *a1, __int64 a2, __int64 a3)
{
  if ( (*(_DWORD *)(a3 + 1028) & 2) == 0 )
    return 1LL;
  memmove(a1, (const void *)(*(unsigned __int8 *)(a3 + 1002) + a3 + 1316), *(unsigned __int8 *)(a3 + 1002));
  return 0LL;
}
