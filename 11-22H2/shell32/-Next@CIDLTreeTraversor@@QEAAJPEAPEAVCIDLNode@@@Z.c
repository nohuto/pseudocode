/*
 * XREFs of ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18033043C
 * Callers:
 *     ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803302E0 (-Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1801DFD54 (DPA_DeletePtr.c)
 */

__int64 __fastcall CIDLTreeTraversor::Next(struct _DPA **this, struct CIDLNode **a2)
{
  struct _DPA *v2; // rcx
  unsigned int v3; // ebx
  struct CIDLNode *v5; // rax

  v2 = *this;
  v3 = 0;
  if ( v2 && *(int *)v2 > 0 )
    v5 = (struct CIDLNode *)DPA_DeletePtr(v2, *(_DWORD *)v2 - 1);
  else
    v5 = 0LL;
  *a2 = v5;
  LOBYTE(v3) = v5 == 0LL;
  return v3;
}
