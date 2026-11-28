/*
 * XREFs of ?GetRedirectionManager@Details@@YA?AV?$ComPtr@UIRedirectionManager@Redirection@CloudExperienceHostAPI@@@WRL@Microsoft@@PEBG@Z @ 0x180094294
 * Callers:
 *     ?LaunchCloudExperienceHostAndGetAsyncOperation@@YAJPEBGPEAUHWND__@@PEAPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@_N0@Z @ 0x1800944D8 (-LaunchCloudExperienceHostAndGetAsyncOperation@@YAJPEBGPEAUHWND__@@PEAPEAU-$IAsyncOperation@PEAV.c)
 * Callees:
 *     ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z @ 0x180017C48 (-GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z.c)
 *     ??R_lambda_8064d7d15429f131650e034b7a3eb097_@@QEBAJXZ @ 0x180093358 (--R_lambda_8064d7d15429f131650e034b7a3eb097_@@QEBAJXZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180094AC0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudExperienceHostRedirection@@@details@wil@@QEAA_NXZ @ 0x180094DF0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudExperienceHostRedirection@@@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Details::GetRedirectionManager(_QWORD *a1)
{
  wil::details_abi *v2; // rcx
  struct wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax
  struct wil::details_abi::ThreadLocalData *v4; // rbx
  int v5; // edi
  int v6; // eax
  const struct DiagnosticsInfo *v8; // [rsp+20h] [rbp-50h]
  const wchar_t *v9; // [rsp+28h] [rbp-48h] BYREF
  int v10[2]; // [rsp+30h] [rbp-40h] BYREF
  int v11; // [rsp+38h] [rbp-38h]
  int v12; // [rsp+3Ch] [rbp-34h]
  _QWORD v13[2]; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v14[2]; // [rsp+50h] [rbp-20h] BYREF
  const char *v15; // [rsp+58h] [rbp-18h]
  __int64 v16; // [rsp+60h] [rbp-10h]
  __int16 v17; // [rsp+68h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]

  v9 = L"ms-cxh://MOSETMSA";
  *a1 = 0LL;
  LODWORD(v8) = 1;
  v13[0] = &v9;
  v13[1] = a1;
  *(_QWORD *)v14 = retaddr;
  v15 = "onecoreuap\\internal\\shell\\inc\\cloudexperiencehostlaunchhelpers.h";
  v16 = 0LL;
  v17 = 82;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudExperienceHostRedirection>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_CloudExperienceHostRedirection>::GetImpl'::`2'::impl) )
  {
    LOBYTE(v2) = 1;
    ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v2);
    v4 = ThreadLocalDataCache;
    *(_QWORD *)v10 = ThreadLocalDataCache;
    v11 = 0;
    v5 = 0;
    v12 = 0;
    if ( ThreadLocalDataCache )
    {
      v12 = *((_DWORD *)ThreadLocalDataCache + 4);
      v11 = **((_DWORD **)ThreadLocalDataCache + 1);
      *((_DWORD *)ThreadLocalDataCache + 4) = v11;
      v5 = v12;
      v4 = *(struct wil::details_abi::ThreadLocalData **)v10;
    }
    v6 = _lambda_8064d7d15429f131650e034b7a3eb097_::operator()((__int64)v13);
    if ( v6 < 0 )
      wil::details::ReportFeatureError(
        (wil::details *)(unsigned int)v6,
        (int)v10,
        (struct wil::ThreadErrorContext *)0x182EE9F,
        (unsigned int)v14,
        v8);
    if ( v4 )
      *((_DWORD *)v4 + 4) = v5;
  }
  return a1;
}
