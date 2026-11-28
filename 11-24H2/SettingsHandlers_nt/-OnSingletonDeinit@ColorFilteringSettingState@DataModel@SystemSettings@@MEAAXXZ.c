/*
 * XREFs of ?OnSingletonDeinit@ColorFilteringSettingState@DataModel@SystemSettings@@MEAAXXZ @ 0x1800A7B60
 * Callers:
 *     <none>
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18006DA7C (-Unregister@-$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@Sy.c)
 */

void __fastcall SystemSettings::DataModel::ColorFilteringSettingState::OnSingletonDeinit(
        SystemSettings::DataModel::ColorFilteringSettingState *this)
{
  _BYTE *v1; // rbx

  v1 = (char *)this + 264;
  if ( *((_BYTE *)this + 264) )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::Unregister(
      (__int64)&off_1803F5F90,
      (RTL_SRWLOCK *)(((unsigned __int64)this + 232) & -(__int64)(this != 0LL)));
    *v1 = 0;
  }
}
