/*
 * XREFs of ?Cancel@?$promise_base@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVLockScreenWidgetSetting@Personalization@SystemSettings@@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@4@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@X@impl@winrt@@QEAAXXZ @ 0x180126C4C
 * Callers:
 *     ?Cancel@?$produce@Upromise_type@?$coroutine_traits@U?$IAsyncOperation@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@@experimental@std@@UIAsyncInfo@Foundation@Windows@winrt@@@impl@winrt@@UEAAHXZ @ 0x180126C20 (-Cancel@-$produce@Upromise_type@-$coroutine_traits@U-$IAsyncOperation@UPackageVolume@Deployment@.c)
 * Callees:
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180042938 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E7B8 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     WINRT_IMPL_AcquireSRWLockExclusive @ 0x18005EDB6 (WINRT_IMPL_AcquireSRWLockExclusive.c)
 *     ReleaseSRWLockExclusive_0 @ 0x18005EE65 (ReleaseSRWLockExclusive_0.c)
 *     ??$make_exception_ptr@Uhresult_canceled@winrt@@@std@@YA?AVexception_ptr@0@Uhresult_canceled@winrt@@@Z @ 0x180124930 (--$make_exception_ptr@Uhresult_canceled@winrt@@@std@@YA-AVexception_ptr@0@Uhresult_canceled@winr.c)
 *     ??0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z @ 0x180125A34 (--0hresult_error@winrt@@QEAA@Uhresult@1@AEBUslim_source_location@impl@1@@Z.c)
 *     ?cancel@cancellable_promise@winrt@@QEAAXXZ @ 0x18012C6BC (-cancel@cancellable_promise@winrt@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall winrt::impl::promise_base<std::experimental::coroutine_traits<winrt::Windows::Foundation::IAsyncAction,SystemSettings::Personalization::LockScreenWidgetSetting *,winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>::promise_type,winrt::Windows::Foundation::IAsyncAction,void>::Cancel(
        __int64 a1)
{
  const void *v2; // rax
  _BYTE v3[16]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v4; // [rsp+30h] [rbp-38h] BYREF
  __int128 v5; // [rsp+38h] [rbp-30h]
  _BYTE v6[32]; // [rsp+48h] [rbp-20h] BYREF
  __int64 v7; // [rsp+70h] [rbp+8h] BYREF

  v7 = 0LL;
  WINRT_IMPL_AcquireSRWLockExclusive((PSRWLOCK)(a1 + 72));
  if ( !*(_DWORD *)(a1 + 96) )
  {
    *(_DWORD *)(a1 + 96) = 2;
    v4 = 0;
    v5 = 0LL;
    winrt::hresult_error::hresult_error((__int64)v6, winrt::impl::error_canceled, &v4);
    v2 = (const void *)std::make_exception_ptr<winrt::hresult_canceled>((__int64)v3, (winrt::hresult_error *)v6);
    __ExceptionPtrAssign((void *)(a1 + 56), v2);
    __ExceptionPtrDestroy(v3);
    winrt::Windows::Foundation::IUnknown::operator=(&v7, (__int64 *)(a1 + 88));
  }
  ReleaseSRWLockExclusive_0((PSRWLOCK)(a1 + 72));
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
  winrt::cancellable_promise::cancel((winrt::cancellable_promise *)(a1 + 32));
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v7);
}
