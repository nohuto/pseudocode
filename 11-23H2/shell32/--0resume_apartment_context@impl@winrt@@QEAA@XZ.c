/*
 * XREFs of ??0resume_apartment_context@impl@winrt@@QEAA@XZ @ 0x180569DD0
 * Callers:
 *     ?await_suspend@?$await_adapter@U?$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEAA@U?$coroutine_handle@X@experimental@std@@@Z @ 0x180133188 (-await_suspend@-$await_adapter@U-$IAsyncOperation@_N@Foundation@Windows@winrt@@@impl@winrt@@QEAA.c)
 *     ?await_suspend@?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@U?$coroutine_handle@X@experimental@std@@@Z @ 0x180133278 (-await_suspend@-$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@U-$coro.c)
 *     ?await_suspend@?$await_adapter@U?$IAsyncOperation@U?$IVectorView@UWebAccount@Credentials@Security@Windows@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@U?$coroutine_handle@X@experimental@std@@@Z @ 0x1801461F4 (-await_suspend@-$await_adapter@U-$IAsyncOperation@U-$IVectorView@UWebAccount@Credentials@Securit.c)
 *     ?await_suspend@?$await_adapter@U?$IAsyncOperation@U?$IMap@Uhstring@winrt@@UIInspectable@Foundation@Windows@2@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@U?$coroutine_handle@X@experimental@std@@@Z @ 0x1806139DC (-await_suspend@-$await_adapter@U-$IAsyncOperation@U-$IMap@Uhstring@winrt@@UIInspectable@Foundati.c)
 *     ?await_suspend@?$await_adapter@U?$IAsyncOperation@UImageProperties@FileProperties@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@U?$coroutine_handle@X@experimental@std@@@Z @ 0x180613AEC (-await_suspend@-$await_adapter@U-$IAsyncOperation@UImageProperties@FileProperties@Storage@Window.c)
 *     ?await_suspend@?$await_adapter@U?$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@QEAA@U?$coroutine_handle@X@experimental@std@@@Z @ 0x180613BFC (-await_suspend@-$await_adapter@U-$IAsyncOperation@UStorageFile@Storage@Windows@winrt@@@Foundatio.c)
 * Callees:
 *     ??$try_capture@UIContextCallback@impl@winrt@@A6AHAEBUguid@3@PEAPEAX@_E@winrt@@YA?AU?$com_ptr@UIContextCallback@impl@winrt@@@0@A6AHAEBUguid@0@PEAPEAX@_E@Z @ 0x180569D50 (--$try_capture@UIContextCallback@impl@winrt@@A6AHAEBUguid@3@PEAPEAX@_E@winrt@@YA-AU-$com_ptr@UIC.c)
 *     ?get_apartment_type@impl@winrt@@YA?AU?$pair@HH@std@@XZ @ 0x18056A150 (-get_apartment_type@impl@winrt@@YA-AU-$pair@HH@std@@XZ.c)
 */

LPVOID *__fastcall winrt::impl::resume_apartment_context::resume_apartment_context(LPVOID *this)
{
  int v2; // edx
  LPVOID *result; // rax
  LPVOID *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = this;
  ___try_capture_UIContextCallback_impl_winrt__A6AHAEBUguid_3_PEAPEAX__E_winrt__YA_AU__com_ptr_UIContextCallback_impl_winrt___0_A6AHAEBUguid_0_PEAPEAX__E_Z(this);
  v2 = *(_DWORD *)winrt::impl::get_apartment_type(&v4);
  result = this;
  *((_DWORD *)this + 2) = v2;
  return result;
}
