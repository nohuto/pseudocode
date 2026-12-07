/*
 * XREFs of ??1?$_Temporary_owner@VCHandWritingData@@@std@@QEAA@XZ
 * Callers:
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ
 *     _CLanguageSpecificOptionSingleton_CHandWritingData_::InitializeData_::_1_::dtor$2
 * Callees:
 *     ??_GCHandWritingData@@QEAAPEAXI@Z
 */

CHandWritingData *__fastcall std::_Temporary_owner<CHandWritingData>::~_Temporary_owner<CHandWritingData>(
        CHandWritingData **a1)
{
  CHandWritingData *v1; // rcx
  CHandWritingData *result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return CHandWritingData::`scalar deleting destructor'(v1);
  }
  return result;
}
