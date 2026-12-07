/*
 * XREFs of MiWriteCompletePfn
 * Callers:
 *     MiBuildMappedCluster
 *     MiGatherPagefilePages
 *     MiUnlockStoreLockedPages
 *     MiWriteComplete
 * Callees:
 *     MI_IS_PTE_IN_WS_SWAP_SET
 *     MiCapturePageFileInfoInline
 *     MiInsertPageInFreeOrZeroedList
 *     MiIsPfnCommitNotCharged
 *     MiPfnReferenceCountIsZero
 *     MiRestoreTransitionPte
 *     MiReturnCommit
 */

__int64 __fastcall MiWriteCompletePfn(ULONG_PTR BugCheckParameter2, char a2)
{
  __int64 v2; // rdi
  unsigned __int64 *v5; // rcx
  unsigned __int64 *v8; // r14
  int v9; // ebp
  unsigned __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // r9

  v2 = 0LL;
  if ( (a2 & 1) != 0 )
  {
    v5 = (unsigned __int64 *)(BugCheckParameter2 + 16);
    if ( (*(_DWORD *)v5 & 0x400LL) == 0 )
    {
      v2 = MiCapturePageFileInfoInline(v5, 1, 0);
    }
    *(_BYTE *)(BugCheckParameter2 + 34) |= 0x10u;
  }
  else if ( (a2 & 2) != 0 )
  {
    v8 = (unsigned __int64 *)(BugCheckParameter2 + 16);
    v9 = MI_IS_PTE_IN_WS_SWAP_SET(
           *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(BugCheckParameter2 + 40) >> 43) & 0x3FFLL)),
           (_WORD *)(BugCheckParameter2 + 16));
    if ( !v9 && (*(_DWORD *)v8 & 2) != 0 )
    {
      v9 = ((v10 >> 60) & 7) == 2;
    }
    v2 = MiCapturePageFileInfoInline(v8, 1, v9);
    if ( v9 )
    {
      *v8 &= ~2uLL;
    }
  }
  *(_BYTE *)(BugCheckParameter2 + 34) &= ~8u;
  if ( (a2 & 8) != 0 )
  {
    *(_BYTE *)(BugCheckParameter2 + 35) &= 0xF8u;
  }
  if ( (*(_WORD *)(BugCheckParameter2 + 32))-- == 1 )
  {
    if ( (*(_DWORD *)(BugCheckParameter2 + 16) & 0x400LL) == 0
      && (*(_QWORD *)(BugCheckParameter2 + 24) & 0x4000000000000000LL) != 0
      && !(unsigned int)MiIsPfnCommitNotCharged(BugCheckParameter2) )
    {
      MiReturnCommit(
        *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(BugCheckParameter2 + 40) >> 43) & 0x3FFLL)),
        1uLL,
        v11,
        v12);
    }
    if ( (a2 & 4) != 0 )
    {
      MiRestoreTransitionPte(BugCheckParameter2, 1);
      MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4), 2);
    }
    else
    {
      MiPfnReferenceCountIsZero(
        BugCheckParameter2,
        0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4));
    }
  }
  return v2;
}
