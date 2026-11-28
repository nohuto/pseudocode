/*
 * XREFs of ?v_GetAdditionalDataSizeMax@CImmersiveWindowFactoryBase@@EEAAJAEBU_GUID@@PEAXK1KPEAK@Z @ 0x1801E0140
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_LIACoreNavigationClient@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801DF464 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_LIACoreNavigationClient@.c)
 */

__int64 __fastcall CImmersiveWindowFactoryBase::v_GetAdditionalDataSizeMax(
        CImmersiveWindowFactoryBase *this,
        const struct _GUID *a2,
        void *a3,
        __int64 a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  unsigned int *v7; // rsi
  unsigned int v8; // ebx
  unsigned int v9; // r8d
  unsigned int v10; // eax
  int v11; // r8d
  unsigned int v12; // edx
  unsigned int v13; // edi
  unsigned int v14; // ecx
  signed __int32 v16[4]; // [rsp+48h] [rbp-10h] BYREF

  v7 = a7;
  *a7 = 0;
  v8 = *((_BYTE *)this + 136) != 0 ? 28 : 24;
  if ( *((_BYTE *)this + 144) )
    v8 = *((_BYTE *)this + 136) != 0 ? 32 : 28;
  v9 = `wil::Feature<__WilFeatureTraits_Feature_LIACoreNavigationClient>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_LIACoreNavigationClient>::GetImpl'::`2'::impl & 2) == 0 )
    v9 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LIACoreNavigationClient>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_LIACoreNavigationClient>::GetImpl'::`2'::impl,
                      v16);
  LODWORD(a7) = 0;
  BYTE4(a7) = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348EB8,
    0xC935C5u,
    (v9 >> 8) & 1,
    (v9 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&a7,
    1,
    3);
  v10 = v8 + 4;
  v11 = -1;
  v12 = -1;
  if ( v8 + 4 >= v8 )
    v12 = v8 + 4;
  v13 = v10 < v8 ? 0x80070216 : 0;
  if ( v10 >= v8 )
  {
    v14 = v12 + 1;
    if ( v12 + 1 >= v12 )
      v11 = v12 + 1;
    v13 = v14 < v12 ? 0x80070216 : 0;
    if ( v14 >= v12 )
      *v7 = v11;
  }
  return v13;
}
