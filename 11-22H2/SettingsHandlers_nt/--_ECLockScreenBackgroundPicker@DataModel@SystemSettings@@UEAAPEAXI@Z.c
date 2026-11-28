/*
 * XREFs of ??_ECLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B2130
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B17E0 (--1CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CLockScreenBackgroundPicker *__fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::`vector deleting destructor'(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this,
        char a2)
{
  SystemSettings::DataModel::CLockScreenBackgroundPicker::~CLockScreenBackgroundPicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
