/*
 * XREFs of SmmRemoveBlockFromPool
 * Callers:
 *     ?SmmDestroyLogicalAllocator@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 *     SmmCoalesceBlocks
 *     SmmGetAnyFreeBlockFromPool
 *     SmmGetFreeBlockFromPool
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

_QWORD *__fastcall SmmRemoveBlockFromPool(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rdx
  _QWORD *result; // rax

  if ( !*(_DWORD *)(a1 + 16) )
  {
    WdLogSingleEntry1(1LL, 667LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v5, v4, v6, 0LL, 2, -1, L"pPool->NumFreeBlocks > 0", 155, 0, 0, 0, 0);
      }
    }
  }
  --*(_DWORD *)(a1 + 16);
  v7 = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(v7 + 8) != a2 + 16 || (result = *(_QWORD **)(a2 + 24), *result != a2 + 16) )
  {
    __fastfail(3u);
  }
  *result = v7;
  *(_QWORD *)(v7 + 8) = result;
  return result;
}
