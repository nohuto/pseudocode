/*
 * XREFs of ??_GCursorCustomColorSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006C510
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CursorCustomColorSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006C248 (--1CursorCustomColorSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CursorCustomColorSetting *__fastcall SystemSettings::DataModel::CursorCustomColorSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CursorCustomColorSetting *this,
        char a2)
{
  SystemSettings::DataModel::CursorCustomColorSetting::~CursorCustomColorSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
