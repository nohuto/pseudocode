/*
 * XREFs of ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@W4NamespaceRestrictionCategory@@PEA_N@Z @ 0x1803034E0
 * Callers:
 *     ?ShouldNavigateToKnownFolder@NamespaceRestrictionHelper@@QEAAJPEBU_GUID@@PEA_N@Z @ 0x1803035C4 (-ShouldNavigateToKnownFolder@NamespaceRestrictionHelper@@QEAAJPEBU_GUID@@PEA_N@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003D01C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory@@PEA_NPEAPEAUHKEY__@@2@Z @ 0x1802FDC40 (-GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory.c)
 *     ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x180300580 (-KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEAW.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(
        NamespaceRestrictionHelper *a1,
        const struct _GUID *a2,
        int a3,
        bool *a4)
{
  int RestrictionAccessHKEYOrAllow; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  HKEY v11[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v13; // [rsp+70h] [rbp+18h] BYREF
  HKEY v14; // [rsp+78h] [rbp+20h] BYREF

  v13 = a3;
  *a4 = 0;
  v14 = 0LL;
  v11[0] = 0LL;
  RestrictionAccessHKEYOrAllow = NamespaceRestrictionHelper::GetRestrictionAccessHKEYOrAllow(
                                   (__int64)a1,
                                   (__int64)a2,
                                   a4,
                                   v11,
                                   &v14);
  v8 = RestrictionAccessHKEYOrAllow;
  if ( RestrictionAccessHKEYOrAllow >= 0 )
  {
    if ( !*a4 )
    {
      v13 = 0;
      RestrictionAccessHKEYOrAllow = NamespaceRestrictionHelper::KeyShouldAllowAccessToKnownFolder(
                                       a1,
                                       a2,
                                       v11[0],
                                       v14,
                                       (enum NamespaceRestrictionAccessOptions *)&v13);
      v8 = RestrictionAccessHKEYOrAllow;
      if ( RestrictionAccessHKEYOrAllow < 0 )
      {
        v9 = 494LL;
        goto LABEL_6;
      }
      *a4 = v13 == 2;
    }
    v8 = 0;
    goto LABEL_9;
  }
  v9 = 488LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)RestrictionAccessHKEYOrAllow);
LABEL_9:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v14);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(v11);
  return v8;
}
