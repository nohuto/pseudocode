/*
 * XREFs of ?PurgeStateSettingEntriesFromLayer@CBatchOptimizer@@AEAAXH@Z
 * Callers:
 *     ?ConsolidateAdjacentHomogeneousLayers@CBatchOptimizer@@AEAAXH@Z
 *     ?TryRemoveEmptyStateSettingLayer@CBatchOptimizer@@AEAA_NH@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?DiscardEntries@CBatchOptimizer@@CAXPEAVCDrawListBatchManager@@AEBV?$span@PEAVCBatchCommand@@$0?0@gsl@@@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     memmove_0
 */

void __fastcall CBatchOptimizer::PurgeStateSettingEntriesFromLayer(CBatchOptimizer *this, int a2)
{
  _DWORD *v3; // rbx
  int v4; // eax
  __int64 v5; // rsi
  gsl::details *v6; // rcx
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = (_DWORD *)((char *)this + 520 * *((int *)this + a2 + 12));
  v4 = v3[24] - v3[25];
  if ( v4 )
  {
    v5 = v4;
    gsl::details::extent_type<-1>::extent_type<-1>((gsl::details *)v7, v4);
    v7[1] = v3 + 30;
    if ( v7[0] == -1LL || v3 == (_DWORD *)-120LL && v7[0] )
    {
      gsl::details::terminate(v6);
      JUMPOUT(0x18000C6DBLL);
    }
    CBatchOptimizer::DiscardEntries(*((_QWORD *)this + 1), (__int64)v7);
    memmove_0(v3 + 30, &v3[2 * v5 + 30], 8LL * (unsigned int)v3[25]);
    v3[24] = v3[25];
  }
}
