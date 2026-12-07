/*
 * XREFs of _snwprintf_s
 * Callers:
 *     RtlQueryAtomInAtomTable
 * Callees:
 *     _vsnwprintf_s
 */

int snwprintf_s(
        wchar_t *const Buffer,
        const size_t BufferCount,
        const size_t MaxCount,
        const wchar_t *const Format,
        ...)
{
  va_list va; // [rsp+70h] [rbp+28h] BYREF

  va_start(va, Format);
  return vsnwprintf_s(Buffer, BufferCount, MaxCount, Format, va);
}
