/*
 * XREFs of ??_GSHCTheme@DataModel@SystemSettings@@QEAAPEAXI@Z @ 0x1800672AC
 * Callers:
 *     ?_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z @ 0x18006A448 (-_AddHCTheme@CHighContrastHelper@DataModel@SystemSettings@@AEAAJPEAUITheme@@_N@Z.c)
 *     ?_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ @ 0x18006B074 (-_ResetHCThemeList@CHighContrastHelper@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1SHCTheme@DataModel@SystemSettings@@QEAA@XZ @ 0x180067140 (--1SHCTheme@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::SHCTheme *__fastcall SystemSettings::DataModel::SHCTheme::`scalar deleting destructor'(
        SystemSettings::DataModel::SHCTheme *this)
{
  SystemSettings::DataModel::SHCTheme::~SHCTheme(this);
  operator delete(this);
  return this;
}
