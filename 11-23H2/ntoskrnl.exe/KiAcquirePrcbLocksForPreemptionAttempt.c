/*
 * XREFs of KiAcquirePrcbLocksForPreemptionAttempt
 * Callers:
 *     KiDeferredReadySingleThread
 *     KiHeteroAttemptPreemptionSwap
 *     KiHeteroChooseTargetProcessor
 *     KiPopulateTrivialProcessorSelectionResult
 *     KiSelectCandidateProcessor
 * Callees:
 *     KeYieldProcessorEx
 *     KiAcquirePrcbLocksForPreemptionAttemptSlowPath
 */

void __fastcall KiAcquirePrcbLocksForPreemptionAttempt(__int64 a1, int a2, int *a3)
{
  int v6; // r9d
  unsigned __int8 v7; // bl
  __int64 *v8; // rsi
  unsigned int v9; // ecx
  __int64 v10; // rbp
  __int64 v11; // rdi
  _BYTE *v12; // rax
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  int v14; // [rsp+58h] [rbp+10h] BYREF

  v6 = a2;
  v7 = **(_BYTE **)(a1 + 56);
  if ( a2 < v7 >> 7 )
  {
    v6 = v7 >> 7;
  }
  v13 = a1;
  *(_QWORD *)a3 = a1 ^ ((unsigned __int8)a1 ^ (unsigned __int8)v6) & 1;
  if ( v6 )
  {
    if ( v6 != 1 )
    {
      goto LABEL_9;
    }
    v12 = *(_BYTE **)(a1 + 34904);
    v9 = (unsigned __int8)*v12;
    v8 = (__int64 *)(v12 + 8);
    if ( !*v12 )
    {
      goto LABEL_9;
    }
  }
  else
  {
    v8 = &v13;
    v9 = 1;
  }
  v10 = v9;
  do
  {
    v11 = *v8;
    v14 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 48), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v14);
      }
      while ( *(_QWORD *)(v11 + 48) );
    }
    ++v8;
    --v10;
  }
  while ( v10 );
LABEL_9:
  if ( ((**(_BYTE **)(a1 + 56) ^ v7) & 0x80u) != 0 )
  {
    KiAcquirePrcbLocksForPreemptionAttemptSlowPath(a1, a2, a3);
  }
}
