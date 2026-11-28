/*
 * XREFs of ??_ECursorSizeSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006C550
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CursorSizeSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006C2C8 (--1CursorSizeSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CursorSizeSetting *__fastcall SystemSettings::DataModel::CursorSizeSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CursorSizeSetting *this,
        char a2)
{
  SystemSettings::DataModel::CursorSizeSetting::~CursorSizeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
