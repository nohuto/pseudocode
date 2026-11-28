/*
 * XREFs of ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18032FAF0
 * Callers:
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x18032FA30 (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 * Callees:
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x18032FC4C (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1803317A4 (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 */

__int64 __fastcall CIDLMatchMany::Next(CIDLMatchMany *this, __int64 *a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  struct CIDLNode **v3; // rsi
  struct CIDLNode *v4; // r8
  __int64 result; // rax
  int v8; // eax
  _QWORD *v9; // rdi
  __int64 v10; // rax
  int v11; // ecx
  struct CIDLNode *v12; // rax
  int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // ecx

  v3 = (struct CIDLNode **)((char *)this + 8);
  v4 = (struct CIDLNode *)*((_QWORD *)this + 1);
  result = 2147500037LL;
  if ( !v4 )
    return result;
  while ( 1 )
  {
    v8 = *(_DWORD *)this & 0x10000001;
    if ( (*(_DWORD *)this & 0xF) == 0 )
      break;
    if ( v8 == 268435457 )
      goto LABEL_25;
    v9 = (_QWORD *)((char *)this + 16);
    if ( (unsigned int)CLinkedWalk<CIDLNode>::Step((char *)this + 16) )
    {
      if ( (*(_DWORD *)this & *(_DWORD *)((*((_QWORD *)this + 3) + 8LL) & -(__int64)(*((_QWORD *)this + 3) != 0LL))) != 0 )
      {
        v10 = *(_QWORD *)(((*((_QWORD *)this + 3) + 8LL) & -(__int64)(*((_QWORD *)this + 3) != 0LL)) + 8);
LABEL_7:
        *a2 = v10;
        return 0LL;
      }
      goto LABEL_21;
    }
    v11 = *(_DWORD *)this;
    if ( (*(_DWORD *)this & 7) != 0 )
    {
      v12 = (struct CIDLNode *)*((_QWORD *)*v3 + 3);
      *v3 = v12;
      if ( v12 )
      {
        *((_QWORD *)this + 3) = 0LL;
        *v9 = (char *)v12 + 40;
        v13 = *(_DWORD *)this;
        if ( (*(_DWORD *)this & 1) != 0 )
        {
          v14 = v13 & 0xFFFFFFFE;
          goto LABEL_14;
        }
        if ( (v13 & 3) != 0 )
        {
          v14 = v13 & 0xFFFFFFFC;
LABEL_14:
          *(_DWORD *)this = v14;
        }
LABEL_21:
        result = 2147500037LL;
        goto LABEL_22;
      }
      v15 = v11 & 0xFFFFFFF8;
      *(_DWORD *)this = v15;
      if ( (v15 & 8) == 0 || (unsigned int)CIDLTreeTraversor::Next((CIDLMatchMany *)((char *)this + 32), v3) )
        goto LABEL_21;
LABEL_17:
      *v9 = (char *)*v3 + 40;
      *((_QWORD *)this + 3) = 0LL;
      goto LABEL_21;
    }
    result = 2147500037LL;
    if ( (v11 & 8) != 0 )
    {
      if ( (unsigned int)CIDLTreeTraversor::Next((CIDLMatchMany *)((char *)this + 32), v3) )
      {
        *(_DWORD *)this &= ~8u;
        goto LABEL_21;
      }
      goto LABEL_17;
    }
LABEL_22:
    v4 = *v3;
    if ( !*v3 )
      return result;
  }
  if ( v8 == 268435457 )
  {
LABEL_25:
    v10 = *((_QWORD *)v4 + 6);
    *(_DWORD *)this &= 0xEFFFFFFE;
    goto LABEL_7;
  }
  return 2147500037LL;
}
