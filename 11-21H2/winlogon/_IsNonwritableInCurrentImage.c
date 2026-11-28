/*
 * XREFs of _IsNonwritableInCurrentImage @ 0x14003C7D0
 * Callers:
 *     __mainCRTStartup @ 0x14003BEA8 (__mainCRTStartup.c)
 * Callees:
 *     _FindPESection @ 0x14003C780 (_FindPESection.c)
 *     _ValidateImageBase @ 0x14003C830 (_ValidateImageBase.c)
 */

__int64 __fastcall IsNonwritableInCurrentImage(__int64 a1)
{
  __int64 result; // rax

  result = ValidateImageBase(&_ImageBase);
  if ( (_DWORD)result )
  {
    result = FindPESection((__int64)&_ImageBase, a1 - (_QWORD)&_ImageBase);
    if ( result )
      return *(int *)(result + 36) >= 0;
  }
  return result;
}
