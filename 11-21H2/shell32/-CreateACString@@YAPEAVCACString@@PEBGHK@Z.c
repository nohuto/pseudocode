/*
 * XREFs of ?CreateACString@@YAPEAVCACString@@PEBGHK@Z @ 0x18051D48C
 * Callers:
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x18041E398 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z @ 0x18051DBD0 (-_AddToList@CACBackgroundJob@@IEAAHPEBGHKPEAU_DPA@@PEAK@Z.c)
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180070AFC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Release@CACString@@QEAAKXZ @ 0x18051D910 (-Release@CACString@@QEAAKXZ.c)
 */

void **__fastcall CreateACString(WCHAR *a1, int a2, int a3)
{
  void **v6; // rax
  void **v7; // rbx
  int v8; // r14d
  unsigned __int64 v9; // r12
  void *v10; // rcx

  v6 = (void **)operator new(0x18uLL);
  v7 = v6;
  if ( !v6 )
    return 0LL;
  v6[2] = 0LL;
  v8 = lstrlenW(a1);
  v9 = v8 + 1;
  if ( _AllocArray<unsigned short,CTLocalAllocPolicy>(v10, 0x40u, v9, v7 + 2) < 0 )
  {
    CACString::Release((CACString *)v7);
    return 0LL;
  }
  StringCchCopyW((char *)v7[2], v9, (char *)a1);
  *((_DWORD *)v7 + 3) = a3;
  *(_DWORD *)v7 = 1;
  *((_DWORD *)v7 + 1) = v8;
  *((_DWORD *)v7 + 2) = a2;
  return v7;
}
