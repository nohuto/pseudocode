/*
 * XREFs of ?PublishServices@CSearchSuggestionsService@@UEAAJPEAUIServiceProvider@@PEAUIProfferService@@@Z @ 0x18009BB30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchSuggestionsService::PublishServices(
        CSearchSuggestionsService *this,
        struct IServiceProvider *a2,
        struct IProfferService *a3)
{
  return ((__int64 (__fastcall *)(struct IProfferService *, GUID *, unsigned __int64, char *))a3->lpVtbl->ProfferService)(
           a3,
           &CLSID_SearchSuggestionsService,
           ((unsigned __int64)this + 8) & -(__int64)(this != (CSearchSuggestionsService *)24),
           (char *)this + 24);
}
