/*
 * XREFs of ?fallback_submit_threadpool_callback@impl@winrt@@YAXPEAX0@Z @ 0x18056A9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?resume_apartment_sync@impl@winrt@@YAXAEBU?$com_ptr@UIContextCallback@impl@winrt@@@2@U?$coroutine_handle@X@experimental@std@@PEAH@Z @ 0x18056AC54 (-resume_apartment_sync@impl@winrt@@YAXAEBU-$com_ptr@UIContextCallback@impl@winrt@@@2@U-$coroutin.c)
 */

void __fastcall winrt::impl::fallback_submit_threadpool_callback(PTP_CALLBACK_INSTANCE a1, __int64 *a2)
{
  winrt::impl::resume_apartment_sync(a2, a2[1], a2[2]);
  if ( *a2 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(a2);
  operator delete(a2);
}
