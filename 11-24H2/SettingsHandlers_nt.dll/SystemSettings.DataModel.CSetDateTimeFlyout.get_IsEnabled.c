/*
 * XREFs of ?get_IsEnabled@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     ?get_IsApplicable@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?Initialize@CSetDateTimeFlyout@DataModel@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::DataModel::CSetDateTimeFlyout::get_IsEnabled(
        SystemSettings::DataModel::CSetDateTimeFlyout *this,
        bool *a2)
{
  bool v2; // bl

  v2 = 0;
  *a2 = 0;
  if ( SystemSettings::DataModel::CSetDateTimeFlyout::Initialize(this) )
  {
    if ( !*((_BYTE *)SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent() + 273)
      && !*((_BYTE *)SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent() + 272) )
    {
      v2 = *((_BYTE *)this + 249) == 0;
    }
    *a2 = v2;
  }
  return 0LL;
}
