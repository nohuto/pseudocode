/*
 * XREFs of ?_GetDateModifiedFormatFlags@CIndividualConflictFastDataHelper@@AEBA?AW4PROPDESC_FORMAT_FLAGS@@XZ @ 0x18058C718
 * Callers:
 *     ?GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x180587C6C (-GetDestDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 *     ?GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z @ 0x18058805C (-GetSrcDateModifiedOrDefaultAsString@CIndividualConflictFastDataHelper@@QEBAJPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CIndividualConflictFastDataHelper::_GetDateModifiedFormatFlags(
        CIndividualConflictFastDataHelper *this)
{
  LARGE_INTEGER *v1; // r8
  unsigned int v3; // ebx
  LARGE_INTEGER *v4; // rcx
  PROPVARIANT propvar2; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT propvar1; // [rsp+38h] [rbp-18h] BYREF

  v1 = (LARGE_INTEGER *)*((_QWORD *)this + 1);
  v3 = 144;
  if ( v1->LowPart + ((unsigned __int64)(unsigned int)v1->HighPart << 32) )
  {
    if ( v1[5].LowPart + ((unsigned __int64)(unsigned int)v1[5].HighPart << 32) )
    {
      propvar2.vt = 64;
      propvar2.hVal = v1[5];
      propvar1.vt = 64;
      propvar1.hVal = *v1;
      if ( !PropVariantCompareEx(&propvar1, &propvar2, PVCU_MINUTE, 0) )
      {
        v4 = (LARGE_INTEGER *)*((_QWORD *)this + 1);
        propvar1.vt = 64;
        propvar1.hVal = v4[5];
        propvar2.vt = 64;
        propvar2.hVal = *v4;
        if ( PropVariantCompareEx(&propvar2, &propvar1, PVCU_SECOND, 0) )
          return 160;
      }
    }
  }
  return v3;
}
