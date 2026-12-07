/*
 * XREFs of ?LoadThemes@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ
 * Callers:
 *     ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValue@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z
 */

void __fastcall SystemSettings::DataModel::CHighContrastHelper::LoadThemes(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  if ( !dword_1803F61B8 )
  {
    SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded((RTL_SRWLOCK *)&off_1803F60B0, 0LL);
  }
}
