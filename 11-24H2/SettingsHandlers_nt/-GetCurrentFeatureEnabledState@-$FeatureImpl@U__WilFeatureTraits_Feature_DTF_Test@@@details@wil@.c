/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180223340
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180222D4C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DTF_Test@@@details@wil@@.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18001EDA0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z @ 0x1800452E0 (-WilApi_GetFeatureEnabledState@details@wil@@YA-AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_25_05_NonSec@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B81C4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_25_05_NonSec@.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTF_Test>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  unsigned int FeatureEnabledState; // eax
  unsigned int v6; // r9d
  wil::details *v7; // rcx
  int v8; // edx
  int v9; // eax
  int v10; // ebx
  unsigned int v11; // r8d
  __int64 v13; // [rsp+30h] [rbp-28h]
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  __int64 v15; // [rsp+68h] [rbp+10h]
  __int64 v16; // [rsp+78h] [rbp+20h] BYREF

  v14 = a1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x2B82CF4,
                                        3LL,
                                        a3,
                                        a4);
  v6 = FeatureEnabledState & 0xFFFFFF3F;
  *a2 = 0LL;
  v7 = (wil::details *)-(FeatureEnabledState & 0x40);
  v8 = ((FeatureEnabledState & 3) << 7) | ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0
                                                                                           ? 0x800
                                                                                           : 0);
  if ( (FeatureEnabledState & 0xFFFFFF3F) != 0 )
  {
    v9 = 0;
    if ( v6 == 2 )
      v9 = 64;
    v8 |= v9;
  }
  *(_DWORD *)a2 = v8;
  LOBYTE(v7) = 0;
  v10 = 1;
  if ( (v8 & 0xC00) == 0xC00 || (v8 & 0x40) != 0 )
  {
    v11 = *(_DWORD *)Feature_Standalone_25_05_NonSec__descriptor;
    if ( (*(_DWORD *)Feature_Standalone_25_05_NonSec__descriptor & 4) == 0 )
    {
      v15 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_25_05_NonSec>::GetCachedFeatureEnabledState(
               v7,
               &v16);
      v11 = v15;
    }
    LODWORD(v13) = 0;
    LODWORD(v14) = 0;
    WORD2(v14) = 3;
    wil::details::ReportUsageToService(
      (volatile signed __int32 *)&unk_1804086C8,
      0x2AF34E9u,
      (v11 >> 10) & 1,
      (v11 >> 11) & 1,
      (__int64)&v14,
      1u,
      v13);
    LOBYTE(v7) = 1;
  }
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !(_BYTE)v7 )
    v10 = 0;
  *(_DWORD *)a2 = v10 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
