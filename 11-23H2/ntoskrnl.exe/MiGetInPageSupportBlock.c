/*
 * XREFs of MiGetInPageSupportBlock
 * Callers:
 *     MiAllocateInPageSupport
 *     MiCreateRotateView
 *     MiGetReadyInPageBlock
 *     MiMigratePfn
 *     MiPfAllocateMdls
 *     MiPfPutPagesInTransition
 *     MiPrivateFixup
 * Callees:
 *     MiAllocateInPageSupportBlock
 *     MiInitializeInPageSupport
 *     RtlpInterlockedPopEntrySList
 */

void *__fastcall MiGetInPageSupportBlock(char a1, volatile signed __int64 *a2)
{
  __int64 v4; // rbp
  BOOL v5; // r14d
  void *v6; // rbx

  v4 = 2LL * ((a1 & 1) == 0);
  v5 = (a1 & 1) == 0;
  v6 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)&MiState[v4 + 2108]);
  if ( v6 || (v6 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)&MiState[v4 + 2112])) != 0LL )
  {
LABEL_2:
    MiInitializeInPageSupport((__int64)v6, a1, a2);
    return v6;
  }
  if ( (a1 & 4) == 0 )
  {
    v6 = MiAllocateInPageSupportBlock(v5, 1u);
    if ( !v6 )
    {
      return v6;
    }
    goto LABEL_2;
  }
  return 0LL;
}
