/*
 * XREFs of ?CanModifyAutoTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ @ 0x1800D8D54
 * Callers:
 *     ?get_IsApplicable@CNoLocationInfoBar@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DCCD0 (-get_IsApplicable@CNoLocationInfoBar@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DE6B0 (-get_IsEnabled@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     IsAdminUserHelper @ 0x1800DA63C (IsAdminUserHelper.c)
 */

char __fastcall CTimeZoneLogicSingleton::CanModifyAutoTimeZone(CTimeZoneLogicSingleton *this)
{
  char v1; // bl
  CTimeZoneLogicSingleton *v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = this;
  v1 = 0;
  LOBYTE(v3) = 0;
  if ( (int)IsAdminUserHelper(&v3) >= 0 )
    return (char)v3;
  return v1;
}
