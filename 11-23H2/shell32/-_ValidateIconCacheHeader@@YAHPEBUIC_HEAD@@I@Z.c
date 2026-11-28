/*
 * XREFs of ?_ValidateIconCacheHeader@@YAHPEBUIC_HEAD@@I@Z @ 0x180071444
 * Callers:
 *     IconCacheRestore @ 0x1800722AC (IconCacheRestore.c)
 * Callees:
 *     memcmp_0 @ 0x1801690AC (memcmp_0.c)
 */

_BOOL8 __fastcall _ValidateIconCacheHeader(const struct IC_HEAD *a1, int a2)
{
  __int64 v3; // rcx
  __int64 v4; // rax

  if ( *(_DWORD *)a1 != 72
    || *((_DWORD *)a1 + 2) != 1287
    || *((_DWORD *)a1 + 1) != 879651159
    || *((_DWORD *)a1 + 3) != 10586
    || *((_DWORD *)a1 + 5) != a2
    || *((_DWORD *)a1 + 4) != (unsigned int)SHGetCurColorRes() )
  {
    return 0LL;
  }
  v4 = Global_WindowsStorage_Untyped_rgshil(v3);
  return memcmp_0((char *)a1 + 24, (const void *)(v4 + 48), 0x30uLL) == 0;
}
