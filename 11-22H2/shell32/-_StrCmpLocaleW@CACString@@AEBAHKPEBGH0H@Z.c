/*
 * XREFs of ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x1801C8BB2
 * Callers:
 *     ?_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z @ 0x1801D6DD0 (-_DpaCompare@CACBackgroundJob@@KAHPEBX0_J@Z.c)
 *     ?_DPACompareSortIndex@CAutoComplete@@KAHPEBX0_J@Z @ 0x1804A14B0 (-_DPACompareSortIndex@CAutoComplete@@KAHPEBX0_J@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1804A4340 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1804A4A28 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z @ 0x1805B53B8 (-CompareAllWords@CACString@@QEAAHPEBGPEAVCACWordBreaker@@@Z.c)
 *     ?_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z @ 0x1805B5FA4 (-_MungeACList@CACBackgroundJob@@IEAAXPEAU_DPA@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CACString::_StrCmpLocaleW(
        CACString *this,
        DWORD a2,
        const unsigned __int16 *a3,
        int a4,
        const unsigned __int16 *lpString2,
        int cchCount2)
{
  LCID ThreadLocale; // eax
  int v10; // eax

  ThreadLocale = GetThreadLocale();
  v10 = CompareStringW(ThreadLocale, a2, a3, a4, lpString2, cchCount2);
  if ( !v10 )
    v10 = CompareStringW(0x800u, a2, a3, a4, lpString2, cchCount2);
  return (unsigned int)(v10 - 2);
}
