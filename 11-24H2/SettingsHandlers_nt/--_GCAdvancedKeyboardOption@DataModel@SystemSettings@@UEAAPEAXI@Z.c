/*
 * XREFs of ??_GCAdvancedKeyboardOption@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801122C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAA@XZ @ 0x180112178 (--1CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAdvancedKeyboardOption *__fastcall SystemSettings::DataModel::CAdvancedKeyboardOption::`scalar deleting destructor'(
        SystemSettings::DataModel::CAdvancedKeyboardOption *this,
        char a2)
{
  SystemSettings::DataModel::CAdvancedKeyboardOption::~CAdvancedKeyboardOption(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
