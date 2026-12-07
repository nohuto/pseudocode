/*
 * XREFs of ?terminate@winrt@@YAXXZ
 * Callers:
 *     ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUPenMenuSystemTrayManager@implementation@Shell@Internal@Windows@2@@experimental@std@@QEBAXXZ
 *     ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAUSnapFlyoutInstance@implementation@SnapComponent@Shell@Internal@Windows@2@@experimental@std@@QEBAXXZ
 *     std::experimental::coroutine_traits_winrt::fire_and_forget__lambda_c27fb3894833df319de68fad3b02a886__const___::promise_type::unhandled_exception
 * Callees:
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ
 *     _guard_xfg_dispatch_icall_nop
 *     LoadLibraryW_0
 *     WINRT_IMPL_GetProcAddress
 */

void __fastcall __noreturn winrt::terminate(winrt *this)
{
  FARPROC ProcAddress; // rbx
  HMODULE LibraryW_0; // rax
  _DWORD *v3; // rax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  ProcAddress = (FARPROC)`winrt::terminate'::`2'::handler;
  if ( !`winrt::terminate'::`2'::handler )
  {
    LibraryW_0 = LoadLibraryW_0(L"combase.dll");
    ProcAddress = WINRT_IMPL_GetProcAddress(LibraryW_0, "RoFailFastWithErrorContext");
    if ( !ProcAddress )
    {
      ProcAddress = (FARPROC)winrt::impl::fallback_RoFailFastWithErrorContext;
    }
    `winrt::terminate'::`2'::handler = (__int64)ProcAddress;
  }
  v3 = winrt::to_hresult(&v4);
  ProcAddress((unsigned int)*v3);
  abort();
}
