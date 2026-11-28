/*
 * XREFs of ?get_IsEnabled@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DE5D0
 * Callers:
 *     ?get_IsApplicable@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DE580 (-get_IsApplicable@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800DDF38 (-GetCurrent@CInternetTimeNotificationSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?Initialize@CSetDateTimeFlyout@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800DE138 (-Initialize@CSetDateTimeFlyout@DataModel@SystemSettings@@QEAA_NXZ.c)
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
    if ( !*((_BYTE *)SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent() + 209)
      && !*((_BYTE *)SystemSettings::DataModel::CInternetTimeNotificationSingleton::GetCurrent() + 208) )
    {
      v2 = *((_BYTE *)this + 249) == 0;
    }
    *a2 = v2;
  }
  return 0LL;
}
