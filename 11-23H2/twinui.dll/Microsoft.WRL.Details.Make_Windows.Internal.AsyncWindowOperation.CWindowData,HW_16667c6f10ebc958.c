/*
 * XREFs of ??$Make@VCWindowData@AsyncWindowOperation@Internal@Windows@@AEAPEAUHWND__@@AEAW4AsyncWindowOptions@34@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWindowData@AsyncWindowOperation@Internal@Windows@@@12@AEAPEAUHWND__@@AEAW4AsyncWindowOptions@Internal@Windows@@AEAVWeakRef@12@@Z
 * Callers:
 *     ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ
 * Callees:
 *     ??0CWindowData@AsyncWindowOperation@Internal@Windows@@QEAA@PEAUHWND__@@W4AsyncWindowOptions@23@AEBVWeakRef@WRL@Microsoft@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::AsyncWindowOperation::CWindowData,HWND__ * &,enum Windows::Internal::AsyncWindowOptions &,Microsoft::WRL::WeakRef &>(
        __int64 *a1,
        __int64 *a2,
        int *a3,
        _QWORD *a4)
{
  void *v8; // rax
  __int64 v9; // rdi

  *a1 = 0LL;
  v8 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = Windows::Internal::AsyncWindowOperation::CWindowData::CWindowData((__int64)v8, *a2, *a3, a4);
    if ( *a1 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v9;
  }
  return a1;
}
