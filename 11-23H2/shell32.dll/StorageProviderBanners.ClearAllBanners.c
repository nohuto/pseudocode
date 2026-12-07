/*
 * XREFs of ?ClearAllBanners@StorageProviderBanners@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??R_lambda_5b39ac7579eb62495429c065f5931953_@@QEBAJXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StorageProviderBanners::ClearAllBanners(
        StorageProviderBanners *this,
        const unsigned __int16 *a2,
        __int64 a3,
        int *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7[2]; // [rsp+20h] [rbp-30h] BYREF
  int v8; // [rsp+2Ch] [rbp-24h]
  unsigned int v9[2]; // [rsp+30h] [rbp-20h] BYREF
  const char *v10; // [rsp+38h] [rbp-18h]
  const char *v11; // [rsp+40h] [rbp-10h]
  __int16 v12; // [rsp+48h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+8h]
  const unsigned __int16 *v14; // [rsp+68h] [rbp+18h] BYREF
  LPCWSTR *v15; // [rsp+70h] [rbp+20h] BYREF

  v14 = a2;
  v15 = &v14;
  *(_QWORD *)v9 = retaddr;
  v10 = "shell\\shell32\\banners\\storageproviderbanners.cpp";
  v11 = "Clear";
  v12 = 59;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialBanners>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7);
  v4 = _lambda_5b39ac7579eb62495429c065f5931953_::operator()(&v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)v7,
      (struct wil::ThreadErrorContext *)0xCADC20,
      (__int64)v9);
  }
  if ( *(_QWORD *)v7 )
  {
    *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
  }
  return v5;
}
