/*
 * XREFs of ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callees:
 *     ?_GetItemData@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAUHMENU__@@HI@Z
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z
 *     ?_HasShellNew@@YAHPEBG_NPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z
 *     ?GetNewFileInfoForStateRepositoryNewObjectInfo@@YAJPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z
 *     ?RemoveAll@?$CTSimpleArray@PEAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIUnknown@@@@@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialShellNew@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z
 *     ?SHTraceSQMCount@@YAXPEBU_EVENT_DESCRIPTOR@@K@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 *     StateRepoNewMenuCache_GetNewMenuEntries
 *     wil::details::lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___::_lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___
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
  int *v16; // r9
  int *v17; // r9
  char v18; // r14
  unsigned int v19; // r15d
  EVENT_DESCRIPTOR **v20; // rdi
  unsigned int v22; // [rsp+30h] [rbp-D0h] BYREF
  struct NEWOBJECTINFO *v23; // [rsp+38h] [rbp-C8h]
  void *ppvOut; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v25[4]; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD *v26; // [rsp+68h] [rbp-98h] BYREF
  char v27; // [rsp+70h] [rbp-90h]
  WCHAR pwszDst[56]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v4 = a4;
  ppvOut = a4;
  v5 = a3;
  v23 = a3;
  ItemData = 0LL;
  if ( a2->lpVerb >= (LPCSTR)0x10000 )
  {
    if ( (int)SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&off_1806E2C20, &v22) < 0 )
    {
      if ( a2->cbSize < 0x60 || (a2->fMask & 0x4000) == 0 || (hwnd = (WCHAR *)a2[1].hwnd) == 0LL )
      {
        if ( !SHAnsiToUnicode(a2->lpVerb, pwszDst, 50) )
        {
          return ItemData;
        }
        hwnd = pwszDst;
      }
    }
    else if ( v22 == 1 )
    {
      hwnd = (WCHAR *)L"Folder";
    }
    else
    {
      if ( v22 != 2 )
      {
        return ItemData;
      }
      hwnd = (WCHAR *)L".lnk";
    }
    memset(v25, 0, sizeof(v25));
    v26 = v25;
    v27 = 1;
    if ( (int)StateRepoNewMenuCache_GetNewMenuEntries(v25) >= 0 )
    {
      CNewMenu::BuildNewObjectInfoCache((LPCITEMIDLIST *)this, (__int64)v25);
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
            {
              break;
            }
            if ( ++v12 >= v11 )
            {
              v5 = v23;
              goto LABEL_18;
            }
          }
          ItemData = (struct NEWOBJECTINFO *)Ptr;
          if ( Ptr )
          {
            goto LABEL_22;
          }
          v5 = v23;
        }
      }
    }
LABEL_18:
    v14 = (HKEY *)ppvOut;
    if ( (unsigned int)_HasShellNew(hwnd, 1, (HKEY *)ppvOut + 6, v5) )
    {
      v15 = StringCchCopyW((char *)v5 + 3016, 255LL, (char *)hwnd);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1483LL,
          (__int64)"shell\\shell32\\unicpp\\newmenu.cpp",
          (const char *)(unsigned int)v15);
      }
      _GetNewObjectInfoForKey(v14[6], v5);
      ItemData = v5;
    }
LABEL_22:
    wil::details::lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___::_lambda_call__lambda_ad1df7cb33c592dbee2d08797fc29f30___((__int64)&v26);
    CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((__int64)v25);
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
        `wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
        1u,
        0,
        v16);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialShellNew>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_CentennialShellNew>::GetImpl'::`2'::impl,
        1u,
        1u,
        v17);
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
      v18 = 0;
      v19 = 0;
      v20 = &off_1806E4C50;
      while ( !v18 )
      {
        if ( CompareStringOrdinal((LPCWCH)ItemData + 1508, -1, &(*(v20 - 2))->Id, -1, 1) == 2 && *v20 )
        {
          SHTraceSQMCount(*v20, *((_DWORD *)v20 + 2));
          v18 = 1;
        }
        ++v19;
        v20 += 4;
        if ( v19 >= 3 )
        {
          if ( !v18 )
          {
            SHTraceSQMCount(&Shell32_NewMenu_Other_Info, 4387);
          }
          break;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
    if ( (a2->fMask & 0x20000000) != 0 )
    {
      *((_DWORD *)ItemData + 4) |= 0x200u;
    }
  }
  return ItemData;
}
