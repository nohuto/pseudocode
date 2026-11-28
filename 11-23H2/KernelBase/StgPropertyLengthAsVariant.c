/*
 * XREFs of StgPropertyLengthAsVariant @ 0x180184D80
 * Callers:
 *     <none>
 * Callees:
 *     RaiseException @ 0x1800603E0 (RaiseException.c)
 */

ULONG __stdcall StgPropertyLengthAsVariant(
        const SERIALIZEDPROPERTYVALUE *pProp,
        ULONG cbProp,
        USHORT CodePage,
        BYTE bReserved)
{
  RaiseException(0xC0000139, 1u, 0, 0LL);
  return 0;
}
