/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlKeyboardLogon@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x180008000
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlKeyboardLogon@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180005880 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_XamlKeyboardLogon@@@deta.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180011490 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlKeyboardLogon>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2)
{
  enum FEATURE_ENABLED_STATE (*v2)(unsigned int, enum FEATURE_CHANGE_TIME, int *); // rax
  int v3; // ebx
  int v5; // r9d
  int v6; // eax
  int v7; // edx
  unsigned int v8; // r9d
  unsigned int v9; // eax
  unsigned int v10; // eax
  int v12; // edx

  v2 = g_wil_details_internalGetFeatureEnabledState;
  v3 = 0;
  if ( g_wil_details_internalGetFeatureEnabledState || (v2 = g_wil_details_apiGetFeatureEnabledState) != 0LL )
    v5 = ((__int64 (__fastcall *)(__int64, __int64))v2)(7438994LL, 3LL);
  else
    v5 = 0;
  *a2 = 0LL;
  v6 = 0;
  if ( (v5 & 0x80u) != 0 )
    v6 = 256;
  v7 = 0;
  if ( (v5 & 0x40) != 0 )
    v7 = 512;
  v8 = v5 & 0xFFFFFF3F;
  v9 = (v7 | v6 & 0xFFFFFDFF) ^ ((unsigned __int8)(32 * v8) ^ (unsigned __int8)(v7 | v6)) & 0x60;
  *(_DWORD *)a2 = v9;
  if ( v8 )
  {
    v12 = 0;
    if ( v8 == 2 )
      v12 = 16;
    v10 = v9 & 0xFFFFFFEF | v12;
  }
  else
  {
    v10 = v9 | 0x10;
  }
  if ( (v10 & 0x10) != 0 )
    v3 = 8;
  *(_DWORD *)a2 = v3 | v10 & 0xFFFFFFF7;
  return a2;
}
