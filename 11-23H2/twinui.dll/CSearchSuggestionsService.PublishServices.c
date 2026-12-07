/*
 * XREFs of ?PublishServices@CSearchSuggestionsService@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSearchSuggestionsService::PublishServices(
        CSearchSuggestionsService *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3,
        int *a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  return ((__int64 (__fastcall *)(struct IProfferService *, GUID *, unsigned __int64, char *))a3->lpVtbl->ProfferService)(
           a3,
           &CLSID_SearchSuggestionsService,
           ((unsigned __int64)this + 8) & -(__int64)(this != (CSearchSuggestionsService *)24),
           (char *)this + 24);
}
