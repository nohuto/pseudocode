/*
 * XREFs of ?terminate@winrt@@YAXXZ
 * Callers:
 *     ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@QEBAXXZ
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
