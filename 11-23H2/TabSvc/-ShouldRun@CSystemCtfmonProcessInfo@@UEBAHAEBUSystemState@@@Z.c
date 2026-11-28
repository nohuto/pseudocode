/*
 * XREFs of ?ShouldRun@CSystemCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z @ 0x18001DD40
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@details@wil@@QEAA_NXZ @ 0x1800123F8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@d.c)
 */

__int64 __fastcall CSystemCtfmonProcessInfo::ShouldRun(CSystemCtfmonProcessInfo *this, const struct SystemState *a2)
{
  char IsEnabled; // al
  unsigned int v4; // ecx

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl);
  v4 = 0;
  if ( !IsEnabled )
    return 1LL;
  LOBYTE(v4) = *((_DWORD *)a2 + 3) == 0;
  return v4;
}
