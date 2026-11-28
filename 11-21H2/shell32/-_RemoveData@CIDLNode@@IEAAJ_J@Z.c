/*
 * XREFs of ?_RemoveData@CIDLNode@@IEAAJ_J@Z @ 0x1802E1B54
 * Callers:
 *     ?RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1802DDD38 (-RemoveData@CIDLTree@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 * Callees:
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ @ 0x1802D95F0 (-Delete@-$CLinkedWalk@VCIDLData@@@@QEAAXXZ.c)
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ @ 0x1802DF10C (-Step@-$CLinkedWalk@VCIDLNode@@@@QEAAHXZ.c)
 */

__int64 __fastcall CIDLNode::_RemoveData(CIDLNode *this)
{
  int v1; // eax
  unsigned int v2; // r9d
  __int64 v3; // rax
  __int64 **v5; // [rsp+20h] [rbp-18h] BYREF
  __int64 v6; // [rsp+28h] [rbp-10h]

  if ( *((_QWORD *)this + 6) )
  {
    v6 = 0LL;
    v5 = (__int64 **)((char *)this + 40);
    while ( 1 )
    {
      LOBYTE(v1) = CLinkedWalk<CIDLNode>::Step(&v5);
      if ( !v1 )
        break;
      v3 = v6;
      if ( v6 )
        v3 = v6 + 8;
      if ( !*(_QWORD *)(v3 + 8) )
      {
        CLinkedWalk<CIDLData>::Delete((__int64)&v5);
        return 0;
      }
    }
  }
  else
  {
    *((_QWORD *)this + 6) = 0LL;
    return 0;
  }
  return v2;
}
