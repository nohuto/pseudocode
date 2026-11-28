/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCPackageInstallStateStoreEnum@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18009E530
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151450 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CPackageInstallStateStoreEnum,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  int v8; // edi
  _DWORD *v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v11)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-30h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    RoOriginateError(2147746064LL, 0LL);
    return 2147746064LL;
  }
  else
  {
    v11 = 0LL;
    v6 = operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    v10 = v6;
    if ( v6 )
    {
      v6[3] = 1;
      *(_QWORD *)v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPackageInstallStateStoreEnum>::`vftable';
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      *(_QWORD *)v7 = &CPackageInstallStateStoreEnum::`vftable';
      *((_QWORD *)v7 + 2) = 0LL;
      *((_QWORD *)v7 + 3) = 0LL;
      *((_QWORD *)v7 + 4) = 0LL;
      *((_QWORD *)v7 + 5) = 0LL;
      v7[12] = 0;
      v8 = ((__int64 (__fastcall *)(_DWORD *, GUID *, _QWORD))CPackageInstallStateStoreEnum::`vftable')(
             v7,
             &GUID_00000000_0000_0000_c000_000000000046,
             &v11);
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( v8 >= 0 )
        v8 = (**v11)(v11, a3, a4);
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v10);
      v8 = -2147024882;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
    return (unsigned int)v8;
  }
}
