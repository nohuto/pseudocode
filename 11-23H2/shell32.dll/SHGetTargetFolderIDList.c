/*
 * XREFs of SHGetTargetFolderIDList
 * Callers:
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ
 *     ?IsIDListFolderTargetReadOnly@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     SHBrowseForFolderA
 *     SHBrowseForFolderW
 *     SHGetTargetFolderItem
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z
 *     _anonymous_namespace_::GetTargetIdList
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemFromIDList
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SHGetTargetFolderIDList(const struct _ITEMIDLIST_RELATIVE *pidl, _QWORD *a2, char a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 *v8; // rbx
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
      200LL,
      (__int64)"onecoreuap\\shell\\lib\\idllib.cpp",
      (const char *)(unsigned int)v6);
LABEL_13:
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(&pv);
    return v7;
  }
  v13 = 0LL;
  v8 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                     (__int64)&v13,
                     (struct _GUID *)&v16);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v8);
  v9 = SHCreateItemFromIDList((LPCITEMIDLIST)pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)v8);
  v7 = v9;
  if ( v9 < 0 )
  {
    v12 = 203LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"onecoreuap\\shell\\lib\\idllib.cpp",
      (const char *)(unsigned int)v9);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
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
    if ( (int)anonymous_namespace_::GetTargetIdList((__int64 *)v13, (LPITEMIDLIST *)&v16) >= 0 )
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
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>(&pv);
  return 0LL;
}
