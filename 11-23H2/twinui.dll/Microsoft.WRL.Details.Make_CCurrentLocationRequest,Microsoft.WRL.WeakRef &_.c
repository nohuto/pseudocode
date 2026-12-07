/*
 * XREFs of ??$Make@VCCurrentLocationRequest@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCurrentLocationRequest@@@12@AEAVWeakRef@12@@Z
 * Callers:
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ
 * Callees:
 *     ??0CCurrentLocationRequest@@QEAA@VWeakRef@WRL@Microsoft@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CCurrentLocationRequest,Microsoft::WRL::WeakRef &>(
        __int64 *a1,
        __int64 *a2)
{
  void *v4; // rdi
  __int64 v5; // rdi
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v7 = *a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v7);
    v5 = CCurrentLocationRequest::CCurrentLocationRequest((__int64)v4, &v7);
    if ( *a1 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v5;
  }
  return a1;
}
