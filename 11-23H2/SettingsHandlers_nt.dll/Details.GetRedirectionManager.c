/*
 * XREFs of ?GetRedirectionManager@Details@@YA?AV?$ComPtr@UIRedirectionManager@Redirection@CloudExperienceHostAPI@@@WRL@Microsoft@@PEBG@Z
 * Callers:
 *     ?LaunchCloudExperienceHostAndGetAsyncOperation@@YAJPEBGPEAUHWND__@@PEAPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@_N0@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??R_lambda_8064d7d15429f131650e034b7a3eb097_@@QEBA@XZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudExperienceHostRedirection@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Details::GetRedirectionManager(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  const wchar_t *v7; // [rsp+28h] [rbp-48h] BYREF
  int v8[2]; // [rsp+30h] [rbp-40h] BYREF
  int v9; // [rsp+3Ch] [rbp-34h]
  _QWORD v10[2]; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v11[2]; // [rsp+50h] [rbp-20h] BYREF
  const char *v12; // [rsp+58h] [rbp-18h]
  __int64 v13; // [rsp+60h] [rbp-10h]
  __int16 v14; // [rsp+68h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  v7 = L"ms-cxh://MOSETMSA";
  *a1 = 0LL;
  v10[0] = &v7;
  v10[1] = a1;
  *(_QWORD *)v11 = retaddr;
  v12 = "onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h";
  v13 = 0LL;
  v14 = 82;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudExperienceHostRedirection>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CloudExperienceHostRedirection>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v8);
  v5 = _lambda_8064d7d15429f131650e034b7a3eb097_::operator()((__int64)v10);
  if ( v5 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v5,
      (__int64)v8,
      (struct wil::ThreadErrorContext *)0x182EE9F,
      (__int64)v11);
  }
  if ( *(_QWORD *)v8 )
  {
    *(_DWORD *)(*(_QWORD *)v8 + 16LL) = v9;
  }
  return a1;
}
