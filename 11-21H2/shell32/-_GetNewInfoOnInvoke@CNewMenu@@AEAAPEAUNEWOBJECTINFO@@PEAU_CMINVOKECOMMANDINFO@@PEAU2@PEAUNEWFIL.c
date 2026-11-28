/*
 * XREFs of ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1805498CC
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180547CB0 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x180014E88 (-_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x180015C74 (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180016810 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_N.c)
 *     StateRepoNewMenuCache_GetNewMenuEntries @ 0x18003C808 (StateRepoNewMenuCache_GetNewMenuEntries.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x18004FC54 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z @ 0x18004FEA4 (-_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIImeCompatibleChangedSink@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIImeCompatibleChangedSink@@@@@@QEAAXXZ @ 0x180058274 (-RemoveAll@-$CTSimpleArray@PEAUIImeCompatibleChangedSink@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUII.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?FreeNewMenuEntries@@YAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x1800E32D4 (-FreeNewMenuEntries@@YAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSimpleArrayStandar.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1801FF25C (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x180546CAC (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
 *     ?GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1805479A8 (-GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialRibbonNewMenuInvoke@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180548044 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialRibbonNewMenuInvoke@@@details@w.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1805495C4 (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
struct NEWOBJECTINFO *__fastcall CNewMenu::_GetNewInfoOnInvoke(
        CNewMenu *this,
        struct _CMINVOKECOMMANDINFO *a2,
        struct NEWOBJECTINFO *a3,
        struct NEWFILEINFO *a4)
{
  struct NEWFILEINFO *v4; // r14
  unsigned int v8; // r15d
  struct NEWOBJECTINFO *ItemData; // rbx
  WCHAR *hwnd; // rdi
  int *v11; // rax
  int v12; // r15d
  unsigned int v13; // r14d
  int v14; // eax
  char v15; // r14
  EVENT_DESCRIPTOR **v16; // rdi
  unsigned int v18[2]; // [rsp+30h] [rbp-A9h] BYREF
  char v19; // [rsp+38h] [rbp-A1h]
  void *ppvOut; // [rsp+40h] [rbp-99h] BYREF
  _QWORD v21[5]; // [rsp+48h] [rbp-91h] BYREF
  WCHAR pwszDst[56]; // [rsp+70h] [rbp-69h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v4 = a4;
  ppvOut = a4;
  v8 = 0;
  ItemData = 0LL;
  if ( a2->lpVerb < (LPCSTR)0x10000 )
  {
    ItemData = CNewMenu::_GetItemData(
                 this,
                 *((HMENU *)this + 7),
                 (__int64)a3,
                 LODWORD(a2->lpVerb) + *((_DWORD *)this + 16));
LABEL_26:
    if ( !ItemData )
      return ItemData;
    goto LABEL_27;
  }
  if ( (int)SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_180623860, v18) < 0 )
  {
    if ( a2->cbSize < 0x60 || (a2->fMask & 0x4000) == 0 || (hwnd = (WCHAR *)a2[1].hwnd) == 0LL )
    {
      if ( !SHAnsiToUnicode(a2->lpVerb, pwszDst, 50) )
        return ItemData;
      hwnd = pwszDst;
    }
  }
  else if ( v18[0] == 1 )
  {
    hwnd = (WCHAR *)L"Folder";
  }
  else
  {
    if ( v18[0] != 2 )
      return ItemData;
    hwnd = (WCHAR *)L".lnk";
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialRibbonNewMenuInvoke>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CentennialRibbonNewMenuInvoke>::GetImpl'::`2'::impl,
    1u);
  memset(v21, 0, 32);
  *(_QWORD *)v18 = v21;
  v19 = 1;
  if ( (int)StateRepoNewMenuCache_GetNewMenuEntries((__int64)v21) >= 0 )
  {
    CNewMenu::BuildNewObjectInfoCache((LPCITEMIDLIST *)this, (__int64)v21);
    v11 = (int *)*((_QWORD *)this + 11);
    if ( v11 )
    {
      v12 = *v11;
      v13 = 0;
      if ( *v11 > 0 )
      {
        while ( 1 )
        {
          *(_QWORD *)v18 = DPA_GetPtr(*((HDPA *)this + 11), v13);
          if ( CompareStringOrdinal((LPCWCH)(*(_QWORD *)v18 + 3016LL), -1, hwnd, -1, 1) == 2 )
            break;
          if ( (int)++v13 >= v12 )
            goto LABEL_19;
        }
        ItemData = *(struct NEWOBJECTINFO **)v18;
      }
LABEL_19:
      v4 = (struct NEWFILEINFO *)ppvOut;
      v8 = 0;
    }
  }
  FreeNewMenuEntries(v21);
  CTSimpleArray<IImeCompatibleChangedSink *,4294967294,CTPolicyCoTaskMem<IImeCompatibleChangedSink *>,CSimpleArrayStandardCompareHelper<IImeCompatibleChangedSink *>,CSimpleArrayStandardMergeHelper<IImeCompatibleChangedSink *>>::RemoveAll((__int64)v21);
  if ( !ItemData )
  {
    if ( !(unsigned int)_HasShellNew(hwnd, 1, (HKEY *)v4 + 6, a3) )
      return ItemData;
    v14 = StringCchCopyW((char *)a3 + 3016, 255LL, (char *)hwnd);
    if ( v14 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5AB,
        (int)"shell\\shell32\\unicpp\\newmenu.cpp",
        (const char *)(unsigned int)v14);
    _GetNewObjectInfoForKey(*((HKEY *)v4 + 6), a3);
    ItemData = a3;
    v4 = (struct NEWFILEINFO *)ppvOut;
    goto LABEL_26;
  }
LABEL_27:
  if ( *((_WORD *)ItemData + 1248) || *((_WORD *)ItemData + 988) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
      1u,
      0);
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
      1u,
      1u);
    GetNewFileInfoForStateRepositoryNewObjectInfo(ItemData, (char **)v4);
  }
  else
  {
    _GetNewFileInfoForNewObjectInfo((const WCHAR *)ItemData, (LPVOID *)v4);
  }
  if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &Shell32_NewMenu_Folder_Info)
    && IUnknown_QueryService(
         *((IUnknown **)this + 2),
         &CLSID_ShellDesktop,
         &GUID_000214e2_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    v15 = 0;
    v16 = &off_18065C020;
    while ( !v15 )
    {
      if ( CompareStringOrdinal((LPCWCH)ItemData + 1508, -1, &(*(v16 - 2))->Id, -1, 1) == 2 && *v16 )
      {
        SHTraceSQMCount(*v16, *((_DWORD *)v16 + 2));
        v15 = 1;
      }
      ++v8;
      v16 += 4;
      if ( v8 >= 3 )
      {
        if ( !v15 )
          SHTraceSQMCount(&Shell32_NewMenu_Other_Info, 4387);
        break;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  if ( (a2->fMask & 0x20000000) != 0 )
    *((_DWORD *)ItemData + 4) |= 0x200u;
  return ItemData;
}
