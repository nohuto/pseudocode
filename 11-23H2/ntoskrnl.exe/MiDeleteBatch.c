/*
 * XREFs of MiDeleteBatch
 * Callers:
 *     MiDeleteClusterPage
 *     MiDeletePteRun
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeYieldProcessorEx
 *     MI_READ_PTE_LOCK_FREE
 *     MiBadShareCount
 *     MiCaptureDirtyBitToPfn
 *     MiDetermineModifiedPageListHead
 *     MiLockNestedPageAtDpcInline
 *     MiPfnShareCountIsZero
 *     MiReleasePageFileInfo
 */

__int64 __fastcall MiDeleteBatch(unsigned __int8 *a1)
{
  __int64 result; // rax
  __int64 v3; // r13
  __int64 v4; // r14
  unsigned __int8 v5; // bp
  __int64 v6; // r12
  char v7; // di
  unsigned __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rsi
  unsigned __int64 v13; // rdx
  unsigned __int8 i; // di
  unsigned __int64 v15; // rdx
  int v16; // [rsp+60h] [rbp+8h] BYREF
  __int64 v17; // [rsp+68h] [rbp+10h] BYREF

  if ( !*a1 )
  {
    return 0LL;
  }
  v3 = 0LL;
  v17 = *((_QWORD *)a1 + 2);
  v4 = 0LL;
  v5 = 0;
  v6 = *(_QWORD *)(qword_140C67488
                 + 8
                 * ((*(_QWORD *)(48
                               * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v17) >> 12) & 0xFFFFFFFFFFLL)
                               - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL));
  do
  {
    v17 = *(_QWORD *)&a1[8 * v5 + 16];
    v7 = v17;
    v8 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v17) >> 12) & 0xFFFFFFFFFFLL)
       - 0x220000000000LL;
    if ( (v7 & 0x42) != 0 )
    {
      v9 = MiCaptureDirtyBitToPfn(v8);
    }
    else
    {
      v9 = 0LL;
    }
    *(_QWORD *)&a1[8 * v5 + 16] = v9;
    v10 = MiDetermineModifiedPageListHead(v8, v6, 1);
    if ( v10 != v4 )
    {
      if ( v4 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v4 + 32));
      }
      v4 = v10;
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v10 + 32));
    }
    if ( (*(_BYTE *)(v8 + 34) & 7) != 6 )
    {
      MiBadShareCount(v8);
    }
    v11 = *(_QWORD *)(v8 + 24) ^ (*(_QWORD *)(v8 + 24) ^ (*(_QWORD *)(v8 + 24) - 1LL)) & 0x3FFFFFFFFFFFFFFFLL;
    *(_QWORD *)(v8 + 24) = v11;
    if ( (v11 & 0x3FFFFFFFFFFFFFFFLL) == 0
      && (unsigned int)MiPfnShareCountIsZero(v8, 1uLL) == 3
      && *(__int64 *)(v8 + 40) >= 0 )
    {
      ++v3;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    ++v5;
  }
  while ( v5 < *a1 );
  if ( v4 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v4 + 32));
  }
  v12 = *((_QWORD *)a1 + 1);
  if ( a1[1] )
  {
    MiLockNestedPageAtDpcInline(*((_QWORD *)a1 + 1));
  }
  else
  {
    v16 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v16);
      }
      while ( *(__int64 *)(v12 + 24) < 0 );
    }
  }
  if ( (*(_BYTE *)(v12 + 34) & 7) != 6 || (v13 = *a1, (*(_QWORD *)(v12 + 24) & 0x3FFFFFFFFFFFFFFFuLL) < v13) )
  {
    MiBadShareCount(v12);
  }
  *(_QWORD *)(v12 + 24) ^= (*(_QWORD *)(v12 + 24) ^ (*(_QWORD *)(v12 + 24) - v13)) & 0x3FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  for ( i = 0; i < *a1; ++i )
  {
    v15 = *(_QWORD *)&a1[8 * i + 16];
    if ( v15 )
    {
      MiReleasePageFileInfo(v6, v15, 1);
    }
  }
  result = v3;
  *a1 = 0;
  return result;
}
