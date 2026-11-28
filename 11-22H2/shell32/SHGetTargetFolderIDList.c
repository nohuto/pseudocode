/*
 * XREFs of SHGetTargetFolderIDList @ 0x1800267D0
 * Callers:
 *     ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002670C (-IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHBrowseForFolderA @ 0x180347840 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x180347B00 (SHBrowseForFolderW.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1805E88C8 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x1805E9564 (-_GetIsLFNDrive@CNewMenu@@AEAAXXZ.c)
 *     SHGetTargetFolderItem @ 0x18064441C (SHGetTargetFolderItem.c)
 * Callees:
 *     _anonymous_namespace_::GetTargetIdList @ 0x180026AE0 (_anonymous_namespace_--GetTargetIdList.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800797EC (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     SHCreateItemFromIDList @ 0x1800A4FE0 (SHCreateItemFromIDList.c)
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800D0330 (-SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800E2874 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x1800FD53C (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z @ 0x18064408C (-ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z.c)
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
  struct IShellItem *v13; // [rsp+20h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-18h] BYREF
  int v15; // [rsp+30h] [rbp-10h] BYREF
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
      (int)v13);
LABEL_13:
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&pv);
    return v7;
  }
  v13 = 0LL;
  v8 = *(void ***)Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(&v13, &v16);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v8);
  v9 = SHCreateItemFromIDList((LPCITEMIDLIST)pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v8);
  v7 = v9;
  if ( v9 < 0 )
  {
    v12 = 203LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (unsigned int)"onecoreuap\\shell\\lib\\idllib.cpp",
      (const char *)(unsigned int)v9,
      (int)v13);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    goto LABEL_13;
  }
  v9 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))v13->lpVtbl->GetAttributes)(v13, 536936448LL, &v15);
  v7 = v9;
  if ( v9 < 0 )
  {
    v12 = 213LL;
    goto LABEL_12;
  }
  if ( (v15 & 0x20000000) != 0 || a3 && ((v15 & 0x10000) != 0 || ShouldTranslateForNavigation(v13)) )
  {
    v16 = 0LL;
    if ( (int)anonymous_namespace_::GetTargetIdList(v13, &v16) >= 0 )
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
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>(&pv);
  return 0LL;
}
