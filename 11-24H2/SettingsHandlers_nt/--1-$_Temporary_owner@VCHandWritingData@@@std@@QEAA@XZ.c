/*
 * XREFs of ??1?$_Temporary_owner@VCHandWritingData@@@std@@QEAA@XZ @ 0x180139E58
 * Callers:
 *     ?InitializeData@?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ @ 0x18013D284 (-InitializeData@-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@AEAAJXZ.c)
 *     _CLanguageSpecificOptionSingleton_CHandWritingData_::InitializeData_::_1_::dtor$2 @ 0x1802BE334 (_CLanguageSpecificOptionSingleton_CHandWritingData_--InitializeData_--_1_--dtor$2.c)
 * Callees:
 *     ??_GCHandWritingData@@QEAAPEAXI@Z @ 0x18013A5A8 (--_GCHandWritingData@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::_Temporary_owner<CHandWritingData>::~_Temporary_owner<CHandWritingData>(
        CHandWritingData **a1,
        unsigned int a2)
{
  CHandWritingData *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return CHandWritingData::`scalar deleting destructor'(v2, a2);
  return result;
}
