/*
 * XREFs of ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x1800B10E4
 * Callers:
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x180060364 (-UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800657F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons@@@details@wil@@.c)
 *     _tlgKeywordOn @ 0x180069C44 (_tlgKeywordOn.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x1800B2C04 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     ?IsDesktopOnFixedDrive@@YA_NXZ @ 0x1800B3514 (-IsDesktopOnFixedDrive@@YA_NXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U_tlgWrapperPtrSize@@U2@U2@U2@U3@U3@U3@U3@U?$_tlgWrapSz@G@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444AEBU_tlgWrapperPtrSize@@4445555AEBU?$_tlgWrapSz@G@@44@Z @ 0x1800B35F8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U_tlgWrapperPtrSize@@U2@U2@U.c)
 *     ??$GetStringMappingForSingularEnum@W4GridChangeReason@@$$BY0L@$$CBU_unnamed_type_g_reasonMapping_@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@W4GridChangeReason@@AEAY0L@$$CBU_unnamed_type_g_reasonMapping_@@@Z @ 0x1800B37E4 (--$GetStringMappingForSingularEnum@W4GridChangeReason@@$$BY0L@$$CBU_unnamed_type_g_reasonMapping.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridWorkspaceChange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        int a7,
        unsigned int a8,
        unsigned int a9)
{
  __int64 v12; // rax
  _DWORD *v13; // rdi
  const WCHAR **v14; // rax
  const WCHAR *v15; // rcx
  bool v16; // zf
  int v17; // [rsp+A0h] [rbp-80h] BYREF
  BOOL v18; // [rsp+A4h] [rbp-7Ch] BYREF
  int v19; // [rsp+A8h] [rbp-78h] BYREF
  int v20; // [rsp+ACh] [rbp-74h] BYREF
  int v21; // [rsp+B0h] [rbp-70h] BYREF
  int v22; // [rsp+B4h] [rbp-6Ch] BYREF
  int v23; // [rsp+B8h] [rbp-68h] BYREF
  unsigned int v24; // [rsp+BCh] [rbp-64h] BYREF
  unsigned int v25; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+D0h] [rbp-50h] BYREF
  void *v28; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v29; // [rsp+E0h] [rbp-40h] BYREF
  int v30; // [rsp+E8h] [rbp-38h]
  __int64 v31; // [rsp+F0h] [rbp-30h] BYREF
  int v32; // [rsp+F8h] [rbp-28h]
  __int64 v33; // [rsp+100h] [rbp-20h] BYREF
  int v34; // [rsp+108h] [rbp-18h]
  __int64 v35; // [rsp+110h] [rbp-10h] BYREF
  int v36; // [rsp+118h] [rbp-8h]
  __int64 v37; // [rsp+120h] [rbp+0h] BYREF
  int v38; // [rsp+128h] [rbp+8h]
  unsigned __int16 v39; // [rsp+130h] [rbp+10h] BYREF
  __int64 v40; // [rsp+138h] [rbp+18h] BYREF

  v40 = a5;
  v39 = a4;
  v12 = wil::details::static_lazy<DesktopIconLayoutLogging>::get(
          a1,
          _lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
  v13 = *(_DWORD **)(v12 + 8);
  if ( *v13 > 5u && tlgKeywordOn(*(_QWORD *)(v12 + 8), 0x400000000000LL) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_SimpleParseOnDesktopIcons>::GetImpl'::`2'::impl,
      1u);
    v17 = 1;
    v18 = IsDesktopOnFixedDrive();
    v14 = (const WCHAR **)GetStringMappingForSingularEnum<enum GridChangeReason,_unnamed_type_g_reasonMapping_ const [11]>(
                            &v28,
                            a9);
    v15 = &pszStart;
    v29 = a3;
    v32 = 2;
    v16 = *v14 == 0LL;
    v33 = a2;
    if ( !v16 )
      v15 = *v14;
    v26 = (__int64)v15;
    v36 = 2;
    v19 = a4;
    v38 = 8;
    v25 = a9;
    v30 = 20 * v39;
    v31 = (__int64)&v39;
    v34 = 24 * v39;
    v35 = (__int64)&v39;
    v20 = a7;
    v21 = a6;
    v37 = (__int64)&v40;
    v24 = a8;
    v22 = (a8 >> 2) & 1;
    v27 = 0x1000000LL;
    v23 = (a8 >> 1) & 1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (int)v13,
      (int)&dword_1806A0893,
      (__int64)&v27,
      (__int64)&v25,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v22,
      (__int64)&v37,
      (__int64)&v21,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v35,
      (__int64)&v33,
      (__int64)&v31,
      (__int64)&v29,
      (__int64)&v26,
      (__int64)&v18,
      (__int64)&v17);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v28);
  }
}
