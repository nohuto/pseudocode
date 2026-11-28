/*
 * XREFs of ?GetCurrentFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlKeyboardLogon@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x18000EC20
 * Callers:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlKeyboardLogon@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18000EAB0 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_XamlKeyboardLogon@@@deta.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180013730 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlKeyboardLogon>::GetCurrentFeatureEnabledState(
        __int64 a1,
        _QWORD *a2)
{
  int FeatureEnabledState; // eax
  unsigned int v4; // r8d
  int v5; // edx
  int v6; // eax
  int v7; // ecx
  int v8; // ecx
  char v9; // r8
  _QWORD *result; // rax

  if ( g_wil_details_internalGetFeatureEnabledState )
  {
    FeatureEnabledState = g_wil_details_internalGetFeatureEnabledState(7438994LL, 3LL);
  }
  else
  {
    if ( !g_wil_details_apiGetFeatureEnabledState )
    {
      v5 = 0;
      *a2 = 0LL;
      v6 = 0;
      *(_DWORD *)a2 = 0;
      goto LABEL_10;
    }
    FeatureEnabledState = g_wil_details_apiGetFeatureEnabledState(7438994LL, 3LL);
  }
  v4 = FeatureEnabledState & 0xFFFFFF3F;
  v5 = 0;
  *a2 = 0LL;
  v6 = 8 * (FeatureEnabledState & 0x80 | (4 * (FeatureEnabledState & 0x40 | (4 * (FeatureEnabledState & 3)))));
  *(_DWORD *)a2 = v6;
  if ( !v4 )
  {
LABEL_10:
    v8 = v6 | 0x40;
    goto LABEL_11;
  }
  v7 = 0;
  if ( v4 == 2 )
    v7 = 64;
  v8 = v6 | v7;
LABEL_11:
  v9 = 0;
  if ( (v8 & 0xC00) == 0xC00 )
  {
    v9 = 1;
  }
  else if ( (v8 & 0x40) != 0 )
  {
LABEL_16:
    v5 = 1;
    goto LABEL_17;
  }
  if ( (v8 & 0x40) != 0 && v9 )
    goto LABEL_16;
LABEL_17:
  result = a2;
  *(_DWORD *)a2 = v8 | v5;
  return result;
}
