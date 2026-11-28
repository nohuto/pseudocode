/*
 * XREFs of ?get_agile_reference@impl@winrt@@YA?AUhresult@2@AEBUguid@2@PEAXPEAPEAX@Z @ 0x1801342FC
 * Callers:
 *     ??$make_agile_delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$AsyncOperationCompletedHandler@_N@Foundation@Windows@1@AEBU2341@@Z @ 0x18012E380 (--$make_agile_delegate@U-$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@@impl@winr.c)
 *     ??$make_agile_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@@impl@winrt@@YA?AUAsyncActionCompletedHandler@Foundation@Windows@1@AEBU2341@@Z @ 0x18012E450 (--$make_agile_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@@impl@winrt@@YA-AU.c)
 * Callees:
 *     WINRT_IMPL_GetProcAddress @ 0x1800F08F0 (WINRT_IMPL_GetProcAddress.c)
 *     LoadLibraryW_0 @ 0x1800F08FC (LoadLibraryW_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

_DWORD *__fastcall winrt::impl::get_agile_reference(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *ProcAddress)(_QWORD, __int64, __int64, __int64); // rax
  HMODULE LibraryW_0; // rax

  ProcAddress = (__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64))`winrt::impl::get_agile_reference'::`2'::handler;
  if ( !`winrt::impl::get_agile_reference'::`2'::handler )
  {
    LibraryW_0 = LoadLibraryW_0(L"combase.dll");
    ProcAddress = (__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64))WINRT_IMPL_GetProcAddress(
                                                                               LibraryW_0,
                                                                               "RoGetAgileReference");
    if ( !ProcAddress )
      ProcAddress = (__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64))winrt::impl::fallback_RoGetAgileReference;
    `winrt::impl::get_agile_reference'::`2'::handler = (__int64)ProcAddress;
  }
  *a1 = ProcAddress(0LL, a2, a3, a4);
  return a1;
}
