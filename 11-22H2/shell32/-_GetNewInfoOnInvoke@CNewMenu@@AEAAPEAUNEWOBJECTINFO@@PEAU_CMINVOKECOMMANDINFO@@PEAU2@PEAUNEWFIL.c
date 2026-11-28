/*
 * XREFs of ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1805E998C
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805E5E70 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x18005678C (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ @ 0x180062D5C (-RemoveAll@-$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIUnknown@@@@V-$CSim.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___::_lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___ @ 0x18014CCF8 (wil--details--lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___--_lambda_call__lambda_ad1d.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     StateRepoNewMenuCache_GetNewMenuEntries @ 0x1801D7E44 (StateRepoNewMenuCache_GetNewMenuEntries.c)
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z @ 0x18026056C (-SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z.c)
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x1805E3BC8 (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
 *     ?GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1805E4FA8 (-GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805E6570 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_N.c)
 *     ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z @ 0x1805E95FC (-_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1805E9688 (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1805E9D1C (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1805EA12C (-_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
struct NEWOBJECTINFO *__fastcall CNewMenu::_GetNewInfoOnInvoke(
        CNewMenu *this,
        struct _CMINVOKECOMMANDINFO *a2,
        struct NEWOBJECTINFO *a3,
        struct NEWFILEINFO *a4)
{
  struct NEWFILEINFO *v4; // rdi
  struct NEWOBJECTINFO *v5; // r15
  struct NEWOBJECTINFO *ItemData; // rbx
  WCHAR *hwnd; // rdi
  int *v10; // rax
  int v11; // r12d
  int v12; // r14d
  WCHAR *Ptr; // r15
  HKEY *v14; // r14
  int v15; // eax
  char v16; // r14
  unsigned int v17; // r15d
  EVENT_DESCRIPTOR **v18; // rdi
  unsigned int v20; // [rsp+30h] [rbp-D0h] BYREF
  struct NEWOBJECTINFO *v21; // [rsp+38h] [rbp-C8h]
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v23[4]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v24; // [rsp+68h] [rbp-98h] BYREF
  char v25; // [rsp+70h] [rbp-90h]
  WCHAR pwszDst[56]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v4 = a4;
  ppvOut = a4;
  v5 = a3;
  v21 = a3;
  ItemData = 0LL;
  if ( a2->lpVerb >= (LPCSTR)0x10000 )
  {
    if ( (int)SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_1806E2B30, &v20) < 0 )
    {
      if ( a2->cbSize < 0x60 || (a2->fMask & 0x4000) == 0 || (hwnd = (WCHAR *)a2[1].hwnd) == 0LL )
      {
        if ( !SHAnsiToUnicode(a2->lpVerb, pwszDst, 50) )
          return ItemData;
        hwnd = pwszDst;
      }
    }
    else if ( v20 == 1 )
    {
      hwnd = (WCHAR *)L"Folder";
    }
    else
    {
      if ( v20 != 2 )
        return ItemData;
      hwnd = (WCHAR *)L".lnk";
    }
    memset(v23, 0, sizeof(v23));
    v24 = v23;
    v25 = 1;
    if ( (int)StateRepoNewMenuCache_GetNewMenuEntries((__int64)v23) >= 0 )
    {
      CNewMenu::BuildNewObjectInfoCache((HDPA *)this, (__int64)v23);
      v10 = (int *)*((_QWORD *)this + 11);
      if ( v10 )
      {
        v11 = *v10;
        v12 = 0;
        if ( *v10 > 0 )
        {
          while ( 1 )
          {
            Ptr = (WCHAR *)DPA_GetPtr(*((HDPA *)this + 11), v12);
            if ( CompareStringOrdinal(Ptr + 1508, -1, hwnd, -1, 1) == 2 )
              break;
            if ( ++v12 >= v11 )
            {
              v5 = v21;
              goto LABEL_18;
            }
          }
          ItemData = (struct NEWOBJECTINFO *)Ptr;
          if ( Ptr )
            goto LABEL_22;
          v5 = v21;
        }
      }
    }
LABEL_18:
    v14 = (HKEY *)ppvOut;
    if ( (unsigned int)_HasShellNew(hwnd, 1, (HKEY *)ppvOut + 6, v5) )
    {
      v15 = StringCchCopyW((char *)v5 + 3016, 255LL, (char *)hwnd);
      if ( v15 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5CB,
          (int)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v15);
      _GetNewObjectInfoForKey(v14[6], v5);
      ItemData = v5;
    }
LABEL_22:
    wil::details::lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___::_lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___((__int64)&v24);
    CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)v23);
    v4 = (struct NEWFILEINFO *)ppvOut;
    goto LABEL_26;
  }
  ItemData = CNewMenu::_GetItemData(
               this,
               *((HMENU *)this + 7),
               (__int64)a3,
               LODWORD(a2->lpVerb) + *((_DWORD *)this + 16));
LABEL_26:
  if ( ItemData )
  {
    if ( *((_WORD *)ItemData + 1248) || *((_WORD *)ItemData + 988) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
        1u,
        0);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
        (__int64)&`wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
        1u,
        1u);
      GetNewFileInfoForStateRepositoryNewObjectInfo((__int64)ItemData, v4);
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
      v16 = 0;
      v17 = 0;
      v18 = &off_1806E4B10;
      while ( !v16 )
      {
        if ( CompareStringOrdinal((LPCWCH)ItemData + 1508, -1, &(*(v18 - 2))->Id, -1, 1) == 2 && *v18 )
        {
          SHTraceSQMCount(*v18, *((_DWORD *)v18 + 2));
          v16 = 1;
        }
        ++v17;
        v18 += 4;
        if ( v17 >= 3 )
        {
          if ( !v16 )
            SHTraceSQMCount(&Shell32_NewMenu_Other_Info, 4387);
          break;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( (a2->fMask & 0x20000000) != 0 )
      *((_DWORD *)ItemData + 4) |= 0x200u;
  }
  return ItemData;
}
