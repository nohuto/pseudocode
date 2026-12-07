/*
 * XREFs of ?ShouldShowInSwitchers@CClassicWindow@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAA_NXZ
 */

char __fastcall CClassicWindow::ShouldShowInSwitchers(CClassicWindow *this, __int64 a2, __int64 a3, int *a4)
{
  int v4; // ebx
  char IsEnabled; // al
  char v6; // cl
  bool v7; // zf

  v4 = *((_DWORD *)this + 18);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
                a2,
                a3,
                a4);
  v6 = 0;
  if ( IsEnabled )
  {
    v7 = (v4 & 0x13) == 0;
  }
  else
  {
    v7 = (v4 & 3) == 0;
  }
  if ( !v7 && (v4 & 8) == 0 )
  {
    return 1;
  }
  return v6;
}
