/*
 * XREFs of wcsnlen_0 @ 0x18016BD43
 * Callers:
 *     ?VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z @ 0x18008D218 (-VisitScalar@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@@Z.c)
 *     ?VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z @ 0x18008D9F4 (-VisitDictionary@JsonEventReaderBase@@IEAAXAEBUFieldInfo@1@G0VJsonConstIterator@@@Z.c)
 *     ?ValidateWstr@ResourceHolder@@QEBA_NK@Z @ 0x1800A6F70 (-ValidateWstr@ResourceHolder@@QEBA_NK@Z.c)
 *     SiIsValidWindowsBootEntry @ 0x18034287C (SiIsValidWindowsBootEntry.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
size_t __cdecl wcsnlen_0(const wchar_t *Source, size_t MaxCount)
{
  return wcsnlen(Source, MaxCount);
}
