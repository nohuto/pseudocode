/*
 * XREFs of ?GetRedirectionManager@Details@@YA?AV?$ComPtr@UIRedirectionManager@Redirection@CloudExperienceHostAPI@@@WRL@Microsoft@@PEBG@Z @ 0x1800958E0
 * Callers:
 *     ?LaunchCloudExperienceHostAndGetAsyncOperation@@YAJPEBGPEAUHWND__@@PEAPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@_N0@Z @ 0x180095A94 (-LaunchCloudExperienceHostAndGetAsyncOperation@@YAJPEBGPEAUHWND__@@PEAPEAU-$IAsyncOperation@PEAV.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005E8D4 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ??R_lambda_8064d7d15429f131650e034b7a3eb097_@@QEBA@XZ @ 0x180094D3C (--R_lambda_8064d7d15429f131650e034b7a3eb097_@@QEBA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180095CB0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudExperienceHostRedirection@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180095D80 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudExperienceHostRedirection@@@details@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Details::GetRedirectionManager(_QWORD *a1, __int64 a2)
{
  int v3; // eax
  const struct DiagnosticsInfo *v5; // [rsp+20h] [rbp-50h]
  const wchar_t *v6; // [rsp+28h] [rbp-48h] BYREF
  int v7[2]; // [rsp+30h] [rbp-40h] BYREF
  int v8; // [rsp+3Ch] [rbp-34h]
  _QWORD v9[2]; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v10[2]; // [rsp+50h] [rbp-20h] BYREF
  const char *v11; // [rsp+58h] [rbp-18h]
  __int64 v12; // [rsp+60h] [rbp-10h]
  __int16 v13; // [rsp+68h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  v6 = L"ms-cxh://MOSETMSA";
  *a1 = 0LL;
  LODWORD(v5) = 1;
  v9[0] = &v6;
  v9[1] = a1;
  *(_QWORD *)v10 = retaddr;
  v11 = "onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h";
  v12 = 0LL;
  v13 = 82;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudExperienceHostRedirection>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CloudExperienceHostRedirection>::GetImpl'::`2'::impl,
    a2);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7);
  v3 = _lambda_8064d7d15429f131650e034b7a3eb097_::operator()((__int64)v9);
  if ( v3 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v3,
      (int)v7,
      (struct wil::ThreadErrorContext *)0x182EE9F,
      (unsigned int)v10,
      v5);
  if ( *(_QWORD *)v7 )
    *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
  return a1;
}
