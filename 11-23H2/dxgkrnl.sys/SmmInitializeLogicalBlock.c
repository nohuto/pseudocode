/*
 * XREFs of SmmInitializeLogicalBlock
 * Callers:
 *     ?SmmCreateLogicalAllocator@@YAJ_KPEAPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SmmInitializeLogicalBlock(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax

  result = 0xFFFFFFFFFFFFFLL;
  *(_QWORD *)(a1 + 32) = a2 & 0xFFFFFFFFFFFFFLL | *(_QWORD *)(a1 + 32) & 0xF800000000000000uLL | ((unsigned __int64)(a3 & 0x3F) << 53);
  return result;
}
