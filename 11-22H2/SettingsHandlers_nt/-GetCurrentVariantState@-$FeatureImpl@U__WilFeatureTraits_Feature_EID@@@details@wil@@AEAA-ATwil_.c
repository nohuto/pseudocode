/*
 * XREFs of ?GetCurrentVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_EID@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@PEAH@Z @ 0x1800B2658
 * Callers:
 *     ?GetCachedVariantState@?$FeatureImpl@U__WilFeatureTraits_Feature_EID@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800B2568 (-GetCachedVariantState@-$FeatureImpl@U__WilFeatureTraits_Feature_EID@@@details@wil@@AEAA-ATwil_d.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_25_03_NonSec@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18001E408 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Standalone_25_03_NonSec@@@details@wil@@QE.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_EID>::GetCurrentVariantState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 (__fastcall *v5)(__int64, __int64, int *, int *, __int64); // rax
  int v6; // ebx
  int v7; // esi
  int v8; // eax
  unsigned int v9; // ebx
  int v11; // [rsp+40h] [rbp+8h] BYREF
  int v12; // [rsp+44h] [rbp+Ch]
  int v13; // [rsp+48h] [rbp+10h] BYREF

  v12 = HIDWORD(a1);
  v11 = 0;
  v5 = (__int64 (__fastcall *)(__int64, __int64, int *, int *, __int64))g_wil_details_internalGetFeatureVariant;
  if ( g_wil_details_internalGetFeatureVariant
    || (v5 = (__int64 (__fastcall *)(__int64, __int64, int *, int *, __int64))g_wil_details_apiGetFeatureVariant) != 0LL )
  {
    v6 = v5(48504539LL, 3LL, &v13, &v11, a3);
  }
  else
  {
    v6 = 0;
  }
  *(_QWORD *)a2 = 0LL;
  v7 = v6 & 0x100;
  *(_DWORD *)a2 = (v11 != 0 ? 0x400 : 0) | (16 * (v6 & 0x80));
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Standalone_25_03_NonSec>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Standalone_25_03_NonSec>::GetImpl'::`2'::impl,
    a2,
    a3,
    a4);
  v8 = *(_DWORD *)a2;
  v9 = v6 & 0xFFFFFE7F;
  if ( v9 )
  {
    *(_DWORD *)a2 = v8 ^ (v8 ^ (v9 << 12)) & 0x3F000;
    *(_DWORD *)(a2 + 4) = v7 != 0 ? v13 : 0;
  }
  else
  {
    *(_DWORD *)(a2 + 4) = 0;
    *(_DWORD *)a2 = v8 & 0xFFFC0FFF;
  }
  return a2;
}
