/*
 * XREFs of ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800AA980
 * Callers:
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180019370 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ?Initialize@CCommandStateBase@@UEAAJPEBGPEAUIPropertyBag@@@Z @ 0x180025C10 (-Initialize@CCommandStateBase@@UEAAJPEBGPEAUIPropertyBag@@@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800AA56C (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z @ 0x1800AA620 (-ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z.c)
 *     ?AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z @ 0x1800FB294 (-AppendStrippedId@CTaskXmlFile@@QEAAJPEBG@Z.c)
 *     ?_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@Z @ 0x1800FE550 (-_LoadTaskConditionParams@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUINamedPropertyStore@@@.c)
 *     ?_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z @ 0x1800FE8C8 (-_LoadTaskCondition@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAPEAUITaskCondition@@@Z.c)
 *     ?_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z @ 0x1800FF0D0 (-_LoadAppletTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEBG@Z.c)
 *     GetShellItemsAsTextHGLOBAL @ 0x180260940 (GetShellItemsAsTextHGLOBAL.c)
 *     ?BuildName@@YAJPEBG00HHPEAPEAG@Z @ 0x18029AA1C (-BuildName@@YAJPEBG00HHPEAPEAG@Z.c)
 *     ?_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@Z @ 0x1803145AC (-_OpenOrCreateResource@CSimpleItemResources@@AEAAJPEBUSHELL_ITEM_RESOURCE@@_NAEBU_GUID@@PEAPEAX@.c)
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z @ 0x1803A1DDC (-_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     StringExHandleOtherFlagsW @ 0x1801F1AE4 (StringExHandleOtherFlagsW.c)
 */

__int64 __fastcall StringCchCopyNExW(
        STRSAFE_LPWSTR pszDest,
        size_t a2,
        char *a3,
        unsigned __int64 a4,
        unsigned __int16 **a5,
        unsigned __int64 *a6,
        DWORD dwFlags)
{
  int v10; // edx
  size_t v11; // r8
  unsigned __int64 v12; // rbx
  STRSAFE_LPWSTR v13; // rsi
  unsigned int v14; // edi
  unsigned __int64 v15; // r9
  size_t v16; // rax
  signed __int64 v17; // r10
  STRSAFE_LPWSTR v18; // rdx
  wchar_t v19; // cx
  __int64 result; // rax
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+30h] [rbp-48h] BYREF
  size_t pcchRemaining; // [rsp+38h] [rbp-40h] BYREF

  v10 = 0;
  v11 = 2147942487LL;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( !pszDest && a2 || a2 > 0x7FFFFFFF )
      v10 = -2147024809;
  }
  else if ( a2 - 1 > 0x7FFFFFFE )
  {
    v10 = -2147024809;
  }
  if ( v10 >= 0 )
  {
    v12 = a2;
    v13 = pszDest;
    pcchRemaining = a2;
    ppszDestEnd = pszDest;
    if ( a4 >= 0x7FFFFFFF )
      goto LABEL_28;
    if ( (dwFlags & 0x100) != 0 && !a3 )
    {
      a3 = (char *)&pszStart;
      a4 = 0LL;
    }
    v14 = 0;
    if ( (dwFlags & 0xFFFFE000) != 0 )
    {
LABEL_28:
      v14 = -2147024809;
      if ( a2 )
        *pszDest = 0;
    }
    else
    {
      if ( a2 )
      {
        v15 = a4 - a2;
        v16 = a2;
        v17 = a3 - (char *)pszDest;
        v18 = pszDest;
        v11 = 0LL;
        while ( v15 + v16 )
        {
          v19 = *(STRSAFE_LPWSTR)((char *)v18 + v17);
          if ( !v19 )
            break;
          *v18 = v19;
          ++v11;
          ++v18;
          if ( !--v16 )
          {
            *(v18 - 1) = 0;
            v13 = &pszDest[v11 - 1];
            v12 = a2 - (v11 - 1);
            ppszDestEnd = v13;
            v14 = -2147024774;
            pcchRemaining = v12;
            goto LABEL_34;
          }
        }
        v12 = a2 - v11;
        *v18 = 0;
        v13 = &pszDest[v11];
        if ( (dwFlags & 0x200) != 0 && v12 > 1 && 2 * v12 > 2 )
          memset_0(v13 + 1, (unsigned __int8)dwFlags, 2 * v12 - 2);
        goto LABEL_18;
      }
      if ( !a4 || !*(_WORD *)a3 )
      {
LABEL_18:
        if ( a5 )
          *a5 = v13;
        result = v14;
        if ( a6 )
          *a6 = v12;
        return result;
      }
      v14 = -2147024774;
      if ( !pszDest )
        v14 = -2147024809;
    }
LABEL_34:
    if ( (dwFlags & 0x1C00) != 0 && a2 )
    {
      StringExHandleOtherFlagsW(pszDest, 2 * a2, v11, &ppszDestEnd, &pcchRemaining, dwFlags);
      v13 = ppszDestEnd;
      v12 = pcchRemaining;
    }
    if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147024774 )
      return v14;
    goto LABEL_18;
  }
  result = (unsigned int)v10;
  if ( a2 )
    *pszDest = 0;
  return result;
}
