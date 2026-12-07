/*
 * XREFs of FsLibRemoveElementGenericTableAvlEx
 * Callers:
 *     NtfsRemovePrefix
 * Callees:
 *     DeleteNodeFromTree
 */

__int64 *__fastcall FsLibRemoveElementGenericTableAvlEx(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *result; // rax

  result = DeleteNodeFromTree(a1, a3);
  --*(_DWORD *)(a1 + 32);
  return result;
}
