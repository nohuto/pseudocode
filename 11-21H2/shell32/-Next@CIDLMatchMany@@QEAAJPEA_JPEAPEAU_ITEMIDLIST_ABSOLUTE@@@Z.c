/*
 * XREFs of ?Next@CIDLMatchMany@@QEAAJPEA_JPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802DD404
 * Callers:
 *     ?MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z @ 0x1802DD344 (-MatchOne@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEA_JPEAPEAU3@@Z.c)
 * Callees:
 *     ?Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z @ 0x1802DD54C (-Next@CIDLTreeTraversor@@QEAAJPEAPEAVCIDLNode@@@Z.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1802DF10C (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 */

__int64 __fastcall CIDLMatchMany::Next(CIDLMatchMany *this, __int64 *a2, struct _ITEMIDLIST_ABSOLUTE **a3)
{
  struct CIDLNode **v4; // r14
  unsigned int v6; // edi
  int v7; // edx
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  unsigned __int64 v10; // kr00_8
  __int64 v11; // rax
  int v12; // ecx
  struct CIDLNode *v13; // rax
  int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // ecx

  v4 = (struct CIDLNode **)((char *)this + 8);
  v6 = -2147467259;
  while ( *v4 )
  {
    v7 = *(_DWORD *)this & 0x10000001;
    if ( (*(_DWORD *)this & 0xF) == 0 )
    {
      if ( v7 != 268435457 )
        return v6;
LABEL_24:
      v11 = *((_QWORD *)*v4 + 6);
      *(_DWORD *)this &= 0xEFFFFFFE;
LABEL_25:
      v6 = 0;
      *a2 = v11;
      return v6;
    }
    if ( v7 == 268435457 )
      goto LABEL_24;
    v8 = (_QWORD *)((char *)this + 16);
    if ( (unsigned int)CLinkedWalk<CIDLNode>::Step((char *)this + 16) )
    {
      v9 = *((_QWORD *)this + 3) + 8LL;
      v10 = *((_QWORD *)this + 3);
      if ( (*(_DWORD *)(v9 & ((unsigned __int128)-(__int128)v10 >> 64)) & *(_DWORD *)this) != 0 )
      {
        v11 = *(_QWORD *)((v9 & ((unsigned __int128)-(__int128)v10 >> 64)) + 8);
        goto LABEL_25;
      }
    }
    else
    {
      v12 = *(_DWORD *)this;
      if ( (*(_DWORD *)this & 7) != 0 )
      {
        v13 = (struct CIDLNode *)*((_QWORD *)*v4 + 3);
        *v4 = v13;
        if ( v13 )
        {
          *((_QWORD *)this + 3) = 0LL;
          *v8 = (char *)v13 + 40;
          v14 = *(_DWORD *)this;
          if ( (*(_DWORD *)this & 1) != 0 )
          {
            v15 = v14 & 0xFFFFFFFE;
            goto LABEL_11;
          }
          if ( (v14 & 3) != 0 )
          {
            v15 = v14 & 0xFFFFFFFC;
LABEL_11:
            *(_DWORD *)this = v15;
          }
        }
        else
        {
          v16 = v12 & 0xFFFFFFF8;
          *(_DWORD *)this = v16;
          if ( (v16 & 8) != 0 && !(unsigned int)CIDLTreeTraversor::Next((CIDLMatchMany *)((char *)this + 32), v4) )
          {
LABEL_19:
            *v8 = (char *)*v4 + 40;
            *((_QWORD *)this + 3) = 0LL;
          }
        }
      }
      else if ( (v12 & 8) != 0 )
      {
        if ( !(unsigned int)CIDLTreeTraversor::Next((CIDLMatchMany *)((char *)this + 32), v4) )
          goto LABEL_19;
        *(_DWORD *)this &= ~8u;
      }
    }
  }
  return v6;
}
