/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ
 * Callers:
 *     ??1CObservableItemCollectionSink@@EEAA@XZ
 *     ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z
 *     ?ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ
 * Callees:
 *     ??_GCollectionChangeArgs@@QEAAPEAXI@Z
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 */

_BOOL8 __fastcall CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAll(
        __int64 a1)
{
  unsigned __int64 *v1; // rdi
  unsigned __int64 v3; // rbp
  __int64 v4; // rsi
  _BOOL8 result; // rax

  v1 = (unsigned __int64 *)(a1 + 8);
  if ( *(_QWORD *)a1 )
  {
    v3 = 0LL;
    if ( *v1 )
    {
      v4 = 0LL;
      do
      {
        CollectionChangeArgs::`scalar deleting destructor'((CollectionChangeArgs *)(v4 + *(_QWORD *)a1));
        ++v3;
        v4 += 32LL;
      }
      while ( v3 < *v1 );
    }
    result = CTContainer_PolicyLocalMem::DestroyMem(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *v1 = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  return result;
}
