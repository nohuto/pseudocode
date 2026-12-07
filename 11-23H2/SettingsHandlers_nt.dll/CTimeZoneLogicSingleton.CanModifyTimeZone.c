/*
 * XREFs of ?CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ
 * Callers:
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z
 *     ?get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?GetLocationAndTzStatus@CTimeZoneLogicSingleton@@SAJPEAE@Z
 * Callees:
 *     ?_EnablePrivilege@CTimeZoneLogicSingleton@@AEAA_NPEAPEAU_TOKEN_PRIVILEGES@@PEAKJ@Z
 */

char __fastcall CTimeZoneLogicSingleton::CanModifyTimeZone(CTimeZoneLogicSingleton *this)
{
  char v1; // bl

  v1 = 1;
  if ( !qword_180387080 )
  {
    CTimeZoneLogicSingleton::_EnablePrivilege(this, (HLOCAL *)&qword_180387080, &dword_180387088);
    if ( !qword_180387080 )
    {
      return (unsigned int)IsTimeZoneRedirectionEnabled() != 0;
    }
  }
  return v1;
}
