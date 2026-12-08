/*
 * XREFs of KiEvaluateGroupSchedulingPreemption
 * Callers:
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiDoesThreadDominateRescheduleContextEntry
 * Callees:
 *     KiGetComparisonRanks
 *     KiGetThreadEffectiveRankNonZero
 *     KiIsThreadConstrainedBySchedulingGroup
 *     KiShouldPreemptionBeDeferred
 */

bool __fastcall KiEvaluateGroupSchedulingPreemption(__int64 *a1, __int64 a2, int a3, __int64 *a4)
{
  char v4; // al
  int v5; // ebx
  __int64 v6; // r13
  __int64 v7; // r14
  __int64 v11; // rbx
  __int64 v13; // rsi
  __int64 v14; // r15
  char v15; // r14
  unsigned int v16; // r8d
  unsigned int v17; // eax
  char v18; // dl
  __int64 v19; // rbx
  unsigned int ThreadEffectiveRankNonZero; // eax
  __int64 v21; // rax
  __int64 v22; // rcx
  unsigned int v23[4]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v24; // [rsp+70h] [rbp+8h] BYREF
  int v25; // [rsp+80h] [rbp+18h]

  v25 = a3;
  v4 = *((_BYTE *)a1 + 32);
  v5 = 0;
  v6 = a1[2];
  v7 = *a1;
  if ( (v4 & 1) != 0 )
  {
    *a4 = 0LL;
    v11 = *(_QWORD *)(a2 + 104);
    if ( v11 )
    {
      v19 = *(unsigned int *)(v7 + 216) + v11;
      if ( v19 )
      {
        if ( (unsigned int)KiGetThreadEffectiveRankNonZero(a2, v19, 1, 0LL) )
        {
          *a4 = v19;
        }
      }
    }
    return 1;
  }
  v13 = *(_QWORD *)(v6 + 104);
  v23[0] = 0;
  if ( v13 )
  {
    v13 += *(unsigned int *)(v7 + 216);
    if ( v13 )
    {
      v23[0] = KiGetThreadEffectiveRankNonZero(v6, v13, (v4 & 4) != 0, 0LL);
    }
  }
  v14 = *(_QWORD *)(a2 + 104);
  v24 = 0;
  *a4 = 0LL;
  if ( !v14 || (v14 += *(unsigned int *)(v7 + 216)) == 0 )
  {
    v15 = v25;
LABEL_7:
    v16 = v24;
    goto LABEL_8;
  }
  ThreadEffectiveRankNonZero = KiGetThreadEffectiveRankNonZero(a2, v14, 1, 0LL);
  v15 = v25;
  v16 = ThreadEffectiveRankNonZero;
  v24 = ThreadEffectiveRankNonZero;
  if ( ThreadEffectiveRankNonZero )
  {
    *a4 = v14;
    goto LABEL_8;
  }
  if ( (v25 & 2) == 0 )
  {
    v21 = v14;
    do
    {
      v5 += *(_DWORD *)(v21 + 116);
      v21 = *(_QWORD *)(v21 + 408);
    }
    while ( v21 );
    if ( v5
      && KiIsThreadConstrainedBySchedulingGroup((struct _KTHREAD *)a2)
      && (*(_DWORD *)(a2 + 120) & 0xC00) == 0
      && KiShouldPreemptionBeDeferred(v22) )
    {
      _interlockedbittestandset((volatile signed __int32 *)(a2 + 120), 0xBu);
      goto LABEL_7;
    }
  }
LABEL_8:
  if ( !v13 || !v14 )
  {
    goto LABEL_9;
  }
  v17 = v23[0];
  if ( v23[0] && v16 )
  {
    KiGetComparisonRanks(v13, v14, v23, &v24);
    v16 = v24;
LABEL_9:
    v17 = v23[0];
  }
  if ( v16 < v17 )
  {
    return 1;
  }
  if ( v16 != v17 )
  {
    return (a1[4] & 0x10) != 0 && (*(_BYTE *)(a2 + 195) || !*(_BYTE *)(v6 + 195));
  }
  v18 = *(_BYTE *)(a2 + 195);
  if ( v18 > *(char *)(v6 + 195) || v18 == *(_BYTE *)(v6 + 195) && ((a1[4] & 0x18) != 0 || (v15 & 1) != 0) )
  {
    return 1;
  }
  if ( (a1[4] & 0x10) == 0 )
  {
    return 0;
  }
  return v18 != 0;
}
