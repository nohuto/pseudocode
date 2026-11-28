/*
 * XREFs of ??_GCMouseCursorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006C3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CMouseCursorSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006BF58 (--1CMouseCursorSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMouseCursorSetting *__fastcall SystemSettings::DataModel::CMouseCursorSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CMouseCursorSetting *this,
        char a2)
{
  SystemSettings::DataModel::CMouseCursorSetting::~CMouseCursorSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
