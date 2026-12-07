/*
 * XREFs of ?MapFontFileInKernel@@YAJPEAXPEAPEAX@Z
 * Callers:
 *     ?pchTranslate@RFONTOBJ@@QEAAPEADPEBD@Z
 *     NtGdiGetFontFileData
 * Callees:
 *     ?vClosePrintKView@@YAXXZ
 */

int __fastcall MapFontFileInKernel(PVOID Section, PVOID *MappedBase)
{
  int result; // eax
  __int64 v5; // rcx
  ULONG_PTR ViewSize; // [rsp+38h] [rbp+10h] BYREF

  *MappedBase = 0LL;
  ViewSize = 0LL;
  result = MmMapViewInSessionSpace(Section, MappedBase, &ViewSize);
  if ( result < 0 )
  {
    vClosePrintKView(v5);
    return MmMapViewInSessionSpace(Section, MappedBase, &ViewSize);
  }
  return result;
}
