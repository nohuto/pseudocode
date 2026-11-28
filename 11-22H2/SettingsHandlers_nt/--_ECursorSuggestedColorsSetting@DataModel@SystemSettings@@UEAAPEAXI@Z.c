/*
 * XREFs of ??_ECursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006C590
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18006C348 (--1CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CursorSuggestedColorsSetting *__fastcall SystemSettings::DataModel::CursorSuggestedColorsSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CursorSuggestedColorsSetting *this,
        char a2)
{
  SystemSettings::DataModel::CursorSuggestedColorsSetting::~CursorSuggestedColorsSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
