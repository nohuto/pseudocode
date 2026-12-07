/*
 * XREFs of ?get_agile_reference@impl@winrt@@YA?AUhresult@2@AEBUguid@2@PEAXPEAPEAX@Z
 * Callers:
 *     ??$make_agile_delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$AsyncOperationCompletedHandler@_N@Foundation@Windows@1@AEBU2341@@Z
 *     ??$make_agile_delegate@U?$AsyncOperationCompletedHandler@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@winrt@@@impl@winrt@@YA?AU?$AsyncOperationCompletedHandler@UPackageVolume@Deployment@Management@Windows@winrt@@@Foundation@Windows@1@AEBU2341@@Z
 *     ??$make_agile_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@@impl@winrt@@YA?AUAsyncActionCompletedHandler@Foundation@Windows@1@AEBU2341@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     LoadLibraryW_0
 *     WINRT_IMPL_GetProcAddress
 */

_DWORD *__fastcall winrt::impl::get_agile_reference(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  FARPROC ProcAddress; // rax
  HMODULE LibraryW_0; // rax

  ProcAddress = (FARPROC)`winrt::impl::get_agile_reference'::`2'::handler;
  if ( !`winrt::impl::get_agile_reference'::`2'::handler )
  {
    LibraryW_0 = LoadLibraryW_0(L"combase.dll");
    ProcAddress = WINRT_IMPL_GetProcAddress(LibraryW_0, "RoGetAgileReference");
    if ( !ProcAddress )
    {
      ProcAddress = (FARPROC)winrt::impl::fallback_RoGetAgileReference;
    }
    `winrt::impl::get_agile_reference'::`2'::handler = (__int64)ProcAddress;
  }
  *a1 = ProcAddress(0LL, a2, a3, a4);
  return a1;
}
