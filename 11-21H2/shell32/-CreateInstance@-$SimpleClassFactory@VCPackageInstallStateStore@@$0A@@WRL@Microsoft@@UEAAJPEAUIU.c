/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCPackageInstallStateStore@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003FB70
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPackageInstallStateStore@@UIWindowsStoreInstallProgress@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001EFF0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18001EFF0.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCopyThread@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180118104 (--1-$MakeAllocator@VCCopyThread@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CPackageInstallStateStore,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  int v8; // edi
  _QWORD *v10; // [rsp+20h] [rbp-38h] BYREF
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
    v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    v10 = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 5) = 1;
      *v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPackageInstallStateStore,IWindowsStoreInstallProgress>::`vftable'{for `IPackageInstallStateStore'};
      v6[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPackageInstallStateStore,IWindowsStoreInstallProgress>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowsStoreInstallProgress>'};
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      *v7 = &CPackageInstallStateStore::`vftable'{for `IPackageInstallStateStore'};
      v7[1] = &CPackageInstallStateStore::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowsStoreInstallProgress>'};
      v8 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPackageInstallStateStore,IWindowsStoreInstallProgress>::QueryInterface(
             v7,
             (__int64)&GUID_00000000_0000_0000_c000_000000000046,
             &v11);
      (*(void (__fastcall **)(_QWORD *))(*v7 + 16LL))(v7);
      if ( v8 >= 0 )
        v8 = (**v11)(v11, a3, a4);
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<CCopyThread>::~MakeAllocator<CCopyThread>(&v10);
      v8 = -2147024882;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
    return (unsigned int)v8;
  }
}
