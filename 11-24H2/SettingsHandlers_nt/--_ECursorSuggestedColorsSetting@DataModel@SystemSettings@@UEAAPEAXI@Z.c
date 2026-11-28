/*
 * XREFs of ??_ECursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B64F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x1800B5DE8 (--1CursorSuggestedColorsSetting@DataModel@SystemSettings@@UEAA@XZ.c)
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
