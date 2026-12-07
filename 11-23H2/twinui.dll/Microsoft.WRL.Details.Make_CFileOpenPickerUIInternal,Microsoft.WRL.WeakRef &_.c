/*
 * XREFs of ??$Make@VCFileOpenPickerUIInternal@@AEAVWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileOpenPickerUIInternal@@@12@AEAVWeakRef@12@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CFileOpenPickerActivatedEventArgs@@QEAAJVWeakRef@WRL@Microsoft@@PEBGW4HostedActivationType@@@Z
 * Callees:
 *     ??0CFileOpenPickerUIInternal@@QEAA@VWeakRef@WRL@Microsoft@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 *__fastcall Microsoft::WRL::Details::Make<CFileOpenPickerUIInternal,Microsoft::WRL::WeakRef &>(
        __int64 *a1,
        __int64 *a2)
{
  void *v4; // rbx
  __int64 v5; // rbx
  __int64 v7; // [rsp+70h] [rbp+18h] BYREF
  void *v8; // [rsp+78h] [rbp+20h]

  *a1 = 0LL;
  v4 = operator new(0x118uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v4;
  if ( v4 )
  {
    v7 = *a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v7);
    v5 = CFileOpenPickerUIInternal::CFileOpenPickerUIInternal((__int64)v4, &v7);
    if ( *a1 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v5;
  }
  return a1;
}
