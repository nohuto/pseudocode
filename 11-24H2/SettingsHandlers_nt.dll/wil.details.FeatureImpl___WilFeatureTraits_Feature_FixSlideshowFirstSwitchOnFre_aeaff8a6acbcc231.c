/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@QEAA_NXZ
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_FixSlideshowFirstSwitchOnFreshProfile>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax
  int v3; // ebx
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  char v8; // dl
  _QWORD *result; // rax

  v2 = (__int64 (__fastcall *)(__int64, __int64))g_wil_details_internalGetFeatureEnabledState;
  v3 = 0;
  if ( g_wil_details_internalGetFeatureEnabledState
    || (v2 = (__int64 (__fastcall *)(__int64, __int64))g_wil_details_apiGetFeatureEnabledState) != 0LL )
  {
    v5 = v2(61771250LL, 1LL);
  }
  else
  {
    v5 = 0;
  }
  *a2 = 0LL;
  v6 = 8 * (v5 & 0x80 | (4 * (v5 & 0x40 | (4 * (v5 & 3)))));
  if ( (v5 & 0xFFFFFF3F) != 0 )
  {
    v7 = 0;
    if ( (v5 & 0xFFFFFF3F) == 2 )
    {
      v7 = 64;
    }
    v6 |= v7;
  }
  v8 = 0;
  if ( (v6 & 0xC00) == 0xC00 )
  {
    v8 = 1;
  }
  else if ( (v6 & 0x40) != 0 )
  {
LABEL_14:
    v3 = 1;
    goto LABEL_15;
  }
  if ( (v6 & 0x40) != 0 && v8 )
  {
    goto LABEL_14;
  }
LABEL_15:
  result = a2;
  *(_DWORD *)a2 = v3 | v6;
  return result;
}
