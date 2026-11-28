/*
 * XREFs of ?DeleteItem@CRegistryVerbArray@@QEAAHH@Z @ 0x1804E7E38
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180086BD0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z @ 0x1800D7310 (-_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z.c)
 *     DSA_DeleteItem @ 0x1800DA37C (DSA_DeleteItem.c)
 */

int __fastcall CRegistryVerbArray::DeleteItem(HDSA *this, int a2)
{
  __int64 *ItemPtr; // rax

  ItemPtr = (__int64 *)DSA_GetItemPtr(*this, a2);
  if ( ItemPtr )
  {
    CRegistryVerbArray::_ReleaseItem(ItemPtr, 0LL);
    LODWORD(ItemPtr) = DSA_DeleteItem(*this, a2);
  }
  return (int)ItemPtr;
}
