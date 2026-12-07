/*
 * XREFs of ?RawAddBatchCommands@CDrawListBatchManager@@QEAAJAEBV?$span@PEAVCBatchCommand@@$0?0@gsl@@@Z
 * Callers:
 *     ?Flush@CBatchOptimizer@@QEAAXXZ
 *     ?FlushBottomLayer@CBatchOptimizer@@AEAAXXZ
 * Callees:
 *     ?AddMultipleAndSet@?$DynArray@PEAVCBatchCommand@@$0A@@@QEAAJPEFBQEAVCBatchCommand@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CDrawListBatchManager::RawAddBatchCommands(unsigned __int64 a1, __int64 a2)
{
  signed __int32 v2; // eax
  __int64 v3; // rcx
  unsigned __int32 v4; // ebx

  v2 = DynArray<CBatchCommand *,0>::AddMultipleAndSet(a1, *(const void **)(a2 + 8), *(_DWORD *)a2);
  v4 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v3, 0LL, 0, v2, 0xA2u, 0LL);
  }
  return v4;
}
