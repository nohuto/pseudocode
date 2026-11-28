/*
 * XREFs of ??1?$_Temporary_owner@VCKeyboardLayoutData@@@std@@QEAA@XZ @ 0x1800E46E4
 * Callers:
 *     _CLanguageSpecificOptionSingleton_CKeyboardLayoutData_::InitializeData_::_1_::dtor$3 @ 0x180241248 (_CLanguageSpecificOptionSingleton_CKeyboardLayoutData_--InitializeData_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CKeyboardLayoutData@@QEAA@XZ @ 0x1800F6450 (--1CKeyboardLayoutData@@QEAA@XZ.c)
 */

void __fastcall std::_Temporary_owner<CKeyboardLayoutData>::~_Temporary_owner<CKeyboardLayoutData>(
        CKeyboardLayoutData **a1)
{
  CKeyboardLayoutData *v1; // rbx

  v1 = *a1;
  if ( *a1 )
  {
    CKeyboardLayoutData::~CKeyboardLayoutData(*a1);
    operator delete(v1);
  }
}
