/*
 * XREFs of ViAvlCompareNodeUseSessionId
 * Callers:
 *     <none>
 * Callees:
 *     ViAvlCompareNode
 */

__int64 __fastcall ViAvlCompareNodeUseSessionId(_RTL_AVL_TABLE *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int v6; // ecx

  result = ViAvlCompareNode(a1, (unsigned __int64 *)a2, (unsigned __int64 *)a3);
  if ( (_DWORD)result == 2 )
  {
    v6 = *(_DWORD *)(a2 + 16);
    if ( v6 < *(_DWORD *)(a3 + 16) )
    {
      return 0LL;
    }
    else if ( v6 > *(_DWORD *)(a3 + 16) )
    {
      return 1LL;
    }
  }
  return result;
}
