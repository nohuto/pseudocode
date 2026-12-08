/*
 * XREFs of FsRtlSplitLocks
 * Callers:
 *     FsRtlFastUnlockSingleShared
 *     FsRtlPrivateFastUnlockAll
 *     FsRtlPrivateInsertSharedLock
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     RtlRealSuccessor
 */

void __fastcall FsRtlSplitLocks(RTL_SPLAY_LINKS *a1, _RTL_SPLAY_LINKS *a2, _RTL_SPLAY_LINKS *a3, _RTL_SPLAY_LINKS **a4)
{
  RTL_SPLAY_LINKS *v5; // rbp
  _RTL_SPLAY_LINKS *v6; // rbx
  _RTL_SPLAY_LINKS *RightChild; // rdi
  _RTL_SPLAY_LINKS *Parent; // r14
  _RTL_SPLAY_LINKS *v9; // r13
  _RTL_SPLAY_LINKS *LeftChild; // rsi
  _RTL_SPLAY_LINKS *v11; // rax
  _RTL_SPLAY_LINKS *v12; // rax
  _RTL_SPLAY_LINKS *v13; // rcx
  _RTL_SPLAY_LINKS *v14; // rax
  RTL_SPLAY_LINKS *v15; // rax
  RTL_SPLAY_LINKS *v16; // r15
  int v17; // edx
  _RTL_SPLAY_LINKS *v18; // r14
  PRTL_SPLAY_LINKS v19; // rax
  _RTL_SPLAY_LINKS *v20; // rax
  int v21; // [rsp+50h] [rbp+8h]

  v5 = a1;
  v6 = 0LL;
  v21 = 0;
  if ( LOBYTE(a1->LeftChild) )
  {
    RightChild = a1->RightChild;
    a2 = a1;
    LOBYTE(a1->LeftChild) = 0;
  }
  else
  {
    RightChild = a3->Parent;
    v6 = *a4;
    if ( a3->Parent <= *a4 || !a1->Parent )
    {
      return;
    }
  }
  Parent = a2->Parent;
  v9 = a1->RightChild;
  if ( a2->Parent )
  {
    LeftChild = 0LL;
    v11 = a2->Parent;
    do
    {
      if ( v5->Parent == v11 )
      {
        v6 = Parent[2].Parent;
        LeftChild = Parent->LeftChild;
        if ( v9 <= RightChild )
        {
          v5->RightChild = v6;
        }
        goto LABEL_10;
      }
      v12 = Parent->LeftChild;
      v13 = v12;
      if ( v12 > v6 && (Parent->RightChild || v12 != LeftChild) )
      {
        v15 = (RTL_SPLAY_LINKS *)ExAllocateFromNPagedLookasideList(&FsRtlLockTreeNodeLookasideList);
        v16 = v15;
        if ( v15 )
        {
          v18 = v15 + 1;
          LOBYTE(v15->LeftChild) = 0;
          v15[1].Parent = v15 + 1;
          v19 = v5 + 1;
          v18->LeftChild = 0LL;
          v18->RightChild = 0LL;
          if ( v5[1].RightChild )
          {
            v19 = RtlRealSuccessor(v5 + 1);
            v19->LeftChild = v18;
          }
          else
          {
            v5[1].RightChild = v18;
          }
          v18->Parent = v19;
          Parent = v16;
          v16->Parent = a2->Parent;
          a2->Parent = 0LL;
          v16[2].Parent = v5[2].Parent;
          v20 = v5->RightChild;
          v5[2].Parent = a2;
          v16->RightChild = v20;
          v5->RightChild = v6;
          if ( v21 )
          {
            v21 = 0;
          }
          else
          {
            LOBYTE(v5->LeftChild) = 0;
          }
          v5 = v16;
          goto LABEL_10;
        }
        v17 = v21;
        if ( LOBYTE(v5->LeftChild) )
        {
          v17 = 1;
        }
        LOBYTE(v5->LeftChild) = 1;
        v13 = Parent->LeftChild;
        v21 = v17;
      }
      if ( v9 > RightChild && v13 > RightChild )
      {
        return;
      }
      v14 = Parent[2].Parent;
      if ( v6 < v14 )
      {
        v6 = Parent[2].Parent;
        if ( v9 <= RightChild )
        {
          v5->RightChild = v14;
        }
      }
LABEL_10:
      a2 = Parent;
      Parent = Parent->Parent;
      v11 = Parent;
    }
    while ( Parent );
  }
  v5->RightChild = v6;
}
