/*
 * XREFs of SHBrowseForFolderA @ 0x180347840
 * Callers:
 *     <none>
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
 *     ConvertStrings @ 0x18024C2BC (ConvertStrings.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x18032C3C0 (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x180343768 (-SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 *     SHFusionDialogBoxParam @ 0x18068CC50 (SHFusionDialogBoxParam.c)
 */

LPITEMIDLIST __stdcall SHBrowseForFolderA(LPBROWSEINFOA lpbi)
{
  ITEMIDLIST *v2; // rbx
  HRESULT v3; // r12d
  LPARAM *v4; // rax
  LPARAM *v5; // r14
  HCURSOR CursorW; // rax
  HCURSOR v7; // r15
  void **v8; // rax
  int v9; // eax
  HWND hwndOwner; // r8
  INT_PTR v11; // rax
  CHAR *pszDisplayName; // rdx
  ITEMIDLIST *v14; // [rsp+38h] [rbp-D0h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v15; // [rsp+40h] [rbp-C8h] BYREF
  LPARAM v16[5]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+70h] [rbp-98h]
  BFFCALLBACK lpfn; // [rsp+78h] [rbp-90h]
  LPARAM lParam; // [rsp+80h] [rbp-88h]
  __int128 v20; // [rsp+88h] [rbp-80h]
  __int128 v21; // [rsp+98h] [rbp-70h]
  __int128 v22; // [rsp+A8h] [rbp-60h]
  __int64 v23; // [rsp+B8h] [rbp-50h]
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+C8h] [rbp-40h] BYREF
  struct $D321FDA48A4D82B6F6ABB6499405B63E v25; // [rsp+D0h] [rbp-38h] BYREF
  WCHAR pwszSrc[264]; // [rsp+F8h] [rbp-10h] BYREF

  v2 = 0LL;
  v3 = SHCoInitialize();
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  v4 = ConvertStrings(1u);
  v5 = v4;
  if ( v4 )
  {
    v16[0] = (LPARAM)lpbi->hwndOwner;
    v16[1] = (LPARAM)lpbi->pidlRoot;
    v16[2] = (LPARAM)pwszSrc;
    v16[3] = (LPARAM)&lpbi->iImage;
    v16[4] = *v4;
    LODWORD(v17) = lpbi->ulFlags;
    lpfn = lpbi->lpfn;
    lParam = lpbi->lParam;
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
    v7 = SetCursor(CursorW);
    SHGetSetSettings(&v25, 1u, 0);
    v23 = *(_BYTE *)&v25 & 1;
    if ( (v17 & 0x40) != 0 )
    {
      v2 = (ITEMIDLIST *)SHBrowseForFolder2((HWND *)v16);
    }
    else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl) )
    {
      hDialogTemplate = 0LL;
      v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::operator&((void **)&hDialogTemplate);
      v9 = anonymous_namespace_::TextScaleDialogTemplate(g_hinst, (const WCHAR *)0x437, (char **)v8);
      hwndOwner = lpbi->hwndOwner;
      if ( v9 < 0 )
        v11 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x437, hwndOwner, (DLGPROC)_BrowseDlgProc, (LPARAM)v16);
      else
        v11 = SHFusionDialogBoxIndirectParam(g_hinst, hDialogTemplate, hwndOwner, (DLGPROC)_BrowseDlgProc, (LPARAM)v16);
      if ( v11 )
        v2 = (ITEMIDLIST *)*((_QWORD *)&v22 + 1);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>((__int64)&hDialogTemplate);
    }
    else if ( SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x437, lpbi->hwndOwner, (DLGPROC)_BrowseDlgProc, (LPARAM)v16) )
    {
      v2 = (ITEMIDLIST *)*((_QWORD *)&v22 + 1);
    }
    LocalFree(v5);
    if ( v7 )
      SetCursor(v7);
    if ( v2 )
    {
      pszDisplayName = lpbi->pszDisplayName;
      if ( pszDisplayName )
        SHUnicodeToAnsi(pwszSrc, pszDisplayName, 260);
      if ( (lpbi->ulFlags & 0x400) == 0
        && (int)SHGetTargetFolderIDList((const struct _ITEMIDLIST_RELATIVE *)v2, &v14, 0) >= 0 )
      {
        CoTaskMemFree(v2);
        v2 = v14;
      }
      if ( (int)ConvertIDListEnumMode(FEM_VIEWRESULT, v2, (LPITEMIDLIST *)&v15) >= 0 )
      {
        CoTaskMemFree(v2);
        v2 = (ITEMIDLIST *)v15;
      }
    }
  }
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v3 )
    CoUninitialize();
  return v2;
}
