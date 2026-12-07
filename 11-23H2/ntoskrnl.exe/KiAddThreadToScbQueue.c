/*
 * XREFs of KiAddThreadToScbQueue
 * Callers:
 *     KiAddThreadToReadyQueue
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadySingleThread
 *     KiExecuteAllDpcs
 *     KiSearchForNewThreadsForRescheduleContext
 * Callees:
 *     KiInsertNonMaxOverQuotaScb
 *     KiUpdateVpBackingThreadPriorityOnReadyQueueInsertion
 */

void __fastcall KiAddThreadToScbQueue(_RTL_RB_TREE *a1, __int64 a2, __int64 a3, int a4)
{
  unsigned int v5; // ebp
  _QWORD *v9; // rcx
  _QWORD *v10; // rdx
  __int64 v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rax

  v5 = *(char *)(a3 + 195);
  if ( (*(_DWORD *)(a3 + 120) & 0x400000) != 0 )
  {
    _InterlockedOr(*(volatile signed __int32 **)(a3 + 968), 0x40000u);
  }
  KiUpdateVpBackingThreadPriorityOnReadyQueueInsertion(a3);
  if ( !*(_DWORD *)(a2 + 116) )
  {
    do
    {
      v13 = *(_QWORD *)(a2 + 408);
      if ( !v13 )
      {
        break;
      }
      a2 = *(_QWORD *)(a2 + 408);
    }
    while ( !*(_DWORD *)(v13 + 116) );
  }
  v9 = (_QWORD *)(a3 + 216);
  v10 = (_QWORD *)(a2 + 16LL * v5 + 136);
  if ( !a4 )
  {
    v12 = (_QWORD *)v10[1];
    if ( (_QWORD *)*v12 == v10 )
    {
      *v9 = v10;
      *(_QWORD *)(a3 + 224) = v12;
      *v12 = v9;
      v10[1] = v9;
      goto LABEL_7;
    }
LABEL_10:
    __fastfail(3u);
  }
  v11 = *v10;
  if ( *(_QWORD **)(*v10 + 8LL) != v10 )
  {
    goto LABEL_10;
  }
  *v9 = v11;
  *(_QWORD *)(a3 + 224) = v10;
  *(_QWORD *)(v11 + 8) = v9;
  *v10 = v9;
LABEL_7:
  *(_DWORD *)(a3 + 116) |= 0x2000u;
  *(_QWORD *)(a3 + 944) = a2;
  *(_WORD *)(a2 + 114) |= 1 << v5;
  KiInsertNonMaxOverQuotaScb(a2, a1, 1);
}
