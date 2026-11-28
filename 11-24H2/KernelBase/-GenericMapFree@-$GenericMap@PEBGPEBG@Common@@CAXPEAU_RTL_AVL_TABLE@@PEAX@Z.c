/*
 * XREFs of ?GenericMapFree@?$GenericMap@PEBGPEBG@Common@@CAXPEAU_RTL_AVL_TABLE@@PEAX@Z @ 0x180152F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Common::GenericMap<unsigned short const *,unsigned short const *>::GenericMapFree(
        _RTL_AVL_TABLE *a1,
        PVOID a2)
{
  Common::GlobalHeap::Free(a2);
}
