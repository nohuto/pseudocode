/*
 * XREFs of ?DiscardEntries@CBatchOptimizer@@CAXPEAVCDrawListBatchManager@@AEBV?$span@PEAVCBatchCommand@@$0?0@gsl@@@Z
 * Callers:
 *     ?DiscardEmptyLayers@CBatchOptimizer@@AEAAXHI@Z
 *     ?PurgeStateSettingEntriesFromLayer@CBatchOptimizer@@AEAAXH@Z
 * Callees:
 *     ??_GCBatchCommand@@QEAAPEAXI@Z
 *     ?ReturnBatchCommand@CDrawListBatchManager@@QEAAX$$QEAV?$unique_ptr@VCBatchCommand@@U?$default_delete@VCBatchCommand@@@std@@@std@@@Z
 */

__int64 __fastcall CBatchOptimizer::DiscardEntries(__int64 a1, __int64 a2)
{
  CBatchCommand **v3; // rbx
  __int64 result; // rax
  CBatchCommand **v5; // rdi
  CBatchCommand *v6; // [rsp+38h] [rbp+10h] BYREF

  dword_1803E59E0 += *(_DWORD *)a2;
  v3 = *(CBatchCommand ***)(a2 + 8);
  result = *(_QWORD *)a2;
  v5 = &v3[*(_QWORD *)a2];
  while ( v3 != v5 )
  {
    v6 = *v3;
    result = CDrawListBatchManager::ReturnBatchCommand(a1, &v6);
    if ( v6 )
    {
      result = (__int64)CBatchCommand::`scalar deleting destructor'(v6);
    }
    ++v3;
  }
  return result;
}
