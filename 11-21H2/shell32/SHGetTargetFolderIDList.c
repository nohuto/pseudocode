/*
 * XREFs of SHGetTargetFolderIDList @ 0x180029F4C
 * Callers:
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x180029B64 (-_GetIsLFNDrive@CNewMenu@@AEAAXXZ.c)
 *     ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180029E28 (-IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHBrowseForFolderA @ 0x1802F3EB0 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x1802F40F0 (SHBrowseForFolderW.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x180548F54 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     SHGetTargetFolderItem @ 0x180594D1C (SHGetTargetFolderItem.c)
 * Callees:
 *     _anonymous_namespace_::GetTargetIdList @ 0x18002A05C (_anonymous_namespace_--GetTargetIdList.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18005DF7C (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D6F3C (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x180116224 (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z @ 0x180594A94 (-ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SHGetTargetFolderIDList(const struct _ITEMIDLIST_RELATIVE *pidl, _QWORD *a2, char a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  void **v8; // rbx
  HRESULT v9; // eax
  LPVOID v10; // rbx
  __int64 v12; // rdx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  int v14; // [rsp+28h] [rbp-18h] BYREF
  struct IShellItem *v15; // [rsp+30h] [rbp-10h] BYREF
  void *v16; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  *a2 = 0LL;
  pv = 0LL;
  v6 = SHILClone(pidl, (struct _ITEMIDLIST_RELATIVE **)&pv);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"onecoreuap\\shell\\lib\\idllib.cpp",
      (const char *)(unsigned int)v6,
      (int)pv);
    goto LABEL_10;
  }
  v15 = 0LL;
  v8 = *(void ***)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v15, &v16);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v8);
  v9 = SHCreateItemFromIDList((LPCITEMIDLIST)pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v8);
  v7 = v9;
  if ( v9 < 0 )
  {
    v12 = 203LL;
  }
  else
  {
    v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))v15->lpVtbl->GetAttributes)(
           v15,
           536936448LL,
           &v14);
    v7 = v9;
    if ( v9 >= 0 )
    {
      if ( (v14 & 0x20000000) != 0 || a3 && ((v14 & 0x10000) != 0 || ShouldTranslateForNavigation(v15)) )
      {
        v16 = 0LL;
        if ( (int)anonymous_namespace_::GetTargetIdList(v15, &v16) >= 0 )
        {
          v10 = v16;
          v16 = 0LL;
          CoTaskMemFree(pv);
        }
        else
        {
          v10 = pv;
        }
        CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>(&v16);
      }
      else
      {
        v10 = pv;
      }
      pv = 0LL;
      *a2 = v10;
      v7 = 0;
      goto LABEL_9;
    }
    v12 = 213LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (unsigned int)"onecoreuap\\shell\\lib\\idllib.cpp",
    (const char *)(unsigned int)v9,
    (int)pv);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
LABEL_10:
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>(&pv);
  return v7;
}
