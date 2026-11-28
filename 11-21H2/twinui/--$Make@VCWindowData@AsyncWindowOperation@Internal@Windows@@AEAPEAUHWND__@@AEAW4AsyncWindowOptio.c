/*
 * XREFs of ??$Make@VCWindowData@AsyncWindowOperation@Internal@Windows@@AEAPEAUHWND__@@AEAW4AsyncWindowOptions@34@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCWindowData@AsyncWindowOperation@Internal@Windows@@@12@AEAPEAUHWND__@@AEAW4AsyncWindowOptions@Internal@Windows@@AEAVWeakRef@12@@Z @ 0x1803D0530
 * Callers:
 *     ?EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ @ 0x1803D2F0C (-EnsureWindowData@AsyncWindowOperation@Internal@Windows@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CWindowData@AsyncWindowOperation@Internal@Windows@@QEAA@PEAUHWND__@@W4AsyncWindowOptions@23@AEBVWeakRef@WRL@Microsoft@@@Z @ 0x1803D1838 (--0CWindowData@AsyncWindowOperation@Internal@Windows@@QEAA@PEAUHWND__@@W4AsyncWindowOptions@23@A.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<Windows::Internal::AsyncWindowOperation::CWindowData,HWND__ * &,enum Windows::Internal::AsyncWindowOptions &,Microsoft::WRL::WeakRef &>(
        __int64 *a1,
        _QWORD *a2,
        unsigned int *a3,
        __int64 a4)
{
  void *v8; // rax
  __int64 v9; // rdi

  *a1 = 0LL;
  v8 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = Windows::Internal::AsyncWindowOperation::CWindowData::CWindowData(v8, *a2, *a3, a4);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v9;
  }
  return a1;
}
