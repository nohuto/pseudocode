/*
 * XREFs of SwapSplayLinks
 * Callers:
 *     RtlDelete
 *     RtlDeleteNoSplay
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SwapSplayLinks(PRTL_SPLAY_LINKS a1, PRTL_SPLAY_LINKS a2)
{
  PRTL_SPLAY_LINKS v2; // r8
  _RTL_SPLAY_LINKS *Parent; // rcx
  _RTL_SPLAY_LINKS *v4; // r9
  _RTL_SPLAY_LINKS *v5; // r10
  _RTL_SPLAY_LINKS *v6; // rax
  _RTL_SPLAY_LINKS **p_LeftChild; // r9
  _RTL_SPLAY_LINKS *LeftChild; // rcx
  _RTL_SPLAY_LINKS **v9; // r11
  _RTL_SPLAY_LINKS **p_RightChild; // rbx
  _RTL_SPLAY_LINKS **v11; // r10
  _RTL_SPLAY_LINKS *RightChild; // rax
  _RTL_SPLAY_LINKS *v13; // rcx
  _QWORD *result; // rax
  __int64 v15; // rcx
  _RTL_SPLAY_LINKS *v16; // rcx
  _RTL_SPLAY_LINKS *v17; // rax
  _RTL_SPLAY_LINKS *v18; // rcx
  __int64 v19; // rcx
  _RTL_SPLAY_LINKS *v20; // rax
  __int64 v21; // rbx
  _RTL_SPLAY_LINKS *v22; // rdi
  _RTL_SPLAY_LINKS *v23; // rsi
  _RTL_SPLAY_LINKS *v24; // rax
  _RTL_SPLAY_LINKS *v25; // rcx

  v2 = a1;
  Parent = a1->Parent;
  if ( Parent == v2 || (v4 = a2->Parent, v5 = Parent, a2->Parent == v2) )
  {
    v5 = a2->Parent;
    v20 = v2;
    v2 = a2;
    v4 = Parent;
    a2 = v20;
  }
  if ( v5 == a2 )
  {
    if ( v4 == a2 )
    {
      v6 = v2;
    }
    else
    {
      v19 = 8LL;
      if ( v4->LeftChild != a2 )
      {
        v19 = 16LL;
      }
      *(_RTL_SPLAY_LINKS **)((char *)&v4->Parent + v19) = v2;
      v6 = a2->Parent;
    }
    v2->Parent = v6;
    p_LeftChild = &v2->LeftChild;
    LeftChild = v2->LeftChild;
    v9 = &a2->LeftChild;
    p_RightChild = &a2->RightChild;
    v2->LeftChild = a2->LeftChild;
    v11 = &v2->RightChild;
    RightChild = a2->RightChild;
    a2->LeftChild = LeftChild;
    v13 = v2->RightChild;
    v2->RightChild = RightChild;
    a2->RightChild = v13;
    if ( v2->LeftChild == v2 )
    {
      *p_LeftChild = a2;
    }
    else
    {
      *v11 = a2;
    }
  }
  else
  {
    v15 = 8LL;
    if ( v4 == a2 )
    {
      if ( v5->LeftChild != v2 )
      {
        v15 = 16LL;
      }
      *(_RTL_SPLAY_LINKS **)((char *)&v5->Parent + v15) = a2;
      a2->Parent = v2->Parent;
      v2->Parent = v2;
    }
    else
    {
      v21 = 8LL;
      v22 = v4->LeftChild;
      if ( v5->LeftChild != v2 )
      {
        v21 = 16LL;
      }
      v23 = v4->LeftChild;
      if ( v22 != a2 )
      {
        v23 = v4->RightChild;
      }
      v24 = *(_RTL_SPLAY_LINKS **)((char *)&v5->Parent + v21);
      if ( v22 != a2 )
      {
        v15 = 16LL;
      }
      *(_RTL_SPLAY_LINKS **)((char *)&v5->Parent + v21) = v23;
      *(_RTL_SPLAY_LINKS **)((char *)&v4->Parent + v15) = v24;
      v25 = v2->Parent;
      v2->Parent = a2->Parent;
      a2->Parent = v25;
    }
    v9 = &a2->LeftChild;
    p_LeftChild = &v2->LeftChild;
    v16 = v2->LeftChild;
    p_RightChild = &a2->RightChild;
    v2->LeftChild = a2->LeftChild;
    v11 = &v2->RightChild;
    v17 = a2->RightChild;
    a2->LeftChild = v16;
    v18 = v2->RightChild;
    v2->RightChild = v17;
    a2->RightChild = v18;
  }
  if ( *p_LeftChild )
  {
    (*p_LeftChild)->Parent = v2;
  }
  if ( *v11 )
  {
    (*v11)->Parent = v2;
  }
  if ( *v9 )
  {
    (*v9)->Parent = a2;
  }
  result = *p_RightChild;
  if ( *p_RightChild )
  {
    *result = a2;
  }
  return result;
}
