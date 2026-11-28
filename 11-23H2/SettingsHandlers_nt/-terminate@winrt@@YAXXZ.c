/*
 * XREFs of ?terminate@winrt@@YAXXZ @ 0x18015A508
 * Callers:
 *     ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@@experimental@std@@QEBAXXZ @ 0x18015A668 (-unhandled_exception@promise_type@-$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidge.c)
 * Callees:
 *     ??Bhresult@winrt@@QEBAHXZ @ 0x1800F7B2C (--Bhresult@winrt@@QEBAHXZ.c)
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ @ 0x180115F60 (-to_hresult@winrt@@YA-AUhresult@1@XZ.c)
 *     ??$load_runtime_function@P6AXH@_EP6AXH@_E@impl@winrt@@YAXPEBGPEBDAEAP6AXH@_EP6AXH@_E@Z @ 0x18013A570 (--$load_runtime_function@P6AXH@_EP6AXH@_E@impl@winrt@@YAXPEBGPEBDAEAP6AXH@_EP6AXH@_E@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall __noreturn winrt::terminate(winrt *this)
{
  void (__fastcall *v1)(_QWORD); // rbx
  unsigned int *v2; // rax
  unsigned int v3; // eax
  int v4; // [rsp+30h] [rbp+8h] BYREF

  ___load_runtime_function_P6AXH__EP6AXH__E_impl_winrt__YAXPEBGPEBDAEAP6AXH__EP6AXH__E_Z();
  v1 = (void (__fastcall *)(_QWORD))`winrt::terminate'::`2'::handler;
  v2 = winrt::to_hresult(&v4);
  v3 = winrt::hresult::operator int(v2);
  v1(v3);
  abort();
}
