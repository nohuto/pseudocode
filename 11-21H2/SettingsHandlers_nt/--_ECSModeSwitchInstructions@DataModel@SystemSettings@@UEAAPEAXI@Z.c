/*
 * XREFs of ??_ECSModeSwitchInstructions@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180091B30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CSModeSwitchInstructions@DataModel@SystemSettings@@UEAA@XZ @ 0x1800918B8 (--1CSModeSwitchInstructions@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSModeSwitchInstructions *__fastcall SystemSettings::DataModel::CSModeSwitchInstructions::`vector deleting destructor'(
        SystemSettings::DataModel::CSModeSwitchInstructions *this,
        char a2)
{
  SystemSettings::DataModel::CSModeSwitchInstructions::~CSModeSwitchInstructions(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
