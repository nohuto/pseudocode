/*
 * XREFs of Fl6tpMapNonUnicastAddress
 * Callers:
 *     Fl6tMapAddress
 * Callees:
 *     memmove
 *     memset
 */

__int64 __fastcall Fl6tpMapNonUnicastAddress(void *a1, __int64 a2, __int64 a3)
{
  bool v4; // zf
  size_t v5; // r8

  v4 = *(_DWORD *)(a3 + 1016) == 2;
  v5 = *(unsigned __int8 *)(a3 + 1002);
  if ( v4 )
  {
    memmove(a1, (const void *)(v5 + a3 + 1316), v5);
  }
  else
  {
    memset(a1, 0, v5);
  }
  return 0LL;
}
