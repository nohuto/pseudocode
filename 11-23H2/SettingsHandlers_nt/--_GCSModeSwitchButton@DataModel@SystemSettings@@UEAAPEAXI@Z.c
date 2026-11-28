/*
 * XREFs of ??_GCSModeSwitchButton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180093BD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CSModeSwitchButton@DataModel@SystemSettings@@UEAA@XZ @ 0x180093940 (--1CSModeSwitchButton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSModeSwitchButton *__fastcall SystemSettings::DataModel::CSModeSwitchButton::`scalar deleting destructor'(
        SystemSettings::DataModel::CSModeSwitchButton *this,
        char a2)
{
  SystemSettings::DataModel::CSModeSwitchButton::~CSModeSwitchButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
