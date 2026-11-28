/*
 * XREFs of ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1802DB400
 * Callers:
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x1802D899C (-AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1802DB400 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x1802DD344 (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1802DDD38 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 * Callees:
 *     ILCloneFirst @ 0x1800D57C0 (ILCloneFirst.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z @ 0x1802D878C (--_G-$CLinkedNode@VCIDLNode@@@@QEAAPEAXI@Z.c)
 *     ?GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z @ 0x1802DB400 (-GetNode@CIDLNode@@IEAAJHPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@PEAW4IDLDATAF@@@Z.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802E0F5C (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_InitSF@CIDLNode@@IEAAJXZ @ 0x1802E1184 (-_InitSF@CIDLNode@@IEAAJXZ.c)
 */

__int64 __fastcall CIDLNode::GetNode(
        CIDLNode *this,
        int a2,
        const ITEMIDLIST *a3,
        struct CIDLNode **a4,
        enum IDLDATAF *a5)
{
  const ITEMIDLIST *v6; // rsi
  int inited; // ebx
  __int64 Kid; // rdi
  char *v11; // rax
  LPITEMIDLIST v12; // rax
  __int64 cb; // rax
  _WORD *v14; // rax
  bool v15; // zf
  int v16; // eax

  v6 = a3;
  inited = -2147467259;
  if ( a3 && a3->mkid.cb )
  {
    *a4 = 0LL;
    Kid = CIDLNode::_GetKid(this, a3);
    if ( Kid )
      goto LABEL_11;
    if ( !a2 )
    {
LABEL_14:
      if ( a5 )
      {
        cb = v6->mkid.cb;
        *a4 = this;
        v14 = (USHORT *)((char *)&v6->mkid.cb + cb);
        if ( !v14 || (v15 = *v14 == 0, v16 = 4, v15) )
          v16 = 6;
        *(_DWORD *)a5 = v16;
        return 1;
      }
      return (unsigned int)inited;
    }
    inited = CIDLNode::_InitSF(this);
    if ( inited < 0 )
      return (unsigned int)inited;
    v11 = (char *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    Kid = (__int64)v11;
    if ( !v11 )
      return (unsigned int)-2147024882;
    *(_QWORD *)v11 = 0LL;
    *(_OWORD *)(v11 + 8) = 0LL;
    *(_OWORD *)(v11 + 24) = 0LL;
    *(_OWORD *)(v11 + 40) = 0LL;
    *((_QWORD *)v11 + 7) = 0LL;
    v12 = ILCloneFirst(v6);
    *(_QWORD *)(Kid + 16) = v12;
    *(_QWORD *)(Kid + 32) = this;
    if ( v12 )
    {
      *(_QWORD *)Kid = *((_QWORD *)this + 4);
      *((_QWORD *)this + 4) = Kid;
    }
    else
    {
      CLinkedNode<CIDLNode>::`scalar deleting destructor'((LPVOID *)Kid);
      Kid = 0LL;
      inited = -2147024882;
    }
    if ( Kid )
    {
LABEL_11:
      ++*(_DWORD *)(Kid + 8);
      v6 = (const ITEMIDLIST *)((char *)v6 + v6->mkid.cb);
      inited = CIDLNode::GetNode((CIDLNode *)(Kid + 8), a2, (const struct _ITEMIDLIST_RELATIVE *)v6, a4, a5);
    }
    if ( inited >= 0 || a2 )
      return (unsigned int)inited;
    goto LABEL_14;
  }
  *a4 = this;
  if ( a5 )
    *(_DWORD *)a5 = 15;
  return 0;
}
