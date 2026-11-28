/*
 * XREFs of ??_GCMouseCursorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006C450
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CMouseCursorSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006C0B8 (--1CMouseCursorSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
