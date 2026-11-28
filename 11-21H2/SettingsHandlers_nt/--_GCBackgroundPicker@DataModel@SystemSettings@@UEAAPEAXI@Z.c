/*
 * XREFs of ??_GCBackgroundPicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180183B40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ @ 0x180183174 (--1CBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CBackgroundPicker *__fastcall SystemSettings::DataModel::CBackgroundPicker::`scalar deleting destructor'(
        SystemSettings::DataModel::CBackgroundPicker *this,
        char a2)
{
  SystemSettings::DataModel::CBackgroundPicker::~CBackgroundPicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
