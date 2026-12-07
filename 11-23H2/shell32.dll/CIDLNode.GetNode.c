/*
 * XREFs of ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z
 * Callers:
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_InitSF@CIDLNode@@IEAAJXZ
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ILCloneFirst
 */

__int64 __fastcall CIDLNode::GetNode(CIDLNode **this, int a2, ITEMIDLIST *a3, CIDLNode ***a4, enum IDLDATAF *a5)
{
  ITEMIDLIST *v7; // rsi
  int inited; // ebx
  CIDLNode ***v10; // r9
  __int64 Kid; // rdi
  char *v12; // rax
  LPITEMIDLIST v13; // rax
  const struct _ITEMIDLIST_RELATIVE *v14; // rcx

  v7 = a3;
  inited = -2147467259;
  if ( (unsigned int)ILIsEmpty((const struct _ITEMIDLIST_RELATIVE *)a3) )
  {
    *v10 = this;
    if ( a5 )
    {
      *(_DWORD *)a5 = 15;
    }
    return 0;
  }
  *v10 = 0LL;
  Kid = CIDLNode::_GetKid((__int64)this, v7);
  if ( Kid )
  {
    goto LABEL_13;
  }
  if ( a2 )
  {
    inited = CIDLNode::_InitSF(this);
    if ( inited < 0 )
    {
      return (unsigned int)inited;
    }
    v12 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    Kid = (__int64)v12;
    if ( !v12 )
    {
      return (unsigned int)-2147024882;
    }
    *(_QWORD *)v12 = 0LL;
    *(_OWORD *)(v12 + 8) = 0LL;
    *(_OWORD *)(v12 + 24) = 0LL;
    *(_OWORD *)(v12 + 40) = 0LL;
    *((_QWORD *)v12 + 7) = 0LL;
    *((_QWORD *)v12 + 5) = 0LL;
    *((_QWORD *)v12 + 6) = 0LL;
    v13 = ILCloneFirst(v7);
    *(_QWORD *)(Kid + 16) = v13;
    *(_QWORD *)(Kid + 32) = this;
    if ( v13 )
    {
      *(_QWORD *)Kid = this[4];
      this[4] = (CIDLNode *)Kid;
    }
    else
    {
      CLinkedNode<CIDLNode>::`scalar deleting destructor'((char *)Kid);
      Kid = 0LL;
      inited = -2147024882;
    }
    if ( !Kid )
    {
LABEL_14:
      if ( inited >= 0 || a2 )
      {
        return (unsigned int)inited;
      }
      goto LABEL_16;
    }
LABEL_13:
    ++*(_DWORD *)(Kid + 8);
    v7 = (ITEMIDLIST *)((char *)v7 + v7->mkid.cb);
    inited = CIDLNode::GetNode(
               (CIDLNode *)(Kid + 8),
               a2,
               (const struct _ITEMIDLIST_RELATIVE *)v7,
               (struct CIDLNode **)a4,
               a5);
    goto LABEL_14;
  }
LABEL_16:
  if ( a5 )
  {
    v14 = (const struct _ITEMIDLIST_RELATIVE *)((char *)v7 + v7->mkid.cb);
    *a4 = this;
    inited = 1;
    *(_DWORD *)a5 = (unsigned int)ILIsEmpty(v14) != 0 ? 6 : 4;
  }
  return (unsigned int)inited;
}
