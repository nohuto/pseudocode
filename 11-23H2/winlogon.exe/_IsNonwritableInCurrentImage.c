/*
 * XREFs of _IsNonwritableInCurrentImage
 * Callers:
 *     __mainCRTStartup
 * Callees:
 *     _FindPESection
 *     _ValidateImageBase
 */

__int64 __fastcall IsNonwritableInCurrentImage(__int64 a1)
{
  __int64 result; // rax

  result = ValidateImageBase(&_ImageBase);
  if ( (_DWORD)result )
  {
    result = FindPESection(&_ImageBase, a1 - (_QWORD)&_ImageBase);
    if ( result )
    {
      return *(int *)(result + 36) >= 0;
    }
  }
  return result;
}
