/*
 * XREFs of ?get_agile_reference@impl@winrt@@YA?AUhresult@2@AEBUguid@2@PEAXPEAPEAX@Z @ 0x180157990
 * Callers:
 *     ??$make_agile_delegate@U?$AsyncOperationCompletedHandler@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$AsyncOperationCompletedHandler@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@1@AEBU2341@@Z @ 0x18013A7A8 (--$make_agile_delegate@U-$AsyncOperationCompletedHandler@UPackageVolume@Deployment@Management@Wi.c)
 *     ??$make_agile_delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$AsyncOperationCompletedHandler@_N@Foundation@Windows@1@AEBU2341@@Z @ 0x18013A88C (--$make_agile_delegate@U-$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@@impl@winr.c)
 *     ??$make_agile_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@@impl@winrt@@YA?AUAsyncActionCompletedHandler@Foundation@Windows@1@AEBU2341@@Z @ 0x18013A970 (--$make_agile_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@@impl@winrt@@YA-AU.c)
 * Callees:
 *     LoadLibraryW_0 @ 0x18000D8CC (LoadLibraryW_0.c)
 *     WINRT_IMPL_GetProcAddress @ 0x18000D914 (WINRT_IMPL_GetProcAddress.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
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
