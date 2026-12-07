/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CAI@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CAI@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DSSTest@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestGateImp@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?WilApi_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_CAI>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int *a4)
{
  int v5; // edi
  unsigned int FeatureEnabledState; // eax
  int *v7; // r9
  int v8; // edx
  int v9; // eax
  __int64 v10; // rdx
  char v11; // cl
  char v12; // si
  __int64 v13; // rdx
  __int64 v14; // r8
  int *v15; // r9

  v5 = 1;
  FeatureEnabledState = (unsigned int)wil::details::WilApi_GetFeatureEnabledState(
                                        (wil::details *)0x33F3A5B,
                                        1LL,
                                        a3,
                                        a4);
  *a2 = 0LL;
  v7 = (int *)(FeatureEnabledState & 0xFFFFFF3F);
  v8 = ((FeatureEnabledState & 3) << 7) | ((FeatureEnabledState & 0x80) != 0 ? 0x400 : 0) | ((FeatureEnabledState & 0x40) != 0
                                                                                           ? 0x800
                                                                                           : 0);
  *(_DWORD *)a2 = v8;
  if ( (_DWORD)v7 )
  {
    v9 = 0;
    if ( (_DWORD)v7 == 2 )
    {
      v9 = 64;
    }
  }
  else
  {
    v9 = 64;
  }
  v10 = v9 | (unsigned int)v8;
  *(_DWORD *)a2 = v10;
  v11 = 0;
  if ( (v10 & 0xC00) == 0xC00 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    if ( (v10 & 0x40) == 0 )
    {
      goto LABEL_14;
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DSSTest>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_DSSTest>::GetImpl'::`2'::impl,
         v10,
         3072LL,
         v7) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestGateImp>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TestGateImp>::GetImpl'::`2'::impl,
      v13,
      v14,
      v15);
    v11 = 1;
  }
  else
  {
    v11 = 0;
  }
  if ( v12 && !v11 )
  {
    *(_DWORD *)a2 &= ~0x400u;
  }
LABEL_14:
  if ( (*(_DWORD *)a2 & 0x40) == 0 || !v11 )
  {
    v5 = 0;
  }
  *(_DWORD *)a2 = v5 | *(_DWORD *)a2 & 0xFFFFFFFE;
  return a2;
}
