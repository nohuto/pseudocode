/*
 * XREFs of MiReplaceImportEntry
 * Callers:
 *     MiReplacePatchImportEntry
 *     MmReplaceImportEntriesForVerifier
 *     MmReplaceImportEntry
 * Callees:
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     MI_IS_PHYSICAL_ADDRESS
 *     MI_READ_PTE_LOCK_FREE
 *     MiCaptureDirtyBitToPfn
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiGetAnyMultiplexedVm
 *     MiGetSessionVm
 *     MiGetSystemRegionType
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiLookupDataTableEntry
 *     MiMapPageInHyperSpaceWorker
 *     MiReleasePageFileInfo
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUnmapPageInHyperSpaceWorker
 *     RtlImageDirectoryEntryToData
 */

__int64 __fastcall MiReplaceImportEntry(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter4)
{
  _QWORD *v4; // rax
  ULONG_PTR v5; // rdi
  PVOID v6; // rax
  __int64 result; // rax
  unsigned __int64 v8; // rbp
  _KPROCESS *SessionVm; // rax
  unsigned __int64 v10; // rsi
  _KPROCESS *v11; // rdi
  unsigned __int8 v12; // r13
  char v13; // r12
  unsigned __int64 v14; // rax
  __int64 v15; // r14
  int v16; // r14d
  ULONG_PTR *v17; // rcx
  unsigned __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20[9]; // [rsp+30h] [rbp-48h] BYREF
  ULONG Size; // [rsp+90h] [rbp+18h] BYREF
  int v23; // [rsp+98h] [rbp+20h] BYREF

  Size = 0;
  if ( PsLoadedModuleList )
  {
    v4 = MiLookupDataTableEntry(BugCheckParameter2, 1);
    v5 = (ULONG_PTR)v4;
    if ( !v4 )
    {
      KeBugCheckEx(0x1Au, 0x1014uLL, 0LL, BugCheckParameter2, BugCheckParameter4);
    }
    v6 = RtlImageDirectoryEntryToData((PVOID)v4[6], 1u, 0xCu, &Size);
    if ( !v6 || !Size || BugCheckParameter2 < (unsigned __int64)v6 || BugCheckParameter2 >= (unsigned __int64)v6 + Size )
    {
      KeBugCheckEx(0x1Au, 0x1014uLL, v5, BugCheckParameter2, BugCheckParameter4);
    }
  }
  _InterlockedIncrement64(&qword_140C65A38);
  result = MI_IS_PHYSICAL_ADDRESS(BugCheckParameter2);
  if ( (_DWORD)result )
  {
    *(_QWORD *)BugCheckParameter2 = BugCheckParameter4;
    return result;
  }
  v8 = ((BugCheckParameter2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( (unsigned int)MiGetSystemRegionType(BugCheckParameter2) == 1 )
  {
    SessionVm = (_KPROCESS *)MiGetSessionVm();
  }
  else
  {
    SessionVm = (_KPROCESS *)MiGetAnyMultiplexedVm(1);
  }
  v10 = 0LL;
  v11 = SessionVm;
  v12 = MiLockWorkingSetShared(SessionVm);
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v10 )
      {
        if ( ((BugCheckParameter2 >> 9) & 0xFF8) != 0 )
        {
          goto LABEL_19;
        }
        MiUnlockPageTableInternal((__int64)v11, v10);
      }
      v10 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal((__int64)v11, v10, 0);
LABEL_19:
      v20[0] = MI_READ_PTE_LOCK_FREE(v8);
      v13 = v20[0];
      if ( (v20[0] & 1) != 0 )
      {
        break;
      }
      MiUnlockPageTableInternal((__int64)v11, v10);
      MiUnlockWorkingSetShared((__int64)v11, v12);
      MiLockWorkingSetShared(v11);
      MiLockPageTableInternal((__int64)v11, v10, 0);
    }
    v14 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)v20) >> 12) & 0xFFFFFFFFFFLL;
    v15 = 48 * v14 - 0x220000000000LL;
    if ( *(__int64 *)(v15 + 40) >= 0 )
    {
      break;
    }
    v16 = MiCopyOnWrite(BugCheckParameter2, v8, 0xFFFFFFFFFFFFFFFFuLL, 0);
    if ( v16 < 0 )
    {
      MiUnlockPageTableInternal((__int64)v11, v10);
      MiUnlockWorkingSetShared((__int64)v11, v12);
      MiCopyOnWriteCheckConditions((__int64)v11, v16);
      MiLockWorkingSetShared(v11);
      MiLockPageTableInternal((__int64)v11, v10, 0);
    }
  }
  if ( (v13 & 0x42) != 0 )
  {
    *(_QWORD *)BugCheckParameter2 = BugCheckParameter4;
  }
  else
  {
    v17 = (ULONG_PTR *)((BugCheckParameter2 & 0xFFF) + MiMapPageInHyperSpaceWorker(v14, 0LL, 0x80000000));
    *v17 = BugCheckParameter4;
    MiUnmapPageInHyperSpaceWorker((unsigned __int64)v17, 0x11u);
    v23 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v23);
      }
      while ( *(__int64 *)(v15 + 24) < 0 );
    }
    v18 = MiCaptureDirtyBitToPfn(v15);
    v19 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v15 + 40) >> 43) & 0x3FFLL));
    _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v18 )
    {
      MiReleasePageFileInfo(v19, v18, 1);
    }
  }
  MiUnlockPageTableInternal((__int64)v11, v10);
  return MiUnlockWorkingSetShared((__int64)v11, v12);
}
