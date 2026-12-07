/*
 * XREFs of MiUpdateImportRelocationsOnDriverPrivatePages
 * Callers:
 *     MiApplyImportOptimizationToRuntimeDriver
 * Callees:
 *     KeBugCheckEx
 *     KeYieldProcessorEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiCaptureDirtyBitToPfn
 *     MiGetAnyMultiplexedVm
 *     MiLockPageInline
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiReferenceDriverPage
 *     MiReleasePageFileInfo
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiUpdateImagePfnImportRelocations
 *     MmAccessFault
 */

__int64 __fastcall MiUpdateImportRelocationsOnDriverPrivatePages(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r14
  unsigned __int64 v4; // r13
  __int64 v5; // r9
  char *AnyMultiplexedVm; // r12
  unsigned __int64 v7; // rsi
  __int64 v8; // rdx
  char v9; // di
  __int64 v10; // r15
  __int64 v11; // rax
  ULONG_PTR v12; // rbx
  unsigned __int64 v14; // rbx
  __int64 v15; // rbp
  __int64 v16; // rdx
  int updated; // edi
  unsigned __int64 v18; // rbx
  __int64 v19; // r13
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // [rsp+30h] [rbp-58h] BYREF
  unsigned __int64 v23; // [rsp+38h] [rbp-50h]
  char v24; // [rsp+90h] [rbp+8h]
  int v27; // [rsp+A8h] [rbp+20h] BYREF

  v3 = 0LL;
  v4 = a3;
  AnyMultiplexedVm = MiGetAnyMultiplexedVm(1, a2, a3, a1);
  v7 = ((*(_QWORD *)(v5 + 48) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v23 = v7 + 8 * ((unsigned __int64)*(unsigned int *)(v5 + 64) >> 12);
  v24 = MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
  v9 = v24;
  if ( v7 >= v23 )
  {
    goto LABEL_12;
  }
  v10 = 0LL;
  do
  {
    if ( v3 )
    {
      if ( (v7 & 0xFFF) != 0 )
      {
        goto LABEL_5;
      }
      MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v3);
    }
    v3 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockPageTableInternal((__int64)AnyMultiplexedVm, v3, 0);
LABEL_5:
    v11 = MI_READ_PTE_LOCK_FREE(v7);
    v22 = v11;
    v12 = v11;
    if ( !v11 )
    {
      goto LABEL_8;
    }
    if ( (v11 & 1) != 0 )
    {
      v14 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v22) >> 12) & 0xFFFFFFFFFFLL;
      v15 = 48 * v14 - 0x220000000000LL;
      if ( *(__int64 *)(v15 + 40) < 0 )
      {
        v7 += 8LL;
        v10 += 8LL;
        continue;
      }
      v27 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v27);
        }
        while ( *(__int64 *)(v15 + 24) < 0 );
      }
      MiReferenceDriverPage(48 * v14 - 0x220000000000LL);
      _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v3);
      LOBYTE(v16) = v9;
      v3 = 0LL;
      MiUnlockWorkingSetShared(AnyMultiplexedVm, v16);
      updated = MiUpdateImagePfnImportRelocations(a2, v4, v10 >> 3, v14);
      MiLockPageInline(48 * v14 - 0x220000000000LL);
      v18 = 0LL;
      v19 = 0LL;
      if ( updated != 1 )
      {
        v18 = MiCaptureDirtyBitToPfn(v15);
        v19 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v15 + 40) >> 43) & 0x3FFLL));
      }
      MiRemoveLockedPageChargeAndDecRef(v15);
      _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v18 )
      {
        MiReleasePageFileInfo(v19, v18, 1);
      }
      MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
      v4 = a3;
      v7 += 8LL;
      v10 += 8LL;
    }
    else
    {
      if ( (v11 & 0x400) != 0 )
      {
LABEL_8:
        v7 += 8LL;
        v10 += 8LL;
        continue;
      }
      MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v3);
      LOBYTE(v20) = v9;
      v3 = 0LL;
      MiUnlockWorkingSetShared(AnyMultiplexedVm, v20);
      v21 = MmAccessFault(0LL, (__int64)(v7 << 25) >> 16);
      if ( v21 < 0 )
      {
        KeBugCheckEx(0x1Au, 0x1081uLL, (__int64)(v7 << 25) >> 16, v12, v21);
      }
      MiLockWorkingSetShared((__int64)AnyMultiplexedVm);
    }
    v9 = v24;
  }
  while ( v7 < v23 );
  if ( v3 )
  {
    MiUnlockPageTableInternal((__int64)AnyMultiplexedVm, v3);
  }
LABEL_12:
  LOBYTE(v8) = v9;
  return MiUnlockWorkingSetShared(AnyMultiplexedVm, v8);
}
