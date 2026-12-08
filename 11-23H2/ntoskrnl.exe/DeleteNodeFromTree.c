/*
 * XREFs of DeleteNodeFromTree
 * Callers:
 *     RtlDeleteElementGenericTableAvl
 *     RtlDeleteElementGenericTableAvlEx
 * Callees:
 *     RebalanceNode
 */

__int64 __fastcall DeleteNodeFromTree(PRTL_AVL_TABLE a1, _RTL_BALANCED_LINKS *a2)
{
  _RTL_BALANCED_LINKS *LeftChild; // rax
  _RTL_BALANCED_LINKS *RightChild; // rbx
  _RTL_BALANCED_LINKS *Parent; // rax
  char v7; // dl
  _RTL_BALANCED_LINKS *v8; // rcx
  _RTL_BALANCED_LINKS *v9; // r8
  _RTL_BALANCED_LINKS *v10; // rcx
  _RTL_BALANCED_LINKS *v11; // rcx
  unsigned __int8 *v12; // rdi
  __int64 result; // rax
  bool v14; // zf
  _RTL_BALANCED_LINKS *j; // rax
  _RTL_BALANCED_LINKS *v16; // rcx
  _RTL_BALANCED_LINKS *v17; // rax
  _RTL_BALANCED_LINKS *i; // rax

  LeftChild = a2->LeftChild;
  if ( LeftChild && (RightChild = a2->RightChild) != 0LL )
  {
    if ( a2->Balance < 0 )
    {
      RightChild = a2->LeftChild;
      for ( i = LeftChild->RightChild; i; i = i->RightChild )
      {
        RightChild = i;
      }
    }
    else
    {
      for ( j = RightChild->LeftChild; j; j = j->LeftChild )
      {
        RightChild = j;
      }
    }
  }
  else
  {
    RightChild = a2;
  }
  Parent = RightChild->Parent;
  v7 = -1;
  v8 = RightChild->LeftChild;
  v9 = RightChild->Parent->LeftChild;
  if ( v8 )
  {
    if ( v9 == RightChild )
    {
      Parent->LeftChild = v8;
    }
    else
    {
      Parent->RightChild = v8;
      v7 = 1;
    }
    v11 = RightChild->LeftChild;
  }
  else
  {
    v10 = RightChild->RightChild;
    if ( v9 == RightChild )
    {
      Parent->LeftChild = v10;
    }
    else
    {
      Parent->RightChild = v10;
      v7 = 1;
    }
    v11 = RightChild->RightChild;
    if ( !v11 )
    {
      goto LABEL_7;
    }
  }
  v11->Parent = RightChild->Parent;
LABEL_7:
  a1->BalancedRoot.Balance = 0;
  v12 = (unsigned __int8 *)RightChild->Parent;
  while ( 1 )
  {
    result = v12[24];
    if ( (_BYTE)result == v7 )
    {
      v12[24] = 0;
      goto LABEL_15;
    }
    if ( !(_BYTE)result )
    {
      break;
    }
    result = RebalanceNode((__int64)v12);
    if ( (_DWORD)result )
    {
      goto LABEL_12;
    }
    v12 = *(unsigned __int8 **)v12;
LABEL_15:
    v7 = 1;
    v14 = *(_QWORD *)(*(_QWORD *)v12 + 16LL) == (_QWORD)v12;
    v12 = *(unsigned __int8 **)v12;
    if ( !v14 )
    {
      v7 = -1;
    }
  }
  v12[24] = -v7;
  if ( a1->BalancedRoot.Balance )
  {
    --a1->DepthOfTree;
  }
LABEL_12:
  if ( a2 != RightChild )
  {
    *(_OWORD *)&RightChild->Parent = *(_OWORD *)&a2->Parent;
    *(_OWORD *)&RightChild->RightChild = *(_OWORD *)&a2->RightChild;
    v16 = RightChild->Parent;
    if ( a2->Parent->LeftChild == a2 )
    {
      v16->LeftChild = RightChild;
    }
    else
    {
      v16->RightChild = RightChild;
    }
    v17 = RightChild->LeftChild;
    if ( v17 )
    {
      v17->Parent = RightChild;
    }
    result = (__int64)RightChild->RightChild;
    if ( result )
    {
      *(_QWORD *)result = RightChild;
    }
  }
  return result;
}
