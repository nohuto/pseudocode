/*
 * XREFs of ??1?$_Temporary_owner@VCHandWritingData@@@std@@QEAA@XZ @ 0x1800E46C0
 * Callers:
 *     _CLanguageSpecificOptionSingleton_CHandWritingData_::InitializeData_::_1_::dtor$3 @ 0x180241236 (_CLanguageSpecificOptionSingleton_CHandWritingData_--InitializeData_--_1_--dtor$3.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Temporary_owner<CHandWritingData>::~_Temporary_owner<CHandWritingData>(void **a1)
{
  void *v1; // rcx

  v1 = *a1;
  if ( v1 )
    operator delete(v1);
}
