/*
 * XREFs of MiRestoreTransitionPte
 * Callers:
 *     MiDiscardTransitionPteEx
 *     MiHandleInPageError
 *     MiInsertPageInList
 *     MiRelinkStandbyPage
 *     MiRepointPteAtExtendedStandby
 *     MiReuseStandbyPage
 *     MiUnlinkStandbyPage
 *     MiWriteCompletePfn
 * Callees:
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KiInsertQueueDpc
 *     KxReleaseQueuedSpinLock
 *     MI_IS_RESET_PTE
 *     MI_READ_PTE_LOCK_FREE
 *     MiClearPfnImageVerified
 *     MiDecrementShareCount
 *     MiDereferenceControlAreaPfnList
 *     MiGetPagingFileOffset
 *     MiGetPfnPriority
 *     MiGetTopLevelPfn
 *     MiLockNestedPageAtDpcInline
 *     MiMapPageInHyperSpaceWorker
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiSetPfnIdentity
 *     MiTransferSoftwarePte
 *     MiUnmapPageInHyperSpaceWorker
 *     MiUpdatePageFileHighInPte
 *     MiWritePteShadow
 */

void __fastcall MiRestoreTransitionPte(ULONG_PTR BugCheckParameter2, char a2)
{
  __int64 v2; // r13
  _QWORD *v4; // r15
  int v5; // r13d
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned __int64 *v8; // rsi
  unsigned __int64 v9; // r14
  __int64 v10; // r12
  unsigned __int64 v11; // rbx
  __int64 v12; // rbp
  int v13; // r14d
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 TopLevelPfn; // rax
  unsigned __int64 v19; // rdx
  bool v20; // zf
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(BugCheckParameter2 + 40) >> 53;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 0LL;
  v5 = v2 & 1;
  MiClearPfnImageVerified(BugCheckParameter2, 12);
  v6 = *(_QWORD *)(BugCheckParameter2 + 40);
  if ( v6 >= 0 )
  {
    v8 = (unsigned __int64 *)(BugCheckParameter2 + 16);
    if ( (*(_DWORD *)(BugCheckParameter2 + 16) & 4) == 0 )
    {
      if ( MI_IS_RESET_PTE(*v8) )
      {
        v17 = MI_READ_PTE_LOCK_FREE(BugCheckParameter2 + 16);
        *v8 = MiUpdatePageFileHighInPte(v17, 0LL);
      }
      TopLevelPfn = MiGetTopLevelPfn(BugCheckParameter2);
      v19 = (*(_QWORD *)TopLevelPfn >> 13) & 0x7FFFFFFFFFF0LL | 0xFFFF800000000000uLL;
      if ( TopLevelPfn != BugCheckParameter2 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(TopLevelPfn + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v19 + 1272), 0xFFFFFFFFFFFFFFFFuLL);
      if ( (*(_BYTE *)(v19 + 1851) & 0x60) == 0x40 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v19 + 1872));
      }
    }
    v9 = *(_QWORD *)(BugCheckParameter2 + 40);
    if ( (v9 & 0xFFFFFFFFFFLL) == 0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4) )
    {
      v4 = (_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 8) | 0x8000000000000000uLL);
    }
  }
  else if ( (v6 & 0x10000000000LL) != 0 || (v7 = *(_QWORD *)(BugCheckParameter2 + 8), v7 <= 0) )
  {
    v8 = (unsigned __int64 *)(BugCheckParameter2 + 16);
    v9 = *(_QWORD *)(BugCheckParameter2 + 40);
    if ( (*(_DWORD *)(BugCheckParameter2 + 16) & 0x400LL) == 0
      && !(unsigned int)MiGetPagingFileOffset(BugCheckParameter2 + 16)
      && MI_IS_RESET_PTE(*v8) )
    {
      v16 = MI_READ_PTE_LOCK_FREE(BugCheckParameter2 + 16);
      *v8 = MiUpdatePageFileHighInPte(v16, 0LL);
      v9 = *(_QWORD *)(BugCheckParameter2 + 40);
    }
  }
  else
  {
    v8 = (unsigned __int64 *)(BugCheckParameter2 + 16);
    *(_QWORD *)(BugCheckParameter2 + 8) = v7 | 0x8000000000000000uLL;
    v9 = v6;
  }
  v10 = *(_QWORD *)(qword_140C67488 + 8 * ((v9 >> 43) & 0x3FF));
  v11 = MiTransferSoftwarePte(*v8, 0LL, 0, 4);
  if ( v4 )
  {
    v12 = 0LL;
  }
  else
  {
    v12 = 48 * (v9 & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    v4 = (_QWORD *)(MiMapPageInHyperSpaceWorker(v9 & 0xFFFFFFFFFFLL, 0LL, 0x80000000LL)
                  + 8LL * ((*(_DWORD *)(BugCheckParameter2 + 8) >> 3) & 0x1FF));
  }
  v13 = 0;
  if ( MiPteInShadowRange((unsigned __int64)v4) )
  {
    if ( MiPteHasShadow() )
    {
      v13 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_8;
      }
      v20 = (v11 & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_8;
      }
      v20 = (v11 & 1) == 0;
    }
    if ( !v20 )
    {
      v11 |= 0x8000000000000000uLL;
    }
  }
