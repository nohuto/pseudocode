/*
 * XREFs of ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ
 *     ?IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SkipSpartanInAssociationEnumeration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAssocProgidElement::MapProgIdToAppToAppDefault(LPCWSTR *this, __int64 a2, __int64 a3, int *a4)
{
  const WCHAR *v5; // rdi
  const unsigned __int16 *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int *v10; // r9
  LSTATUS v11; // eax
  bool v12; // sf
  int inited; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  HKEY phkResult; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = L"AppXq0fevzme2pys62n3e0fbqa7peapykr8v";
  v6 = L"AppX90nv6nhay5n6a98fnetv7tpk64pp35es";
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SkipSpartanInAssociationEnumeration>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SkipSpartanInAssociationEnumeration>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  if ( IsPackagedBrowserReplacementFeaturePresent(v8, v7, v9, v10) )
  {
    v5 = L"AppXrwqjpnsdyzpxy4xf4n508b22va9weh86";
    v6 = L"AppX3re4t1yhxd0xwwc44g8nt42dss3b4zja";
  }
  phkResult = 0LL;
  v11 = RegOpenKeyExW(HKEY_CLASSES_ROOT, v5, 0, 0x20019u, &phkResult);
  v12 = v11 < 0;
  if ( v11 > 0 )
  {
    v12 = 1;
  }
  if ( v12 )
  {
    inited = CAssocProgidElement::_MapProgIdToUserDefault((CAssocProgidElement *)this);
    v14 = inited;
    if ( inited < 0 )
    {
      v15 = 2279LL;
      goto LABEL_16;
    }
  }
  else if ( StrCmpICW(this[6], L"http") )
  {
    if ( StrCmpICW(this[6], L"https") )
    {
      inited = CAssocProgidElement::_MapProgIdToUserDefault((CAssocProgidElement *)this);
      v14 = inited;
      if ( inited < 0 )
      {
        v15 = 2274LL;
        goto LABEL_16;
      }
    }
    else
    {
      inited = CAssocProgidElement::_InitProgid((CAssocProgidElement *)this, v6, 0);
      v14 = inited;
      if ( inited < 0 )
      {
        v15 = 2270LL;
        goto LABEL_16;
      }
    }
  }
  else
  {
    inited = CAssocProgidElement::_InitProgid((CAssocProgidElement *)this, v5, 0);
    v14 = inited;
    if ( inited < 0 )
    {
      v15 = 2266LL;
LABEL_16:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
        (const char *)(unsigned int)inited);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&phkResult);
      return v14;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
  return 0LL;
}
