/*
 * XREFs of ?get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800E1B70
 * Callers:
 *     <none>
 * Callees:
 *     ?CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ @ 0x1800DDFD4 (-CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::get_IsEnabled(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        unsigned __int8 *a2)
{
  __int64 v3; // rdx
  CTimeZoneLogicSingleton *v4; // rcx
  __int64 v5; // r8
  int v6; // r9d
  int v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = 0;
  *a2 = 1;
  if ( (int)IsTimeZoneAutoUpdateEnabled(&v8) >= 0 && v8 || !CTimeZoneLogicSingleton::CanModifyTimeZone(v4, v3, v5, v6) )
    *a2 = 0;
  return 0LL;
}