LABEL_8:
  *v4 = v11;
  if ( v13 )
  {
    MiWritePteShadow((__int64)v4, v11);
  }
  if ( v12 )
  {
    MiUnmapPageInHyperSpaceWorker((unsigned __int64)v4, 0x11u, 0x80000000LL);
  }
  if ( *(__int64 *)(BugCheckParameter2 + 40) < 0 )
  {
    v15 = *v8;
    if ( (*v8 & 0x400) != 0 )
    {
      if ( qword_140C65C00 && (v15 & 0x10) == 0 )
      {
        v15 &= ~qword_140C65C00;
      }
      MiDereferenceControlAreaPfnList(*(_QWORD *)(v15 >> 16), v15 >> 16, v14, 3);
    }
  }
  if ( v12 )
  {
    MiLockNestedPageAtDpcInline(v12);
    MiDecrementShareCount(v12);
    _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( !v5 )
  {
    MiSetPfnIdentity(BugCheckParameter2, 0);
    if ( (a2 & 1) != 0 )
    {
      *(_BYTE *)(BugCheckParameter2 + 35) &= 0xF8u;
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10
                                                      + 4LL * (unsigned int)MiGetPfnPriority(BugCheckParameter2)
                                                      + 6888));
      *(_BYTE *)(BugCheckParameter2 + 35) &= 0xF8u;
      if ( ListEntry )
      {
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
        v24 = (unsigned __int64)ListEntry;
        if ( !ListEntry )
        {
          goto LABEL_53;
        }
        v21 = 4095LL;
        v25 = (__int64)ListEntry[2].Next & 0xFFF;
        if ( v25 )
        {
          ListEntry[2].Next->Next = (_SLIST_ENTRY *)(0xAAAAAAAAAAAAAAABuLL
                                                   * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4));
          *(_QWORD *)(v24 + 32) += 8LL;
          v25 = *(_QWORD *)(v24 + 32) & 0xFFFLL;
        }
        if ( v25 < 0xC00 )
        {
          if ( v25 )
          {
            v24 = 0LL;
          }
          else
          {
            *(_QWORD *)(v24 + 24) = SharedUserData.TickCountQuad;
          }
        }
        else
        {
LABEL_53:
          v24 = (unsigned int)dword_140C680A8;
        }
        KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v21, v22, v23);
      }
      else
      {
        v24 = (unsigned int)dword_140C680A8;
      }
      if ( v24 )
      {
        KiInsertQueueDpc((ULONG_PTR)&dword_140C68360, 0LL, 0LL, 0LL, 0);
      }
    }
  }
}
