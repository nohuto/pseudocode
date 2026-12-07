/*
 * XREFs of ??1?$_Temporary_owner@VCKeyboardLayoutData@@@std@@QEAA@XZ
 * Callers:
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@AEAAJXZ
 *     _CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::InitializeData_::_1_::dtor$2
 * Callees:
 *     ??_GCKeyboardLayoutData@@QEAAPEAXI@Z
 */

CKeyboardLayoutData *__fastcall std::_Temporary_owner<CKeyboardLayoutData>::~_Temporary_owner<CKeyboardLayoutData>(
        CKeyboardLayoutData **a1)
{
  CKeyboardLayoutData *v1; // rcx
  CKeyboardLayoutData *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CKeyboardLayoutData::`scalar deleting destructor'(v1);
  }
  return result;
}
