/*
 * XREFs of ?CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ @ 0x1800DDFD4
 * Callers:
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800E13DC (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 *     ?get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E1A70 (-get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E1B70 (-get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_EnablePrivilege@CTimeZoneLogicSingleton@@AEAA_NPEAPEAU_TOKEN_PRIVILEGES@@PEAKJ@Z @ 0x1800E0A38 (-_EnablePrivilege@CTimeZoneLogicSingleton@@AEAA_NPEAPEAU_TOKEN_PRIVILEGES@@PEAKJ@Z.c)
 */

char __fastcall CTimeZoneLogicSingleton::CanModifyTimeZone(
        CTimeZoneLogicSingleton *this,
        __int64 a2,
        __int64 a3,
        int a4)
{
  char v4; // bl

  v4 = 1;
  if ( !qword_180334B70 )
  {
    CTimeZoneLogicSingleton::_EnablePrivilege(this, &qword_180334B70, &dword_180334B78, a4);
    if ( !qword_180334B70 )
      return (unsigned int)IsTimeZoneRedirectionEnabled() != 0;
  }
  return v4;
}
