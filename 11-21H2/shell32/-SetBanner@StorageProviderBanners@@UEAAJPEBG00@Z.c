/*
 * XREFs of ?SetBanner@StorageProviderBanners@@UEAAJPEBG00@Z @ 0x1805FC9F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D95E8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802149C0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??R_lambda_51069a2d1923ee6f4464d2052cb3b0c3_@@QEBAJXZ @ 0x1805FBE74 (--R_lambda_51069a2d1923ee6f4464d2052cb3b0c3_@@QEBAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805FC948 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QEAAX_NW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StorageProviderBanners::SetBanner(
        StorageProviderBanners *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7[2]; // [rsp+20h] [rbp-50h] BYREF
  int v8; // [rsp+2Ch] [rbp-44h]
  _QWORD *v9[3]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v10[2]; // [rsp+48h] [rbp-28h] BYREF
  const char *v11; // [rsp+50h] [rbp-20h]
  const char *v12; // [rsp+58h] [rbp-18h]
  __int16 v13; // [rsp+60h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+8h]
  const unsigned __int16 *v15; // [rsp+88h] [rbp+18h] BYREF
  const unsigned __int16 *v16; // [rsp+90h] [rbp+20h] BYREF
  const unsigned __int16 *v17; // [rsp+98h] [rbp+28h] BYREF

  v17 = a4;
  v16 = a3;
  v15 = a2;
  v9[0] = &v15;
  v9[1] = &v16;
  v9[2] = &v17;
  *(_QWORD *)v10 = retaddr;
  v11 = "shell\\shell32\\banners\\storageproviderbanners.cpp";
  v12 = "AddOrReplace";
  v13 = 30;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialBanners>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::GetImpl'::`2'::impl,
    1u);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v7);
  v4 = _lambda_51069a2d1923ee6f4464d2052cb3b0c3_::operator()(v9);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v4,
      (__int64)v7,
      (struct wil::ThreadErrorContext *)0xCADC20,
      (__int64)v10);
  if ( *(_QWORD *)v7 )
    *(_DWORD *)(*(_QWORD *)v7 + 16LL) = v8;
  return v5;
}
