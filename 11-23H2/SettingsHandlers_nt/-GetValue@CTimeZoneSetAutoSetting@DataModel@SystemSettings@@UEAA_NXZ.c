/*
 * XREFs of ?GetValue@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ @ 0x1800DE010
 * Callers:
 *     <none>
 * Callees:
 *     IsLocationOnHelper @ 0x1800DA6E0 (IsLocationOnHelper.c)
 *     ?Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800DE230 (-Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CTimeZoneSetAutoSetting::GetValue(
        SystemSettings::DataModel::CTimeZoneSetAutoSetting *this)
{
  char v1; // bl
  int v3; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( SystemSettings::DataModel::CTimeZoneSetAutoSetting::Initialize(this) && (int)IsLocationOnHelper((bool *)&v3) >= 0 )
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
