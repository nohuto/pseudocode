/*
 * XREFs of ?WantsAutomaticRestart@CTabTipProcessInfo@@UEBAHAEBUSystemState@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?IsTabTipEnabled@@YAHHHKKPEAK@Z
 */

__int64 __fastcall CTabTipProcessInfo::WantsAutomaticRestart(CTabTipProcessInfo *this, const struct SystemState *a2)
{
  __int64 v3; // rcx
  const char *v4; // r9
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      458LL,
      (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penprocessinfo.cpp",
      v4);
  }
  if ( !*((_DWORD *)a2 + 2) && !*((_DWORD *)a2 + 3) )
  {
    return IsTabTipEnabled(v3, *(_DWORD *)a2, *((_DWORD *)a2 + 1), *((_DWORD *)a2 + 4));
  }
  return v5;
}
