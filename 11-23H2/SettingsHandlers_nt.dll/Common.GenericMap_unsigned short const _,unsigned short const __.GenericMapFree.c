/*
 * XREFs of ?GenericMapFree@?$GenericMap@PEBGPEBG@Common@@CAXPEAU_RTL_AVL_TABLE@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 */

void __fastcall Common::GenericMap<unsigned short const *,unsigned short const *>::GenericMapFree(
        PRTL_AVL_TABLE Table,
        PVOID Buffer)
{
  operator delete(Buffer);
}
