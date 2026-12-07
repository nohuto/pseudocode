/*
 * XREFs of ??_GCAdvancedKeyboardOption@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::DataModel::CAdvancedKeyboardOption::`scalar deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::DataModel::CAdvancedKeyboardOption::~CAdvancedKeyboardOption(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
