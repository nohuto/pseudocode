/*
 * XREFs of ??0CLocalMetadataResultsTask@@QEAA@XZ @ 0x18063AA4C
 * Callers:
 *     ?CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLinguisticAlternatives@@1IPEAUITypeAheadProviderEventSink@@1AEBU_GUID@@PEAPEAX@Z @ 0x18063ABBC (-CreateInstance@CLocalMetadataResultsTask@@SAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@PEBGPEAUIQueryWithLi.c)
 * Callees:
 *     ??0CResultsTaskBase@@IEAA@XZ @ 0x1806397C0 (--0CResultsTaskBase@@IEAA@XZ.c)
 */

CLocalMetadataResultsTask *__fastcall CLocalMetadataResultsTask::CLocalMetadataResultsTask(
        CLocalMetadataResultsTask *this)
{
  __int64 v1; // rcx

  CResultsTaskBase::CResultsTaskBase(this);
  *(_QWORD *)(v1 + 8) = &CSearchHistorySuggestionsTask::`vftable'{for `IServiceProvider'};
  *(_QWORD *)v1 = &CLocalMetadataResultsTask::`vftable'{for `IRunnableTask'};
  *(_QWORD *)(v1 + 16) = &CRebuildSessionTask::`vftable'{for `IQueryContinue'};
  *(_QWORD *)(v1 + 24) = &CRebuildSessionTask::`vftable'{for `IObjectWithCancelEvent'};
  *(_QWORD *)(v1 + 32) = &CRebuildSessionTask::`vftable'{for `ITestRunnableTask'};
  *(_OWORD *)(v1 + 136) = 0LL;
  *(_OWORD *)(v1 + 152) = 0LL;
  *(_QWORD *)(v1 + 168) = 0LL;
  *(_QWORD *)(v1 + 176) = 0LL;
  *(_QWORD *)(v1 + 184) = 0LL;
  *(_QWORD *)(v1 + 192) = 0LL;
  *(_QWORD *)(v1 + 200) = 0LL;
  return (CLocalMetadataResultsTask *)v1;
}
