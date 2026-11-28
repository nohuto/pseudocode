/*
 * XREFs of ?evaluate@_tip_ScreenTintToggledTest@@QEAAXXZ @ 0x1800DC254
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@EEAAXXZ @ 0x1800DC240 (-evaluate@-$merged_data@U_tip_ScreenTintToggledTest@@U1@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800AAE7C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ScreenTint@@@details@wil@@QEAA_NW.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x1800DCE50 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall _tip_ScreenTintToggledTest::evaluate(_tip_ScreenTintToggledTest *this)
{
  const char *v2; // rdx
  __int64 v3; // r9
  const char *v4; // rax
  __int64 v5; // r9
  char v6; // r10

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ScreenTint>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ScreenTint>::GetImpl'::`2'::impl);
  v3 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v3 + 56) & 0x200) == 0 )
  {
    if ( *(_BYTE *)(v3 + 152) )
      return;
    *(_BYTE *)(v3 + 152) = 3;
    *(_WORD *)(v3 + 154) = 16385;
LABEL_12:
    *(_QWORD *)(v3 + 160) = 0LL;
    return;
  }
  if ( *(_QWORD *)(v3 + 80) )
  {
    if ( *(_BYTE *)(v3 + 152) )
      return;
    *(_BYTE *)(v3 + 152) = 3;
    *(_WORD *)(v3 + 154) = 0x4000;
    goto LABEL_12;
  }
  if ( *((int *)this + 6) >= 0 )
  {
    if ( *(_BYTE *)(v3 + 152) )
      return;
    *(_BYTE *)(v3 + 152) = 1;
    *(_WORD *)(v3 + 154) = 0x8000;
    goto LABEL_12;
  }
  v4 = tip2::details::reason_string((tip2::details *)"reason::toggle_set_failed", v2);
  if ( *(_BYTE *)(v5 + 152) == v6 )
  {
    *(_BYTE *)(v5 + 152) = 3;
    *(_WORD *)(v5 + 154) = 1;
    *(_QWORD *)(v5 + 160) = v4;
  }
}
