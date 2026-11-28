/*
 * XREFs of ??_GCHighContrastThemeAction@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180065DB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CHighContrastThemeAction@DataModel@SystemSettings@@UEAA@XZ @ 0x180065C0C (--1CHighContrastThemeAction@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CHighContrastThemeAction *__fastcall SystemSettings::DataModel::CHighContrastThemeAction::`scalar deleting destructor'(
        SystemSettings::DataModel::CHighContrastThemeAction *this,
        char a2)
{
  SystemSettings::DataModel::CHighContrastThemeAction::~CHighContrastThemeAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
