/*
 * XREFs of _wcslwr_s @ 0x18000FEE0
 * Callers:
 *     ??0Accommodation@@AEAA@PEBG@Z @ 0x1801F8AC4 (--0Accommodation@@AEAA@PEBG@Z.c)
 *     ?Open@Accommodation@@SAPEAV1@PEBG@Z @ 0x1801F91F0 (-Open@Accommodation@@SAPEAV1@PEBG@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
errno_t __cdecl wcslwr_s(wchar_t *String, size_t SizeInWords)
{
  return _wcslwr_s(String, SizeInWords);
}
