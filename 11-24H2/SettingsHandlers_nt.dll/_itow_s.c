/*
 * XREFs of _itow_s
 * Callers:
 *     GetRTZIForYear
 * Callees:
 *     <none>
 */

// attributes: thunk
errno_t __cdecl itow_s(int Value, wchar_t *Buffer, size_t BufferCount, int Radix)
{
  return _o__itow_s(Value, Buffer, BufferCount, Radix);
}
