/*
 * XREFs of ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ @ 0x1800BF23C
 * Callers:
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z @ 0x1800BF4DC (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     std::all_of_winrt::Windows::Foundation::Collections::IIterator_winrt::Windows::UI::Composition::Visual___lambda_4c65b7dc893108b162e616b173c2fa1b___ @ 0x1800C13A4 (std--all_of_winrt--Windows--Foundation--Collections--IIterator_winrt--Windows--UI--Composition--.c)
 *     ??0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z @ 0x1800E1508 (--0IInspectable@Foundation@Windows@winrt@@QEAA@AEBU0123@@Z.c)
 *     ??$make_agile_delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$AsyncOperationCompletedHandler@_N@Foundation@Windows@1@AEBU2341@@Z @ 0x18012D580 (--$make_agile_delegate@U-$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@@impl@winr.c)
 *     ??$make_agile_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@@impl@winrt@@YA?AUAsyncActionCompletedHandler@Foundation@Windows@1@AEBU2341@@Z @ 0x18012D650 (--$make_agile_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@@impl@winrt@@YA-AU.c)
 *     ?get_Completed@?$produce@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@$$V@experimental@std@@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x180133280 (-get_Completed@-$produce@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@_N@Foundation@Windo.c)
 *     ?get_Completed@?$produce@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVDragTrayShellHostHandler@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x180133330 (-get_Completed@-$produce@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt.c)
 *     winrt::impl::produce_std::experimental::coroutine_traits_winrt::Windows::Foundation::IAsyncAction__anonymous_namespace_::AccountStatusMonitor___::promise_type_winrt::Windows::Foundation::IAsyncAction_::get_Completed @ 0x1801458E0 (winrt--impl--produce_std--experimental--coroutine_traits_winrt--Windows--Foundation_ea_1801458E0.c)
 *     ?GetView@?$produce@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IMap@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAPEAX@Z @ 0x1805FFDF0 (-GetView@-$produce@U-$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@.c)
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z @ 0x180602714 (-SpotlightHotspotHandler_Action@@YAJPEBG@Z.c)
 *     ?SpotlightHotspotHandler_Next@@YAJXZ @ 0x180602980 (-SpotlightHotspotHandler_Next@@YAJXZ.c)
 *     ?await_suspend@?$await_adapter@U?$IAsyncOperation@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@U?$coroutine_handle@X@experimental@std@@@Z @ 0x18061442C (-await_suspend@-$await_adapter@U-$IAsyncOperation@U-$IMap@Uhstring@winrt@@UIInspectable@Foundati.c)
 *     ?await_suspend@?$await_adapter@U?$IAsyncOperation@UImageProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@U?$coroutine_handle@X@experimental@std@@@Z @ 0x18061453C (-await_suspend@-$await_adapter@U-$IAsyncOperation@UImageProperties@FileProperties@Storage@Window.c)
 *     ?await_suspend@?$await_adapter@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@U?$coroutine_handle@X@experimental@std@@@Z @ 0x18061464C (-await_suspend@-$await_adapter@U-$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundatio.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall winrt::Windows::Foundation::IUnknown::add_ref(winrt::Windows::Foundation::IUnknown *this)
{
  __int64 v1; // rcx

  v1 = *(_QWORD *)this;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
}
