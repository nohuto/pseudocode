/*
 * XREFs of ?ClearBanner@StorageProviderBanners@@UEAAJPEBG0@Z @ 0x1805FC490
 * Callers:
 *     <none>
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800D95E8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x1802149C0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ??R_lambda_bd1c2761edf0c4d2a438b01fa4e3b828_@@QEBAJXZ @ 0x1805FC110 (--R_lambda_bd1c2761edf0c4d2a438b01fa4e3b828_@@QEBAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805FC948 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CentennialBanners@@@details@wil@@QEAAX_NW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall StorageProviderBanners::ClearBanner(
        StorageProviderBanners *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v6[2]; // [rsp+20h] [rbp-40h] BYREF
  int v7; // [rsp+2Ch] [rbp-34h]
  _QWORD v8[2]; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v9[2]; // [rsp+40h] [rbp-20h] BYREF
  const char *v10; // [rsp+48h] [rbp-18h]
  const char *v11; // [rsp+50h] [rbp-10h]
  __int16 v12; // [rsp+58h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+8h]
  const unsigned __int16 *v14; // [rsp+78h] [rbp+18h] BYREF
  const unsigned __int16 *v15; // [rsp+80h] [rbp+20h] BYREF

  v15 = a3;
  v14 = a2;
  v8[0] = &v14;
  v8[1] = &v15;
  *(_QWORD *)v9 = retaddr;
  v10 = "shell\\shell32\\banners\\storageproviderbanners.cpp";
  v11 = "Remove";
  v12 = 45;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CentennialBanners>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_CentennialBanners>::GetImpl'::`2'::impl,
    a2);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v6);
  v3 = _lambda_bd1c2761edf0c4d2a438b01fa4e3b828_::operator()((__int64)v8);
  v4 = v3;
  if ( v3 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v3,
      (__int64)v6,
      (struct wil::ThreadErrorContext *)0xCADC20,
      (__int64)v9);
  if ( *(_QWORD *)v6 )
    *(_DWORD *)(*(_QWORD *)v6 + 16LL) = v7;
  return v4;
}
