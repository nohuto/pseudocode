/*
 * XREFs of ?get_IsApplicable@CNoLocationInfoBar@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CanModifyAutoTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     IsLocationOnHelper
 */

__int64 __fastcall SystemSettings::DataModel::CNoLocationInfoBar::get_IsApplicable(
        SystemSettings::DataModel::CNoLocationInfoBar *this,
        bool *a2)
{
  bool v2; // bl
  int v4; // eax
  CTimeZoneLogicSingleton *v5; // rcx
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v9; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v9 = 0;
  v4 = IsLocationOnHelper(&v9);
  v6 = v4;
  if ( v4 >= 0 )
  {
    if ( CTimeZoneLogicSingleton::CanModifyAutoTimeZone(v5) )
    {
      v2 = !v9;
    }
    *a2 = v2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      706LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
      (const char *)(unsigned int)v4);
    return v6;
  }
}
