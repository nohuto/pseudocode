/*
 * XREFs of ?GenericMapAllocate@?$GenericMap@PEBGPEBG@Common@@CAPEAXPEAU_RTL_AVL_TABLE@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

PVOID __fastcall Common::GenericMap<unsigned short const *,unsigned short const *>::GenericMapAllocate(
        PRTL_AVL_TABLE Table,
        CLONG ByteSize)
{
  return operator new(ByteSize);
}
