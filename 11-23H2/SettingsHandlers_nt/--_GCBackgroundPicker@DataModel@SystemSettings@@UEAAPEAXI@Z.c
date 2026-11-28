/*
 * XREFs of ??_GCBackgroundPicker@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801B20F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ @ 0x1801B1714 (--1CBackgroundPicker@DataModel@SystemSettings@@UEAA@XZ.c)
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::CBackgroundPicker::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::DataModel::CBackgroundPicker::~CBackgroundPicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
