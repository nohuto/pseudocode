/*
 * XREFs of ?DisplayDialog@CBrowseForFolder@@QEAAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x180343208
 * Callers:
 *     ?SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x180343768 (-SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801111B4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFre.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUDLGTEMPLATE@@XZ @ 0x1801112A0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFre.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate @ 0x180113178 (_anonymous_namespace_--TextScaleDialogTemplate.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NXZ @ 0x18011338C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NX.c)
 *     SHFusionDialogBoxIndirectParam @ 0x1801648F8 (SHFusionDialogBoxIndirectParam.c)
 *     SHFusionDialogBoxParam @ 0x18068CC50 (SHFusionDialogBoxParam.c)
 */

// Hidden C++ exception states: #wind=1
struct _ITEMIDLIST_ABSOLUTE *__fastcall CBrowseForFolder::DisplayDialog(LPARAM this, HWND *a2)
{
  void **v4; // rax
  int v5; // eax
  HWND v6; // r8
  int v7; // eax
  IUnknown *v8; // rcx
  IUnknown *v9; // rcx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+38h] [rbp-20h] BYREF

  ppidl = 0LL;
  *(_QWORD *)(this + 80) = a2;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl) )
  {
    hDialogTemplate = 0LL;
    v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::operator&((void **)&hDialogTemplate);
    v5 = anonymous_namespace_::TextScaleDialogTemplate(g_hinst, (const WCHAR *)0x43F, (char **)v4);
    v6 = *a2;
    if ( v5 < 0 )
      v7 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x43F, v6, (DLGPROC)CBrowseForFolder::BrowseForDirDlgProc, this);
    else
      v7 = SHFusionDialogBoxIndirectParam(
             g_hinst,
             hDialogTemplate,
             v6,
             (DLGPROC)CBrowseForFolder::BrowseForDirDlgProc,
             this);
    if ( !v7 )
    {
      v8 = *(IUnknown **)(this + 48);
      if ( v8 )
        SHGetIDListFromObject(v8, &ppidl);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>((__int64)&hDialogTemplate);
  }
  else if ( !(unsigned int)SHFusionDialogBoxParam(
                             g_hinst,
                             (LPCWSTR)0x43F,
                             *a2,
                             (DLGPROC)CBrowseForFolder::BrowseForDirDlgProc,
                             this) )
  {
    v9 = *(IUnknown **)(this + 48);
    if ( v9 )
      SHGetIDListFromObject(v9, &ppidl);
  }
  return (struct _ITEMIDLIST_ABSOLUTE *)ppidl;
}
