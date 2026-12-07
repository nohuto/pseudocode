/*
 * XREFs of _ui64tow_s
 * Callers:
 *     LocalGetStringForRelativeAttribute
 * Callees:
 *     x64tow_s
 */

errno_t __cdecl ui64tow_s(unsigned __int64 Val, wchar_t *DstBuf, size_t SizeInWords, int Radix)
{
  return x64tow_s(Val, (__int16 *)DstBuf, SizeInWords, Radix, 0);
}
