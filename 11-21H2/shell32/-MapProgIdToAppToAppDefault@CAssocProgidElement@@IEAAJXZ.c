/*
 * XREFs of ?MapProgIdToAppToAppDefault@CAssocProgidElement@@IEAAJXZ @ 0x18026E64C
 * Callers:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800129EC (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 * Callees:
 *     ?_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x180011D08 (-_MapProgIdToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800129EC (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ @ 0x18026E360 (-IsPackagedBrowserReplacementFeaturePresent@@YA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SkipSpartanInAssociationEnumeration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18026F5A0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SkipSpartanInAssociationEnumeration@@@det.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAssocProgidElement::MapProgIdToAppToAppDefault(LPCWSTR *this, __int64 a2)
{
  WCHAR *v3; // rdi
  wchar_t *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  LSTATUS v7; // eax
  bool v8; // sf
  int inited; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  HKEY phkResult; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (WCHAR *)L"AppXq0fevzme2pys62n3e0fbqa7peapykr8v";
  v4 = (wchar_t *)L"AppX90nv6nhay5n6a98fnetv7tpk64pp35es";
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SkipSpartanInAssociationEnumeration>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_SkipSpartanInAssociationEnumeration>::GetImpl'::`2'::impl,
    a2,
    0LL);
  if ( IsPackagedBrowserReplacementFeaturePresent(v6, v5) )
  {
    v3 = L"AppXrwqjpnsdyzpxy4xf4n508b22va9weh86";
    v4 = L"AppX3re4t1yhxd0xwwc44g8nt42dss3b4zja";
  }
  phkResult = 0LL;
  v7 = RegOpenKeyExW(HKEY_CLASSES_ROOT, v3, 0, 0x20019u, &phkResult);
  v8 = v7 < 0;
  if ( v7 > 0 )
    v8 = 1;
  if ( v8 )
  {
    inited = CAssocProgidElement::_MapProgIdToUserDefault((CAssocProgidElement *)this);
    v10 = inited;
    if ( inited < 0 )
    {
      v11 = 2264LL;
      goto LABEL_16;
    }
    goto LABEL_17;
  }
  if ( StrCmpICW(this[6], L"http") )
  {
    if ( StrCmpICW(this[6], L"https") )
    {
      inited = CAssocProgidElement::_MapProgIdToUserDefault((CAssocProgidElement *)this);
      v10 = inited;
      if ( inited < 0 )
      {
        v11 = 2259LL;
        goto LABEL_16;
      }
    }
    else
    {
      inited = CAssocProgidElement::_InitProgid((CAssocProgidElement *)this, (char *)v4, 0);
      v10 = inited;
      if ( inited < 0 )
      {
        v11 = 2255LL;
        goto LABEL_16;
      }
    }
LABEL_17:
    v10 = 0;
    goto LABEL_18;
  }
  inited = CAssocProgidElement::_InitProgid((CAssocProgidElement *)this, (char *)v3, 0);
  v10 = inited;
  if ( inited >= 0 )
    goto LABEL_17;
  v11 = 2251LL;
LABEL_16:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
    (const char *)(unsigned int)inited);
LABEL_18:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
  return v10;
}
