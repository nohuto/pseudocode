/*
 * XREFs of ?terminate@winrt@@YAXXZ
 * Callers:
 *     ?unhandled_exception@promise_type@?$coroutine_traits@Ufire_and_forget@winrt@@PEAVLockScreenWidgetsPlatformInstall@Personalization@SystemSettings@@@experimental@std@@QEBAXXZ
 * Callees:
 *     ??$load_runtime_function@P6AXH@_EP6AXH@_E@impl@winrt@@YAXPEBGPEBDAEAP6AXH@_EP6AXH@_E@Z
 *     ??Bhresult@winrt@@QEBAHXZ
 *     ?to_hresult@winrt@@YA?AUhresult@1@XZ
 *     _guard_xfg_dispatch_icall_nop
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
