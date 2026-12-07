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
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  char *SessionVm; // rax
  unsigned __int64 v13; // rsi
  __int64 v14; // rdi
  char v15; // r13
  char v16; // r12
  unsigned __int64 v17; // rax
  __int64 v18; // r14
  int v19; // r14d
  __int64 v20; // rdx
  __int64 v21; // rdx
  _QWORD *v22; // rcx
  unsigned __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26[9]; // [rsp+30h] [rbp-48h] BYREF
  ULONG Size; // [rsp+90h] [rbp+18h] BYREF
  int v29; // [rsp+98h] [rbp+20h] BYREF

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
    SessionVm = (char *)MiGetSessionVm(v10, v9, v11);
  }
  else
  {
    SessionVm = MiGetAnyMultiplexedVm(1);
  }
  v13 = 0LL;
  v14 = (__int64)SessionVm;
  v15 = MiLockWorkingSetShared((__int64)SessionVm);
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v13 )
      {
        if ( ((BugCheckParameter2 >> 9) & 0xFF8) != 0 )
        {
          goto LABEL_19;
        }
        MiUnlockPageTableInternal(v14, v13);
      }
      v13 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal(v14, v13, 0);
LABEL_19:
      v26[0] = MI_READ_PTE_LOCK_FREE(v8);
      v16 = v26[0];
      if ( (v26[0] & 1) != 0 )
      {
        break;
      }
      MiUnlockPageTableInternal(v14, v13);
      LOBYTE(v21) = v15;
      MiUnlockWorkingSetShared(v14, v21);
      MiLockWorkingSetShared(v14);
      MiLockPageTableInternal(v14, v13, 0);
    }
    v17 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)v26) >> 12) & 0xFFFFFFFFFFLL;
    v18 = 48 * v17 - 0x220000000000LL;
    if ( *(__int64 *)(v18 + 40) >= 0 )
    {
      break;
    }
    v19 = MiCopyOnWrite(BugCheckParameter2, v8, 0xFFFFFFFFFFFFFFFFuLL, 0);
    if ( v19 < 0 )
    {
      MiUnlockPageTableInternal(v14, v13);
      LOBYTE(v20) = v15;
      MiUnlockWorkingSetShared(v14, v20);
      MiCopyOnWriteCheckConditions(v14, v19);
      MiLockWorkingSetShared(v14);
      MiLockPageTableInternal(v14, v13, 0);
    }
  }
  if ( (v16 & 0x42) != 0 )
  {
    *(_QWORD *)BugCheckParameter2 = BugCheckParameter4;
  }
  else
  {
    v22 = (_QWORD *)((BugCheckParameter2 & 0xFFF) + MiMapPageInHyperSpaceWorker(v17, 0LL, 0x80000000));
    *v22 = BugCheckParameter4;
    MiUnmapPageInHyperSpaceWorker((unsigned __int64)v22, 0x11u, 0x80000000LL);
    v29 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v18 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v29);
      }
      while ( *(__int64 *)(v18 + 24) < 0 );
    }
    v23 = MiCaptureDirtyBitToPfn(v18);
    v24 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v18 + 40) >> 43) & 0x3FFLL));
    _InterlockedAnd64((volatile signed __int64 *)(v18 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v23 )
    {
      MiReleasePageFileInfo(v24, v23, 1);
    }
  }
  MiUnlockPageTableInternal(v14, v13);
  LOBYTE(v25) = v15;
  return MiUnlockWorkingSetShared(v14, v25);
}
