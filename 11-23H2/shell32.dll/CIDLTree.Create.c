/*
 * XREFs of ?Create@CIDLTree@@SAJPEAPEAV1@@Z
 * Callers:
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCIDLTree@@QEAAPEAXI@Z
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 */

__int64 __fastcall CIDLTree::Create(struct CIDLTree **a1)
{
  int v2; // edi
  struct _ITEMID_CHILD **v3; // rax
  struct CIDLTree *v4; // rbx

  *a1 = 0LL;
  v2 = -2147024882;
  v3 = (struct _ITEMID_CHILD **)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = (struct CIDLTree *)v3;
  if ( v3 )
  {
    *(_OWORD *)v3 = 0LL;
    *((_OWORD *)v3 + 1) = 0LL;
    *((_OWORD *)v3 + 2) = 0LL;
    v3[6] = 0LL;
    v2 = SHILCloneFirst(&c_idlDesktop, v3 + 1);
    if ( v2 >= 0 )
    {
      *a1 = v4;
    }
    else
    {
      CIDLTree::`scalar deleting destructor'((LPVOID *)v4);
    }
  }
  return (unsigned int)v2;
}
