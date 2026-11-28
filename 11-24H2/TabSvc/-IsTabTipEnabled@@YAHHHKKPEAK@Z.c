/*
 * XREFs of ?IsTabTipEnabled@@YAHHHKKPEAK@Z @ 0x1800361C4
 * Callers:
 *     ?WantsAutomaticRestart@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x1800355D0 (-WantsAutomaticRestart@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z.c)
 *     ?_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z @ 0x1800359D0 (-_ShouldRun@CTabTipProcessInfo@@IEBAHAEBUSystemState@@@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002BA68 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002BA68.c)
 */

_BOOL8 __fastcall IsTabTipEnabled(__int64 a1, int a2, int a3, __int16 a4)
{
  BOOL v7; // ecx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl);
  v7 = a3 != 2;
  if ( a3 == 2 || (a3 & 1) != 0 || a2 )
  {
    if ( a3 != 2 && (a3 & 1) == 0 )
      return (a4 & 0x105) != 0 && v7;
  }
  else
  {
    return 0;
  }
  return v7;
}
