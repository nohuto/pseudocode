/*
 * XREFs of ?CanModifyAutoTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ
 * Callers:
 *     ?get_IsApplicable@CNoLocationInfoBar@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     IsAdminUserHelper
 */

char __fastcall CTimeZoneLogicSingleton::CanModifyAutoTimeZone(CTimeZoneLogicSingleton *this)
{
  char v1; // bl
  CTimeZoneLogicSingleton *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  v1 = 0;
  LOBYTE(v3) = 0;
  if ( (int)IsAdminUserHelper((__int64)&v3) >= 0 )
  {
    return (char)v3;
  }
  return v1;
}
