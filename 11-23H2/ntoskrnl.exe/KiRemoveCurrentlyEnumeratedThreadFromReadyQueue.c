/*
 * XREFs of KiRemoveCurrentlyEnumeratedThreadFromReadyQueue
 * Callers:
 *     KiExecuteAllDpcs
 *     KiSearchForNewThreadsForRescheduleContext
 * Callees:
 *     KiAdvanceReadyQueueEnumeratorToNextList
 *     KiRemoveThreadFromReadyQueue
 *     KiRemoveThreadFromScbQueue
 *     KiUpdateSoftParkElectionStatisticsOnRemoval
 */

void __fastcall KiRemoveCurrentlyEnumeratedThreadFromReadyQueue(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r10
  unsigned int v3; // esi
  __int64 v5; // rdi
  __int64 v6; // rcx
  _QWORD *v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbp

  v2 = (_QWORD *)(a2 + 216);
  v3 = *(unsigned __int8 *)(a1 + 8);
  v5 = *(_QWORD *)(a1 + 48 * (*(unsigned __int8 *)(a1 + 10) + 1LL));
  if ( *(_BYTE *)(a1 + 13) == 2 )
  {
    v9 = *(_QWORD *)(a1 + 32);
    v10 = *(_QWORD *)(a1 + 16);
    if ( *v2 == v9 && *(_QWORD *)(a2 + 224) == v9 )
    {
      KiAdvanceReadyQueueEnumeratorToNextList(a1);
    }
    else
    {
      *(_QWORD *)(a1 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL);
    }
    KiRemoveThreadFromScbQueue((_RTL_RB_TREE *)v5, v10, a2, v3);
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 8LL);
    if ( *(_BYTE *)(a1 + 12) )
    {
      if ( *(_BYTE *)(a1 + 12) == 1 )
      {
        if ( ((*(unsigned __int8 *)(a1 + 11) - 1) & *(unsigned __int8 *)(a1 + 11)) != 0 )
        {
          _bittestandset((signed __int32 *)(v5 + 32476), v3);
        }
        v6 = *(_QWORD *)(v5 + 34888);
        if ( (*(_DWORD *)(a2 + 120) & 0x400000) != 0 )
        {
          _InterlockedAnd(*(volatile signed __int32 **)(a2 + 968), 0xFFFBFFFF);
        }
        v7 = (_QWORD *)*v2;
        v8 = (_QWORD *)v2[1];
        if ( *(_QWORD **)(*v2 + 8LL) != v2 || (_QWORD *)*v8 != v2 )
        {
          __fastfail(3u);
        }
        *v8 = v7;
        v7[1] = v8;
        if ( v8 == v7 )
        {
          *(_DWORD *)(v6 + 8) ^= 1 << v3;
        }
        --*(_DWORD *)(v6 + 672);
        *(_QWORD *)(v6 + 680) -= *(unsigned int *)(a2 + 2288);
        KiUpdateSoftParkElectionStatisticsOnRemoval(v6, a2, 0);
      }
    }
    else
    {
      if ( ((*(unsigned __int8 *)(a1 + 11) - 1) & *(unsigned __int8 *)(a1 + 11)) != 0 )
      {
        _bittestandreset((signed __int32 *)(v5 + 32476), v3);
      }
      KiRemoveThreadFromReadyQueue(v5, (__int64)v2, v3);
    }
  }
}
