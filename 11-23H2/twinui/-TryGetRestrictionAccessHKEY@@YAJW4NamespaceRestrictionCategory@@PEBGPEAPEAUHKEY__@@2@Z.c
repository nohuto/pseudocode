/*
 * XREFs of ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z @ 0x180303BA8
 * Callers:
 *     ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory@@PEA_NPEAPEAUHKEY__@@2@Z @ 0x1802FD6D0 (-GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003CFFC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004A658 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??R_lambda_4284350457cc6051d0165c00ae9303ae_@@QEBA@XZ @ 0x1800C10D4 (--R_lambda_4284350457cc6051d0165c00ae9303ae_@@QEBA@XZ.c)
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x180100F0C (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x1801637E0 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18028CB44 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180301DA8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictio.c)
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z @ 0x180303D74 (-TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCate.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TryGetRestrictionAccessHKEY(__int64 a1, __int64 a2, HKEY *a3, HKEY *a4)
{
  bool v6; // dl
  int v7; // eax
  HKEY v8; // rax
  int RestrictionAccessHKEYWorker; // ebx
  HKEY v11; // rax
  unsigned int v12; // [rsp+38h] [rbp-39h] BYREF
  __int64 v13; // [rsp+40h] [rbp-31h] BYREF
  HKEY *v14; // [rsp+48h] [rbp-29h]
  int v15[2]; // [rsp+50h] [rbp-21h] BYREF
  char v16; // [rsp+58h] [rbp-19h]
  int v17[2]; // [rsp+60h] [rbp-11h] BYREF
  int v18; // [rsp+6Ch] [rbp-5h]
  unsigned int *v19[4]; // [rsp+70h] [rbp-1h] BYREF
  unsigned int v20[2]; // [rsp+90h] [rbp+1Fh] BYREF
  const char *v21; // [rsp+98h] [rbp+27h]
  __int64 v22; // [rsp+A0h] [rbp+2Fh]
  __int16 v23; // [rsp+A8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  HKEY v25; // [rsp+E0h] [rbp+6Fh] BYREF
  HKEY v26; // [rsp+E8h] [rbp+77h] BYREF

  v13 = 0LL;
  v12 = 1;
  *a3 = 0LL;
  *a4 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v19[0] = &v12;
  v19[1] = (unsigned int *)&v13;
  v19[2] = (unsigned int *)&v25;
  v19[3] = (unsigned int *)&v26;
  *(_QWORD *)v20 = retaddr;
  v21 = "onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h";
  v22 = 0LL;
  v23 = 248;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    (__int64)a4);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v17, v6);
  v7 = _lambda_4284350457cc6051d0165c00ae9303ae_::operator()(v19);
  if ( v7 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v7,
      (__int64)v17,
      (struct wil::ThreadErrorContext *)0xDB08F3,
      (__int64)v20);
  if ( *(_QWORD *)v17 )
    *(_DWORD *)(*(_QWORD *)v17 + 16LL) = v18;
  v8 = v25;
  if ( v25 )
    goto LABEL_11;
  v14 = &v25;
  *(_QWORD *)v15 = 0LL;
  v16 = 1;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(0LL, v12, 0LL, v13, v15);
  if ( v16 )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      v14,
      *(HKEY *)v15);
  if ( RestrictionAccessHKEYWorker < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x118,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)RestrictionAccessHKEYWorker);
    Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(&v26);
    Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(&v25);
    return (unsigned int)RestrictionAccessHKEYWorker;
  }
  v8 = v25;
  if ( v25 )
  {
LABEL_11:
    v25 = 0LL;
    *a3 = v8;
    v11 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      *a4 = v11;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v26);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v25);
  return 0LL;
}
