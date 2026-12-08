/*
 * XREFs of SwapSplayLinks
 * Callers:
 *     RtlDelete
 *     RtlDeleteNoSplay
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SwapSplayLinks(RTL_SPLAY_LINKS *a1, PRTL_SPLAY_LINKS a2)
{
  RTL_SPLAY_LINKS *v2; // r8
  _RTL_SPLAY_LINKS *Parent; // rcx
  _RTL_SPLAY_LINKS *v4; // r9
  _RTL_SPLAY_LINKS *v5; // r10
  _RTL_SPLAY_LINKS *v6; // rax
  __int64 v7; // rcx
  _RTL_SPLAY_LINKS **v8; // r11
  _RTL_SPLAY_LINKS **p_LeftChild; // r9
  _RTL_SPLAY_LINKS *v10; // rcx
  _RTL_SPLAY_LINKS **p_RightChild; // rbx
  _RTL_SPLAY_LINKS **v12; // r10
  _RTL_SPLAY_LINKS *v13; // rax
  _RTL_SPLAY_LINKS *v14; // rcx
  _QWORD *result; // rax
  RTL_SPLAY_LINKS *v16; // rdi
  __int64 v17; // rbx
  _RTL_SPLAY_LINKS *v18; // rsi
  _RTL_SPLAY_LINKS *v19; // rax
  _RTL_SPLAY_LINKS *v20; // rcx
  __int64 v21; // rcx
  _RTL_SPLAY_LINKS *v22; // rax
  _RTL_SPLAY_LINKS *LeftChild; // rcx
  _RTL_SPLAY_LINKS *RightChild; // rax
  _RTL_SPLAY_LINKS *v25; // rcx
  RTL_SPLAY_LINKS *v26; // rax

  v2 = a1;
  Parent = a1->Parent;
  if ( Parent == v2 || (v4 = a2->Parent, v5 = Parent, a2->Parent == v2) )
  {
    v5 = a2->Parent;
    v26 = v2;
    v2 = a2;
    v4 = Parent;
    a2 = v26;
  }
  if ( v5 == a2 )
  {
    if ( v4 == a2 )
    {
      v22 = v2;
    }
    else
    {
      v21 = 8LL;
      if ( v4->LeftChild != a2 )
      {
        v21 = 16LL;
      }
      *(_RTL_SPLAY_LINKS **)((char *)&v4->Parent + v21) = v2;
      v22 = a2->Parent;
    }
    v2->Parent = v22;
    p_LeftChild = &v2->LeftChild;
    LeftChild = v2->LeftChild;
    v8 = &a2->LeftChild;
    p_RightChild = &a2->RightChild;
    v2->LeftChild = a2->LeftChild;
    v12 = &v2->RightChild;
    RightChild = a2->RightChild;
    a2->LeftChild = LeftChild;
    v25 = v2->RightChild;
    v2->RightChild = RightChild;
    a2->RightChild = v25;
    if ( v2->LeftChild == v2 )
    {
      *p_LeftChild = a2;
    }
    else
    {
      *v12 = a2;
    }
  }
  else
  {
    v6 = v5->LeftChild;
    v7 = 8LL;
    if ( v4 == a2 )
    {
      if ( v6 != v2 )
      {
        v7 = 16LL;
      }
      *(_RTL_SPLAY_LINKS **)((char *)&v5->Parent + v7) = a2;
      a2->Parent = v2->Parent;
      v2->Parent = v2;
    }
    else
    {
      v16 = v4->LeftChild;
      v17 = 8LL;
      v18 = v16;
      if ( v6 != v2 )
      {
        v17 = 16LL;
      }
      if ( v16 != a2 )
      {
        v18 = v4->RightChild;
      }
      v19 = *(_RTL_SPLAY_LINKS **)((char *)&v5->Parent + v17);
      if ( v16 != a2 )
      {
        v7 = 16LL;
      }
      *(_RTL_SPLAY_LINKS **)((char *)&v5->Parent + v17) = v18;
      *(_RTL_SPLAY_LINKS **)((char *)&v4->Parent + v7) = v19;
      v20 = v2->Parent;
      v2->Parent = a2->Parent;
      a2->Parent = v20;
    }
    v8 = &a2->LeftChild;
    p_LeftChild = &v2->LeftChild;
    v10 = v2->LeftChild;
    p_RightChild = &a2->RightChild;
    v2->LeftChild = a2->LeftChild;
    v12 = &v2->RightChild;
    v13 = a2->RightChild;
    a2->LeftChild = v10;
    v14 = v2->RightChild;
    v2->RightChild = v13;
    a2->RightChild = v14;
  }
  if ( *p_LeftChild )
  {
    (*p_LeftChild)->Parent = v2;
  }
  if ( *v12 )
  {
    (*v12)->Parent = v2;
  }
  if ( *v8 )
  {
    (*v8)->Parent = a2;
  }
  result = *p_RightChild;
  if ( *p_RightChild )
  {
    *result = a2;
  }
  return result;
}
