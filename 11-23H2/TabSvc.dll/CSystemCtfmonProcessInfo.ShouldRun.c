/*
 * XREFs of ?ShouldRun@CSystemCtfmonProcessInfo@@UEBAHAEBUSystemState@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall CSystemCtfmonProcessInfo::ShouldRun(
        CSystemCtfmonProcessInfo *this,
        const struct SystemState *a2,
        __int64 a3,
        int *a4)
{
  char IsEnabled; // al
  unsigned int v6; // ecx

  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_Servicing_TouchKeyboardBugfix>::GetImpl'::`2'::impl,
                (__int64)a2,
                a3,
                a4);
  v6 = 0;
  if ( !IsEnabled )
  {
    return 1LL;
  }
  LOBYTE(v6) = *((_DWORD *)a2 + 3) == 0;
  return v6;
}
