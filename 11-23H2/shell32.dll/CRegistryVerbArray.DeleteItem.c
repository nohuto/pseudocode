/*
 * XREFs of ?DeleteItem@CRegistryVerbArray@@QEAAHH@Z
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ?_ReleaseItem@CRegistryVerbArray@@CAHPEAUREGISTRY_VERB_ITEM@@PEAX@Z
 *     DSA_DeleteItem
 *     DSA_GetItemPtr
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
