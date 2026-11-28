/*
 * XREFs of FsLibRemoveElementGenericTableAvlEx @ 0x1C001B3E4
 * Callers:
 *     NtfsRemovePrefix @ 0x1C01275C0 (NtfsRemovePrefix.c)
 * Callees:
 *     DeleteNodeFromTree @ 0x1C001B408 (DeleteNodeFromTree.c)
 */

__int64 __fastcall FsLibRemoveElementGenericTableAvlEx(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  result = DeleteNodeFromTree(a1, a3);
  --*(_DWORD *)(a1 + 32);
  return result;
}
