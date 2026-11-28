/*
 * XREFs of ??_E?$CLanguageSpecificOptionSingleton@VCKeyboardLayoutData@@@@UEAAPEAXI@Z @ 0x1800F5D00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1?$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@UEAA@XZ @ 0x1800F5C8C (--1-$CLanguageSpecificOptionSingleton@VCHandWritingData@@@@UEAA@XZ.c)
 */

void *__fastcall CLanguageSpecificOptionSingleton<CKeyboardLayoutData>::`vector deleting destructor'(
        void *Block,
        char a2)
{
  CLanguageSpecificOptionSingleton<CHandWritingData>::~CLanguageSpecificOptionSingleton<CHandWritingData>((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
