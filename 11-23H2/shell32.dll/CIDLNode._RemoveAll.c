/*
 * XREFs of ?_RemoveAll@CIDLNode@@IEAAJXZ
 * Callers:
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ
 *     ?_RemoveFolders@CResultsFolder@@AEAAXXZ
 * Callees:
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ
 *     ?Delete@?$CLinkedWalk@VCIDLData@@@@QEAAXXZ
 *     ?Delete@?$CLinkedWalk@VCIDLNode@@@@QEAAXXZ
 *     ?Step@?$CLinkedWalk@VCIDLNode@@@@QEAAHXZ
 */

__int64 __fastcall CIDLNode::_RemoveAll(CIDLNode *this)
{
  int v2; // eax
  CIDLNode *v3; // rcx
  int v4; // eax
  __int64 **v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 **v8[3]; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  v8[1] = 0LL;
  v6 = (__int64 **)((char *)this + 32);
  v8[0] = (__int64 **)((char *)this + 40);
  while ( 1 )
  {
    LOBYTE(v2) = CLinkedWalk<CIDLNode>::Step(&v6);
    if ( !v2 )
    {
      break;
    }
    if ( v7 )
    {
      v3 = (CIDLNode *)(v7 + 8);
    }
    else
    {
      v3 = 0LL;
    }
    CIDLNode::_RemoveAll(v3);
    CLinkedWalk<CIDLNode>::Delete((char ***)&v6);
  }
  while ( 1 )
  {
    LOBYTE(v4) = CLinkedWalk<CIDLNode>::Step(v8);
    if ( !v4 )
    {
      break;
    }
    CLinkedWalk<CIDLData>::Delete((__int64)v8);
  }
  *((_QWORD *)this + 6) = 0LL;
  return 0LL;
}
