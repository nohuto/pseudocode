/*
 * XREFs of ??$load_runtime_function@P6AXH@_EP6AXH@_E@impl@winrt@@YAXPEBGPEBDAEAP6AXH@_EP6AXH@_E@Z @ 0x18013A570
 * Callers:
 *     ?terminate@winrt@@YAXXZ @ 0x18015A508 (-terminate@winrt@@YAXXZ.c)
 * Callees:
 *     LoadLibraryW_0 @ 0x18000D8CC (LoadLibraryW_0.c)
 *     WINRT_IMPL_GetProcAddress @ 0x18000D914 (WINRT_IMPL_GetProcAddress.c)
 */

void ___load_runtime_function_P6AXH__EP6AXH__E_impl_winrt__YAXPEBGPEBDAEAP6AXH__EP6AXH__E_Z()
{
  HMODULE LibraryW_0; // rax
  FARPROC ProcAddress; // rax

  if ( !`winrt::terminate'::`2'::handler )
  {
    LibraryW_0 = LoadLibraryW_0(L"combase.dll");
    ProcAddress = WINRT_IMPL_GetProcAddress(LibraryW_0, "RoFailFastWithErrorContext");
    if ( !ProcAddress )
      ProcAddress = (FARPROC)winrt::impl::fallback_RoFailFastWithErrorContext;
    `winrt::terminate'::`2'::handler = (__int64)ProcAddress;
  }
}
