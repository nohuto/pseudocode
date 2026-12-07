/*
 * XREFs of ?ShouldShowWithinWorkArea@CToastCenterExperienceManager@@AEAA_NXZ
 * Callers:
 *     ?PositionView@CToastCenterExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$wnf_query_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAKPEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 *     ?IsPPIEdition@@YA_NXZ
 */

char __fastcall CToastCenterExperienceManager::ShouldShowWithinWorkArea(CToastCenterExperienceManager *this)
{
  __int64 v2; // r9
  char v3; // bl
  bool v4; // zf
  char v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( !IsPPIEdition() )
  {
    v4 = *((_BYTE *)this + 448) == 0;
    return !v4;
  }
  v4 = *((_BYTE *)this + 448) == 0;
  if ( !*((_BYTE *)this + 448) )
  {
    return !v4;
  }
  v6 = 0;
  v7 = 0;
  if ( (int)wil::wnf_query_nothrow<unsigned long>(&WNF_SHEL_LOCKSCREEN_ACTIVE, &v6, &v7, v2) < 0 || !v6 || !v7 )
  {
    return 1;
  }
  return v3;
}
