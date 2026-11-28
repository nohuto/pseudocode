/*
 * XREFs of ?GetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800E3100
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800E32D8 (-Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ.c)
 *     IsLocationOnHelper @ 0x1800E33CC (IsLocationOnHelper.c)
 */

bool __fastcall SystemSettings::DataModel::CTimeZoneSetAutoSetting::GetValue(
        SystemSettings::DataModel::CTimeZoneSetAutoSetting *this)
{
  char v1; // bl
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( SystemSettings::DataModel::CTimeZoneSetAutoSetting::Initialize(this) && (int)IsLocationOnHelper(&v3) >= 0 )
  {
    if ( (_BYTE)v3 )
    {
      v3 = 0;
      if ( (int)IsTimeZoneAutoUpdateEnabled(&v3) >= 0 )
        return v3 != 0;
    }
  }
  return v1;
}
