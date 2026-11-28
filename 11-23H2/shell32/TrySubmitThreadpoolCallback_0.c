/*
 * XREFs of TrySubmitThreadpoolCallback_0 @ 0x1800FBF39
 * Callers:
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@@experimental@std@@@Z @ 0x18027BAF8 (--$await_suspend@Upromise_type@-$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@.c)
 *     ?resume_background@impl@winrt@@YA@U?$coroutine_handle@X@experimental@std@@@Z @ 0x180287A54 (-resume_background@impl@winrt@@YA@U-$coroutine_handle@X@experimental@std@@@Z.c)
 *     ?resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U?$coroutine_handle@X@experimental@std@@PEAH@Z @ 0x18056A1B4 (-resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U-$coroutine_handle@X@experimen.c)
 *     ?resume_apartment_on_threadpool@impl@winrt@@YAXAEBU?$com_ptr@UIContextCallback@impl@winrt@@@2@U?$coroutine_handle@X@experimental@std@@PEAH@Z @ 0x18056A2AC (-resume_apartment_on_threadpool@impl@winrt@@YAXAEBU-$com_ptr@UIContextCallback@impl@winrt@@@2@U-.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall TrySubmitThreadpoolCallback_0(PTP_SIMPLE_CALLBACK pfns, PVOID pv, PTP_CALLBACK_ENVIRON pcbe)
{
  return TrySubmitThreadpoolCallback(pfns, pv, pcbe);
}
