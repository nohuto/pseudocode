/*
 * XREFs of ?GetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?Initialize@CTimeSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ
 */

char __fastcall SystemSettings::DataModel::CTimeSetAutoSetting::GetValue(
        SystemSettings::DataModel::CTimeSetAutoSetting *this)
{
  char v1; // bl

  v1 = 1;
  if ( SystemSettings::DataModel::CTimeSetAutoSetting::Initialize(this)
    && !*((_BYTE *)SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent() + 273) )
  {
    return *((_BYTE *)SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent() + 272);
  }
  return v1;
}
