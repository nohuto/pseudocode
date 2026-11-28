/*
 * XREFs of StgConvertPropertyToVariant @ 0x180184DB0
 * Callers:
 *     <none>
 * Callees:
 *     RaiseException @ 0x1800603E0 (RaiseException.c)
 */

BOOLEAN __cdecl StgConvertPropertyToVariant(
        const SERIALIZEDPROPERTYVALUE *pprop,
        USHORT CodePage,
        PROPVARIANT *pvar,
        PMemoryAllocator *pma)
{
  RaiseException(0xC0000139, 1u, 0, 0LL);
  return 0;
}
