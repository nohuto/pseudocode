/*
 * XREFs of wcscpy_s @ 0x18017A28C
 * Callers:
 *     ?LoadLibraryExW@CLibraryCache@@QEAAPEAUHINSTANCE__@@PEB_WPEAXK@Z @ 0x180131334 (-LoadLibraryExW@CLibraryCache@@QEAAPEAUHINSTANCE__@@PEB_WPEAXK@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
errno_t __cdecl wcscpy_s(wchar_t *Destination, rsize_t SizeInWords, const wchar_t *Source)
{
  return _o_wcscpy_s(Destination, SizeInWords, Source);
}
