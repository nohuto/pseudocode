/*
 * XREFs of ??_GCHighContrastThemeAction@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180067270
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CHighContrastThemeAction@DataModel@SystemSettings@@UEAA@XZ @ 0x1800670D0 (--1CHighContrastThemeAction@DataModel@SystemSettings@@UEAA@XZ.c)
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
