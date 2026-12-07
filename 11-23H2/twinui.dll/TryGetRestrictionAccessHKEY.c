/*
 * XREFs of ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z
 * Callers:
 *     ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory@@PEA_NPEAPEAUHKEY__@@2@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ
 *     ??R_lambda_4284350457cc6051d0165c00ae9303ae_@@QEBA@XZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TryGetRestrictionAccessHKEY(__int64 a1, __int64 a2, HKEY *a3, int *a4)
{
  int v6; // eax
  HKEY v7; // rax
  int RestrictionAccessHKEYWorker; // ebx
  HKEY v10; // rax
  int v11; // [rsp+38h] [rbp-39h] BYREF
  const WCHAR *v12; // [rsp+40h] [rbp-31h] BYREF
  HKEY *v13; // [rsp+48h] [rbp-29h]
  int v14[2]; // [rsp+50h] [rbp-21h] BYREF
  char v15; // [rsp+58h] [rbp-19h]
  int v16[2]; // [rsp+60h] [rbp-11h] BYREF
  int v17; // [rsp+6Ch] [rbp-5h]
  _QWORD v18[4]; // [rsp+70h] [rbp-1h] BYREF
  unsigned int v19[2]; // [rsp+90h] [rbp+1Fh] BYREF
  const char *v20; // [rsp+98h] [rbp+27h]
  __int64 v21; // [rsp+A0h] [rbp+2Fh]
  __int16 v22; // [rsp+A8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]
  HKEY v24; // [rsp+E0h] [rbp+6Fh] BYREF
  HKEY v25; // [rsp+E8h] [rbp+77h] BYREF

  v12 = 0LL;
  v11 = 1;
  *a3 = 0LL;
  *(_QWORD *)a4 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v18[0] = &v11;
  v18[1] = &v12;
  v18[2] = &v24;
  v18[3] = &v25;
  *(_QWORD *)v19 = retaddr;
  v20 = "onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h";
  v21 = 0LL;
  v22 = 248;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v16);
  v6 = _lambda_4284350457cc6051d0165c00ae9303ae_::operator()((__int64)v18);
  if ( v6 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v6,
      (__int64)v16,
      (struct wil::ThreadErrorContext *)0xDB08F3,
      (__int64)v19);
  }
  if ( *(_QWORD *)v16 )
  {
    *(_DWORD *)(*(_QWORD *)v16 + 16LL) = v17;
  }
  v7 = v24;
  if ( v24 )
  {
    goto LABEL_11;
  }
  v13 = &v24;
  *(_QWORD *)v14 = 0LL;
  v15 = 1;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(0, v11, 0LL, v12, v14);
  if ( v15 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      v13,
      *(HKEY *)v14);
  }
  if ( RestrictionAccessHKEYWorker < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      280LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)RestrictionAccessHKEYWorker);
    Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(&v25);
    Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(&v24);
    return (unsigned int)RestrictionAccessHKEYWorker;
  }
  v7 = v24;
  if ( v24 )
  {
LABEL_11:
    v24 = 0LL;
    *a3 = v7;
    v10 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      *(_QWORD *)a4 = v10;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v25);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v24);
  return 0LL;
}
