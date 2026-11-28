/*
 * XREFs of ?LoadThemes@CHighContrastHelper@DataModel@SystemSettings@@QEAAXXZ @ 0x1800B0514
 * Callers:
 *     ?GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AF110 (-GetValue@CHighContrast@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AF620 (-GetValue@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUII.c)
 * Callees:
 *     ?_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@@Z @ 0x1800B29C8 (-_MakeSureHCThemesLoaded@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAW4ELoadStatus@23@.c)
 */

void __fastcall SystemSettings::DataModel::CHighContrastHelper::LoadThemes(
        SystemSettings::DataModel::CHighContrastHelper *this)
{
  if ( !dword_1803F61B8 )
    SystemSettings::DataModel::CHighContrastHelper::_MakeSureHCThemesLoaded(
      (SystemSettings::DataModel::CHighContrastHelper *)&off_1803F60B0,
      0LL);
}
