/*
 * XREFs of ?GetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ
 *     IsLocationOnHelper_0
 */

bool __fastcall SystemSettings::DataModel::CTimeZoneSetAutoSetting::GetValue(
        SystemSettings::DataModel::CTimeZoneSetAutoSetting *this)
{
  char v1; // bl
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( SystemSettings::DataModel::CTimeZoneSetAutoSetting::Initialize(this) )
  {
    LOBYTE(v3) = 0;
    if ( (int)IsLocationOnHelper_0((bool *)&v3) >= 0 )
    {
      if ( (_BYTE)v3 )
      {
        v3 = 0;
        if ( (int)IsTimeZoneAutoUpdateEnabled((__int64)&v3) >= 0 )
        {
          return v3 != 0;
        }
      }
    }
  }
  return v1;
}
