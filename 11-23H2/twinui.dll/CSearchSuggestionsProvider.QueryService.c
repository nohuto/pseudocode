/*
 * XREFs of ?QueryService@CSearchSuggestionsProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureEventShellTaskScheduler@CSearchSuggestionsProvider@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall CSearchSuggestionsProvider::QueryService(
        CSearchSuggestionsProvider *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rax

  *a4 = 0LL;
  v8 = -2147467262;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    (int *)a4);
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellTaskScheduler.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellTaskScheduler.Data1 )
  {
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellTaskScheduler.Data4;
  }
  if ( !v9 )
  {
    return (unsigned int)CSearchSuggestionsProvider::_EnsureEventShellTaskScheduler(
                           (CSearchSuggestionsProvider *)((char *)this - 8),
                           a3,
                           a4);
  }
  return v8;
}
