/*
 * XREFs of Fl6tpMapNonUnicastAddress @ 0x1C01B8870
 * Callers:
 *     Fl6tMapAddress @ 0x1C01B86C0 (Fl6tMapAddress.c)
 * Callees:
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall Fl6tpMapNonUnicastAddress(void *a1, __int64 a2, __int64 a3)
{
  bool v4; // zf
  size_t v5; // r8

  v4 = *(_DWORD *)(a3 + 1008) == 2;
  v5 = *(unsigned __int8 *)(a3 + 994);
  if ( v4 )
    memmove(a1, (const void *)(v5 + a3 + 1308), v5);
  else
    memset(a1, 0, v5);
  return 0LL;
}
