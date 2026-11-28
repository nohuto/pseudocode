/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VCPackageInformation@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18009EC80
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
__int64 __fastcall Microsoft::WRL::SimpleClassFactory<CPackageInformation,0>::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  HWND ShellWindow; // rax
  int v9; // ebp
  unsigned int v10; // ebx
  _DWORD *v12; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-30h] BYREF

  *a4 = 0LL;
  if ( a2 )
  {
    RoOriginateError(2147746064LL, 0LL);
    return 2147746064LL;
  }
  else
  {
    v13 = 0LL;
    v6 = operator new(0x138uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    v12 = v6;
    if ( v6 )
    {
      v6[5] = 1;
      *(_QWORD *)v6 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPackageInformation,IPackageInformationPriv>::`vftable'{for `IPackageInformation'};
      *((_QWORD *)v6 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPackageInformation,IPackageInformationPriv>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPackageInformationPriv>'};
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      *(_QWORD *)v7 = &CPackageInformation::`vftable'{for `IPackageInformation'};
      *((_QWORD *)v7 + 1) = &CPackageInformation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPackageInformationPriv>'};
      *((_QWORD *)v7 + 3) = 0LL;
      *((_QWORD *)v7 + 4) = 0LL;
      *((_QWORD *)v7 + 5) = 0LL;
      *((_QWORD *)v7 + 6) = 0LL;
      *((_QWORD *)v7 + 7) = 0LL;
      *((_QWORD *)v7 + 8) = 0LL;
      *((_QWORD *)v7 + 9) = 0LL;
      *((_QWORD *)v7 + 10) = 0LL;
      *((_QWORD *)v7 + 11) = 0LL;
      *((_QWORD *)v7 + 12) = 0LL;
      *((_QWORD *)v7 + 13) = 0LL;
      *((_QWORD *)v7 + 14) = 0LL;
      *((_QWORD *)v7 + 15) = 0LL;
      *(_QWORD *)(v7 + 33) = 0LL;
      *((_WORD *)v7 + 70) = 0;
      *((_QWORD *)v7 + 18) = 0LL;
      *((_QWORD *)v7 + 19) = 0LL;
      *((_QWORD *)v7 + 20) = 0LL;
      *((_QWORD *)v7 + 21) = 0LL;
      *((_BYTE *)v7 + 176) = 0;
      *((_QWORD *)v7 + 23) = 0LL;
      *((_QWORD *)v7 + 24) = 0LL;
      *((_QWORD *)v7 + 25) = 0LL;
      *((_QWORD *)v7 + 26) = 0LL;
      *((_QWORD *)v7 + 27) = 0LL;
      *((_QWORD *)v7 + 28) = 0LL;
      v7[58] = 0;
      *((_QWORD *)v7 + 30) = 0LL;
      *((_QWORD *)v7 + 31) = 0LL;
      *((_QWORD *)v7 + 32) = 0LL;
      *((_QWORD *)v7 + 33) = 0LL;
      *((_QWORD *)v7 + 34) = 0LL;
      *((_QWORD *)v7 + 35) = 0LL;
      *((_BYTE *)v7 + 288) = 0;
      *((_QWORD *)v7 + 37) = 0LL;
      *((_QWORD *)v7 + 38) = 0LL;
      ShellWindow = GetShellWindow();
      if ( ShellWindow )
        LOBYTE(ShellWindow) = 1;
      *((_BYTE *)v7 + 142) = (_BYTE)ShellWindow;
      v9 = (**(__int64 (__fastcall ***)(_DWORD *, GUID *, _QWORD))v7)(
             v7,
             &GUID_00000000_0000_0000_c000_000000000046,
             &v13);
      (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v7 + 16LL))(v7);
      if ( v9 >= 0 )
      {
        v10 = (**v13)(v13, a3, a4);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
        return v10;
      }
    }
    else
    {
      Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v12);
      v9 = -2147024882;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
    return (unsigned int)v9;
  }
}
