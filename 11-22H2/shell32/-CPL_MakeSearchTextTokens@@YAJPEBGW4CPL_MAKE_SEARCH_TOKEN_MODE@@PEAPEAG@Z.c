/*
 * XREFs of ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z @ 0x1803B202C
 * Callers:
 *     ?CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2@@PEAPEAU1@@Z @ 0x1803B25E4 (-CPL_TokenizeDisjunctiveNormalFormWordPrefixCondition@@YAJPEAUICondition@@PEAUIConditionFactory2.c)
 *     ?SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z @ 0x18047F160 (-SetQueryText@CTasksFolder@@UEAAJPEBGPEAUICondition@@@Z.c)
 *     ?_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ @ 0x18051DC84 (-_GetSearchQuery@CControlPanelCategoryModuleInner@@AEAAJXZ.c)
 *     ?_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@@PEBGPEAW4TASKMATCH@@@Z @ 0x1805456E4 (-_SearchTask@CControlPanelTasks@@CA_NPEAUCONTROLPANELTASK@@PEAUTASKWITHOVERRIDE@@PEAUICondition@.c)
 *     ?AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_N@Z @ 0x1805A83AC (-AppletMatchesQuery@CControlPanelAppletList@@SA_NPEAVCControlPanelItem@@PEBGPEAUICondition@@PEA_.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x180298EF4 (-DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z.c)
 *     ?GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@PEAW4SPECIAL_SCRIPTS_FOUND_FLAGS@@@Z @ 0x1803B2F98 (-GetNonSpacedOverrideLocaleScripts@CScriptAutoDetection@@QEAAJPEBGKPEAKPEAW4AMBIGUOUS_CJK_TEXT@@.c)
 *     ?MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z @ 0x1803BA138 (-MakeSearchTokenString@@YAJKPEBGW4MAKE_SEARCH_TOKEN_STRING_MODE@@PEAPEAG@Z.c)
 *     ?IsNonSpaceLanguageWithWordBreaker@@YA_NK@Z @ 0x180695AE8 (-IsNonSpaceLanguageWithWordBreaker@@YA_NK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CPL_MakeSearchTextTokens(const unsigned __int16 *a1, int a2, char **a3)
{
  void *v6; // rbx
  int NonSpacedOverrideLocaleScripts; // r14d
  unsigned __int64 v8; // rsi
  __int64 v9; // rax
  unsigned __int16 ThreadLocale; // ax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned int v13; // edi
  __int64 v14; // rdx
  __int64 v15; // rcx
  void *v16; // rdi
  __int64 v17; // rax
  enum AMBIGUOUS_CJK_TEXT *v19; // [rsp+20h] [rbp-30h]
  unsigned int v20; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v21[4]; // [rsp+34h] [rbp-1Ch] BYREF
  LPVOID pv; // [rsp+38h] [rbp-18h] BYREF

  v6 = 0LL;
  *a3 = 0LL;
  NonSpacedOverrideLocaleScripts = -2147467259;
  v8 = -1LL;
  v9 = -1LL;
  do
    ++v9;
  while ( a1[v9] );
  if ( v9 )
  {
    ThreadLocale = GetThreadLocale();
    NonSpacedOverrideLocaleScripts = CScriptAutoDetection::GetNonSpacedOverrideLocaleScripts(
                                       (CScriptAutoDetection *)&g_scriptAutoDetection,
                                       a1,
                                       ThreadLocale | 0x400u,
                                       &v20,
                                       (enum AMBIGUOUS_CJK_TEXT *)&pv,
                                       (enum SPECIAL_SCRIPTS_FOUND_FLAGS *)v21);
    if ( NonSpacedOverrideLocaleScripts >= 0 )
    {
      v13 = v20;
      if ( v20 == 1042 )
      {
        if ( (v21[0] & 2) != 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          NonSpacedOverrideLocaleScripts = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
                                             (PMAPPING_SERVICE_INFO *)&g_koreanDecomposition,
                                             a1,
                                             (char **)&pv);
          if ( NonSpacedOverrideLocaleScripts < 0 )
            v6 = pv;
          else
            *a3 = (char *)pv;
          CoTaskMemFree(v6);
        }
        else
        {
          do
            ++v8;
          while ( a1[v8] );
          return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v12, v11, a1, v8, (__int64)v19, a3);
        }
      }
      else if ( IsNonSpaceLanguageWithWordBreaker(v20) )
      {
        pv = 0LL;
        CoTaskMemFree(0LL);
        NonSpacedOverrideLocaleScripts = MakeSearchTokenString(v13, a1, a2 != 0, &pv);
        v16 = pv;
        if ( NonSpacedOverrideLocaleScripts >= 0 )
        {
          v17 = -1LL;
          do
            ++v17;
          while ( *((_WORD *)pv + v17) );
          if ( v17 )
          {
            v16 = 0LL;
            *a3 = (char *)pv;
          }
          else
          {
            do
              ++v8;
            while ( a1[v8] );
            NonSpacedOverrideLocaleScripts = _AllocStringWorker<CTCoAllocPolicy>(v15, v14, a1, v8, (__int64)v19, a3);
          }
        }
        CoTaskMemFree(v16);
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)NonSpacedOverrideLocaleScripts;
}
