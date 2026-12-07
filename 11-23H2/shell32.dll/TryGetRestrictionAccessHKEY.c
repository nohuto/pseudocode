/*
 * XREFs of ?TryGetRestrictionAccessHKEY@@YAJW4NamespaceRestrictionCategory@@PEBGPEAPEAUHKEY__@@2@Z
 * Callers:
 *     ?GetRestrictionAccessHKEYOrAllow@NamespaceRestrictionHelper@@AEAAJW4NamespaceRestrictionCategory@@PEA_NPEAPEAUHKEY__@@2@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??R_lambda_4284350457cc6051d0165c00ae9303ae_@@QEBA@XZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XAMLFileExplorerPickerNamespaceRestrictions@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetRestrictionAccessHKEYWorker@@YAJW4NamespaceRestrictionKeyArea@@W4NamespaceRestrictionCategory@@PEBG2PEAPEAUHKEY__@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TryGetRestrictionAccessHKEY(int a1, __int64 a2, HKEY *a3, int *a4)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // eax
  __int64 v9; // r8
  HKEY v10; // rax
  int RestrictionAccessHKEYWorker; // ebx
  HKEY v13; // rax
  int v14[2]; // [rsp+38h] [rbp-61h] BYREF
  char v15; // [rsp+40h] [rbp-59h]
  int v16[2]; // [rsp+48h] [rbp-51h] BYREF
  int v17; // [rsp+54h] [rbp-45h]
  _QWORD v18[4]; // [rsp+58h] [rbp-41h] BYREF
  unsigned int v19[2]; // [rsp+78h] [rbp-21h] BYREF
  const char *v20; // [rsp+80h] [rbp-19h]
  __int64 v21; // [rsp+88h] [rbp-11h]
  __int16 v22; // [rsp+90h] [rbp-9h]
  const WCHAR *v23; // [rsp+A0h] [rbp+7h] BYREF
  HKEY v24; // [rsp+B0h] [rbp+17h] BYREF
  int v25; // [rsp+B8h] [rbp+1Fh] BYREF
  HKEY v26; // [rsp+C0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v25 = a1;
  v23 = 0LL;
  *a3 = 0LL;
  *(_QWORD *)a4 = 0LL;
  v24 = 0LL;
  v26 = 0LL;
  v18[0] = &v25;
  v18[1] = &v23;
  v18[2] = &v24;
  v18[3] = &v26;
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
  v8 = _lambda_4284350457cc6051d0165c00ae9303ae_::operator()((__int64)v18, v6, v7);
  if ( v8 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v8,
      (__int64)v16,
      (struct wil::ThreadErrorContext *)0xDB08F3,
      (__int64)v19);
  }
  if ( *(_QWORD *)v16 )
  {
    *(_DWORD *)(*(_QWORD *)v16 + 16LL) = v17;
  }
  v10 = v24;
  if ( v24 )
  {
    goto LABEL_11;
  }
  *(_QWORD *)v14 = 0LL;
  v15 = 1;
  RestrictionAccessHKEYWorker = TryGetRestrictionAccessHKEYWorker(0, v25, v9, v23, (HKEY *)v14);
  if ( v15 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &v24,
      *(HKEY *)v14);
  }
  if ( RestrictionAccessHKEYWorker < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      280LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)RestrictionAccessHKEYWorker);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&v26);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>(&v24);
    return (unsigned int)RestrictionAccessHKEYWorker;
  }
  v10 = v24;
  if ( v24 )
  {
LABEL_11:
    v24 = 0LL;
    *a3 = v10;
    v13 = v26;
    if ( v26 )
    {
      v26 = 0LL;
      *(_QWORD *)a4 = v13;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v26);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v24);
  return 0LL;
}
