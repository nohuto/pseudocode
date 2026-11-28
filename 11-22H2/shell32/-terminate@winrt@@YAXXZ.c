/*
 * XREFs of ?terminate@winrt@@YAXXZ @ 0x18028835C
 * Callers:
 *     ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experimental@std@@QEBAXXZ @ 0x180134100 (-unhandled_exception@promise_type@-$coroutine_traits@Ufire_and_forget@winrt@@U_GUID@@@experiment.c)
 * Callees:
 *     WINRT_IMPL_GetProcAddress @ 0x1800F05F0 (WINRT_IMPL_GetProcAddress.c)
 *     LoadLibraryW_0 @ 0x1800F05FC (LoadLibraryW_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x1802773A4 (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 */

void __fastcall __noreturn winrt::terminate(winrt *this)
{
  void (__fastcall *ProcAddress)(_QWORD); // rbx
  HMODULE LibraryW_0; // rax
  _DWORD *v3; // rax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  ProcAddress = (void (__fastcall *)(_QWORD))`winrt::terminate'::`2'::handler;
  if ( !`winrt::terminate'::`2'::handler )
  {
    LibraryW_0 = LoadLibraryW_0(L"combase.dll");
    ProcAddress = (void (__fastcall *)(_QWORD))WINRT_IMPL_GetProcAddress(LibraryW_0, "RoFailFastWithErrorContext");
    if ( !ProcAddress )
      ProcAddress = (void (__fastcall *)(_QWORD))winrt::impl::fallback_RoFailFastWithErrorContext;
    `winrt::terminate'::`2'::handler = (__int64)ProcAddress;
  }
  v3 = winrt::to_hresult(&v4);
  ProcAddress((unsigned int)*v3);
  abort();
}
