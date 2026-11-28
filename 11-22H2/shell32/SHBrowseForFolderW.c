/*
 * XREFs of SHBrowseForFolderW @ 0x180347B00
 * Callers:
 *     ?InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1805E0960 (-InvokeCommand@CCopyMoveToMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z @ 0x18065F4D0 (-BrowseForFolder@CShellDispatch@@UEAAJJPEAGJUtagVARIANT@@PEAPEAUFolder@@@Z.c)
 * Callees:
 *     SHGetTargetFolderIDList @ 0x1800267D0 (SHGetTargetFolderIDList.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x180076D5C (-SHCoInitialize@@YAJXZ.c)
 *     SHGetSetSettings @ 0x1800BA290 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801111B4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFre.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUDLGTEMPLATE@@XZ @ 0x1801112A0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFre.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate @ 0x180113178 (_anonymous_namespace_--TextScaleDialogTemplate.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NXZ @ 0x18011338C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NX.c)
 *     SHFusionDialogBoxIndirectParam @ 0x1801648F8 (SHFusionDialogBoxIndirectParam.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18032C3C0 (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x180343768 (-SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 *     SHFusionDialogBoxParam @ 0x18068CC50 (SHFusionDialogBoxParam.c)
 */

LPITEMIDLIST __stdcall SHBrowseForFolderW(LPBROWSEINFOW lpbi)
{
  HRESULT v2; // r15d
  UINT ulFlags; // eax
  LPWSTR pszDisplayName; // rcx
  BFFCALLBACK lpfn; // rax
  LPARAM lParam; // rax
  LPCWSTR lpszTitle; // rcx
  HCURSOR CursorW; // rax
  HCURSOR v9; // r14
  ITEMIDLIST *v10; // rbx
  void **v11; // rax
  int v12; // eax
  HWND hwndOwner; // r8
  INT_PTR v14; // rax
  ITEMIDLIST *v16; // [rsp+30h] [rbp-79h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v17; // [rsp+38h] [rbp-71h] BYREF
  LPARAM v18[5]; // [rsp+40h] [rbp-69h] BYREF
  UINT v19; // [rsp+68h] [rbp-41h]
  BFFCALLBACK v20; // [rsp+70h] [rbp-39h]
  LPARAM v21; // [rsp+78h] [rbp-31h]
  __int128 v22; // [rsp+80h] [rbp-29h]
  __int128 v23; // [rsp+90h] [rbp-19h]
  __int128 v24; // [rsp+A0h] [rbp-9h]
  int v25; // [rsp+B0h] [rbp+7h]
  int v26; // [rsp+B4h] [rbp+Bh]
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+C0h] [rbp+17h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v28; // [rsp+C8h] [rbp+1Fh] BYREF

  v2 = SHCoInitialize();
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  ulFlags = lpbi->ulFlags;
  v18[0] = (LPARAM)lpbi->hwndOwner;
  v18[1] = (LPARAM)lpbi->pidlRoot;
  pszDisplayName = lpbi->pszDisplayName;
  v19 = ulFlags;
  lpfn = lpbi->lpfn;
  v18[2] = (LPARAM)pszDisplayName;
  v20 = lpfn;
  lParam = lpbi->lParam;
  v18[3] = (LPARAM)&lpbi->iImage;
  lpszTitle = lpbi->lpszTitle;
  v21 = lParam;
  v18[4] = (LPARAM)lpszTitle;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v9 = SetCursor(CursorW);
  SHGetSetSettings(&v28, 1u, 0);
  v10 = 0LL;
  v26 = 1;
  v25 = *(_BYTE *)&v28 & 1;
  if ( (v19 & 0x40) != 0 )
  {
    v10 = (ITEMIDLIST *)SHBrowseForFolder2((HWND *)v18);
  }
  else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl) )
  {
    hDialogTemplate = 0LL;
    v11 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::operator&((void **)&hDialogTemplate);
    v12 = anonymous_namespace_::TextScaleDialogTemplate(g_hinst, (const WCHAR *)0x437, (char **)v11);
    hwndOwner = lpbi->hwndOwner;
    if ( v12 < 0 )
      v14 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x437, hwndOwner, (DLGPROC)_BrowseDlgProc, (LPARAM)v18);
    else
      v14 = SHFusionDialogBoxIndirectParam(g_hinst, hDialogTemplate, hwndOwner, (DLGPROC)_BrowseDlgProc, (LPARAM)v18);
    if ( v14 )
      v10 = (ITEMIDLIST *)*((_QWORD *)&v24 + 1);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>((__int64)&hDialogTemplate);
  }
  else
  {
    if ( !SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x437, lpbi->hwndOwner, (DLGPROC)_BrowseDlgProc, (LPARAM)v18) )
      goto LABEL_18;
    v10 = (ITEMIDLIST *)*((_QWORD *)&v24 + 1);
  }
  if ( v10 )
  {
    if ( (lpbi->ulFlags & 0x400) != 0
      || (int)SHGetTargetFolderIDList((const struct _ITEMIDLIST_RELATIVE *)v10, &v16, 0) < 0
      || (CoTaskMemFree(v10), (v10 = v16) != 0LL) )
    {
      if ( (int)ConvertIDListEnumMode(FEM_VIEWRESULT, v10, (LPITEMIDLIST *)&v17) >= 0 )
      {
        CoTaskMemFree(v10);
        v10 = (ITEMIDLIST *)v17;
      }
    }
  }
LABEL_18:
  if ( v9 )
    SetCursor(v9);
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v2 )
    CoUninitialize();
  return v10;
}
