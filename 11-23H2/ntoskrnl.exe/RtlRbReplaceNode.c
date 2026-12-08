/*
 * XREFs of RtlRbReplaceNode
 * Callers:
 *     KiAbEntryRemoveFromTree
 * Callees:
 *     <none>
 */

_QWORD *__fastcall RtlRbReplaceNode(_RTL_RB_TREE *a1, __int64 a2, unsigned __int64 a3)
{
  $ACB6768E54359C7238E107AEC88AE71D *v4; // r9
  _RTL_BALANCED_NODE *Min; // rcx
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD *result; // rax

  *(_OWORD *)a3 = *(_OWORD *)a2;
  v4 = &a1->8;
  *(_QWORD *)(a3 + 16) = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)a3 )
  {
    *(_QWORD *)(*(_QWORD *)a3 + 16LL) = a3 | *(_DWORD *)(*(_QWORD *)a3 + 16LL) & 3;
  }
  else
  {
    Min = v4->Min;
    if ( ((__int64)v4->Min & 1) != 0 )
    {
      if ( Min == (_RTL_BALANCED_NODE *)1 )
      {
        v6 = 0LL;
      }
      else
      {
        v6 = (unsigned __int64)Min ^ ((unsigned __int64)a1 | 1);
      }
    }
    else
    {
      v6 = (unsigned __int64)v4->Min;
    }
    if ( v6 == a2 )
    {
      if ( (*(_BYTE *)&v4->0 & 1) != 0 )
      {
        v4->Min = (_RTL_BALANCED_NODE *)((a3 ^ (unsigned __int64)a1) & -(__int64)(a3 != 0));
        *(_BYTE *)&v4->0 |= 1u;
      }
      else
      {
        v4->Min = (_RTL_BALANCED_NODE *)a3;
      }
    }
  }
  v7 = *(_QWORD *)(a3 + 8);
  if ( v7 )
  {
    *(_QWORD *)(v7 + 16) = a3 | *(_DWORD *)(v7 + 16) & 3;
  }
  result = (_QWORD *)(*(_QWORD *)(a3 + 16) & 0xFFFFFFFFFFFFFFFCuLL);
  if ( result )
  {
    if ( *result == a2 )
    {
      *result = a3;
    }
    else
    {
      result[1] = a3;
    }
  }
  else if ( (*(_BYTE *)&v4->0 & 1) != 0 )
  {
    result = (_QWORD *)((a3 ^ (unsigned __int64)a1) & -(__int64)(a3 != 0));
    a1->Root = (_RTL_BALANCED_NODE *)result;
  }
  else
  {
    a1->Root = (_RTL_BALANCED_NODE *)a3;
  }
  return result;
}
