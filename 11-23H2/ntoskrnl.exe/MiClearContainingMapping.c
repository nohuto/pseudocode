/*
 * XREFs of MiClearContainingMapping
 * Callers:
 *     MiDeleteTopLevelPage
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiMapPageInHyperSpaceWorker
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiUnmapPageInHyperSpaceWorker
 *     MiWritePteShadow
 */

__int64 __fastcall MiClearContainingMapping(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  unsigned int v4; // ebx
  unsigned __int64 v5; // r14
  unsigned __int64 *v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // rbx
  BOOL HasShadow; // edi

  v2 = *(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL;
  result = ((*(_QWORD *)(a1 + 8) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( (*(_QWORD *)(48 * v2 - 0x21FFFFFFFFF8LL) | 0x8000000000000000uLL) == result )
  {
    v4 = (*(_DWORD *)(a1 + 8) >> 3) & 0x1FF;
    v5 = MiMapPageInHyperSpaceWorker(v2, 0LL, 0x80000000);
    v6 = (unsigned __int64 *)(v5 + 8LL * v4);
    v7 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v6);
    if ( (v7 & 1) != 0 )
    {
      v8 = v7 & 0xFFFFFFFFFFFFFBFEuLL | 0x400;
      HasShadow = 0;
      if ( MiPteInShadowRange((unsigned __int64)v6) )
      {
        HasShadow = MiPteHasShadow();
      }
      *v6 = v8;
      if ( HasShadow )
      {
        MiWritePteShadow((__int64)v6, v8);
      }
    }
    return MiUnmapPageInHyperSpaceWorker(v5, 0x11u, 0x80000000LL);
  }
  return result;
}
