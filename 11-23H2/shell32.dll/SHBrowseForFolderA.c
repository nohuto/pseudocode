/*
 * XREFs of SHBrowseForFolderA
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUDLGTEMPLATE@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NXZ
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z
 *     ?SHCoInitialize@@YAJXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::TextScaleDialogTemplate
 *     ConvertStrings
 *     SHFusionDialogBoxIndirectParam
 *     SHFusionDialogBoxParam
 *     SHGetSetSettings
 *     SHGetTargetFolderIDList
 */

LPITEMIDLIST __stdcall SHBrowseForFolderA(LPBROWSEINFOA lpbi)
{
  ITEMIDLIST *v2; // rbx
  HRESULT v3; // r12d
  __int64 v4; // r8
  LPARAM *v5; // rax
  LPARAM *v6; // r14
  HCURSOR CursorW; // rax
  HCURSOR v8; // r15
  void **v9; // rax
  int v10; // eax
  HWND hwndOwner; // r8
  INT_PTR v12; // rax
  CHAR *pszDisplayName; // rdx
  ITEMIDLIST *v15; // [rsp+38h] [rbp-D0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v16; // [rsp+40h] [rbp-C8h] BYREF
  LPARAM v17[5]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+70h] [rbp-98h]
  BFFCALLBACK lpfn; // [rsp+78h] [rbp-90h]
  LPARAM lParam; // [rsp+80h] [rbp-88h]
  __int128 v21; // [rsp+88h] [rbp-80h]
  __int128 v22; // [rsp+98h] [rbp-70h]
  __int128 v23; // [rsp+A8h] [rbp-60h]
  __int64 v24; // [rsp+B8h] [rbp-50h]
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+C8h] [rbp-40h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v26; // [rsp+D0h] [rbp-38h] BYREF
  WCHAR pwszSrc[264]; // [rsp+F8h] [rbp-10h] BYREF

  v2 = 0LL;
  v3 = SHCoInitialize();
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  v5 = ConvertStrings(1u, (__int64)lpbi->lpszTitle, v4);
  v6 = v5;
  if ( v5 )
  {
    v17[0] = (LPARAM)lpbi->hwndOwner;
    v17[1] = (LPARAM)lpbi->pidlRoot;
    v17[2] = (LPARAM)pwszSrc;
    v17[3] = (LPARAM)&lpbi->iImage;
    v17[4] = *v5;
    LODWORD(v18) = lpbi->ulFlags;
    lpfn = lpbi->lpfn;
    lParam = lpbi->lParam;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v8 = SetCursor(CursorW);
    SHGetSetSettings(&v26, 1u, 0);
    v24 = *(_BYTE *)&v26 & 1;
    if ( (v18 & 0x40) != 0 )
    {
      v2 = (ITEMIDLIST *)SHBrowseForFolder2((HWND *)v17);
    }
    else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl) )
    {
      hDialogTemplate = 0LL;
      v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::operator&((void **)&hDialogTemplate);
      v10 = anonymous_namespace_::TextScaleDialogTemplate(g_hinst, (const WCHAR *)0x437, (char **)v9);
      hwndOwner = lpbi->hwndOwner;
      if ( v10 < 0 )
      {
        v12 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x437, hwndOwner, (DLGPROC)_BrowseDlgProc, (LPARAM)v17);
      }
      else
      {
        v12 = SHFusionDialogBoxIndirectParam(g_hinst, hDialogTemplate, hwndOwner, (DLGPROC)_BrowseDlgProc, (LPARAM)v17);
      }
      if ( v12 )
      {
        v2 = (ITEMIDLIST *)*((_QWORD *)&v23 + 1);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>((void **)&hDialogTemplate);
    }
    else if ( SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x437, lpbi->hwndOwner, (DLGPROC)_BrowseDlgProc, (LPARAM)v17) )
    {
      v2 = (ITEMIDLIST *)*((_QWORD *)&v23 + 1);
    }
    LocalFree(v6);
    if ( v8 )
    {
      SetCursor(v8);
    }
    if ( v2 )
    {
      pszDisplayName = lpbi->pszDisplayName;
      if ( pszDisplayName )
      {
        SHUnicodeToAnsi(pwszSrc, pszDisplayName, 260);
      }
      if ( (lpbi->ulFlags & 0x400) == 0
        && (int)SHGetTargetFolderIDList((const struct _ITEMIDLIST_RELATIVE *)v2, &v15, 0) >= 0 )
      {
        CoTaskMemFree(v2);
        v2 = v15;
      }
      if ( (int)ConvertIDListEnumMode(FEM_VIEWRESULT, v2, (LPITEMIDLIST *)&v16) >= 0 )
      {
        CoTaskMemFree(v2);
        v2 = (ITEMIDLIST *)v16;
      }
    }
  }
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v3 )
  {
    CoUninitialize();
  }
  return v2;
}
