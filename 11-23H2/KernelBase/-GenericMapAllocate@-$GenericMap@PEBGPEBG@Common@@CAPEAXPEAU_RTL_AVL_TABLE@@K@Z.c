/*
 * XREFs of ?GenericMapAllocate@?$GenericMap@PEBGPEBG@Common@@CAPEAXPEAU_RTL_AVL_TABLE@@K@Z @ 0x18015BED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 */

PVOID __fastcall Common::GenericMap<unsigned short const *,unsigned short const *>::GenericMapAllocate(
        _RTL_AVL_TABLE *a1,
        unsigned int a2)
{
  void *v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)a2, &v3);
  return v3;
}
