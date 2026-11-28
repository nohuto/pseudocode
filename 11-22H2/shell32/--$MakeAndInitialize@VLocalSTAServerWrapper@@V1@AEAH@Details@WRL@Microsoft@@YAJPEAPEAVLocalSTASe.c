/*
 * XREFs of ??$MakeAndInitialize@VLocalSTAServerWrapper@@V1@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVLocalSTAServerWrapper@@AEAH@Z @ 0x1800D6C78
 * Callers:
 *     ??R_lambda_69a5828deaba8899876eb1b8b82959c1_@@QEBA@XZ @ 0x1800D6B40 (--R_lambda_69a5828deaba8899876eb1b8b82959c1_@@QEBA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0LocalServerWrapper@@QEAA@XZ @ 0x1800D6D58 (--0LocalServerWrapper@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@LocalServerWrapper@@QEAAJH@Z @ 0x1800D6DD4 (-RuntimeClassInitialize@LocalServerWrapper@@QEAAJH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151450 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<LocalSTAServerWrapper,LocalSTAServerWrapper,int &>(
        __int64 *a1,
        int *a2)
{
  LocalServerWrapper *v4; // rax
  __int64 v5; // rbx
  int v6; // edi
  LocalServerWrapper *v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (LocalServerWrapper *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (__int64)v4;
  v8 = v4;
  v9 = (__int64)v4;
  if ( v4 )
  {
    LocalServerWrapper::LocalServerWrapper(v4);
    *(_QWORD *)(v5 + 24) = &CThreadRefTaker::`vftable';
    *(_QWORD *)(v5 + 32) = 0LL;
    SHGetThreadRef((IUnknown **)(v5 + 32));
    *(_QWORD *)v5 = &LocalSTAServerWrapper::`vftable'{for `LocalServerWrapper'};
    *(_QWORD *)(v5 + 24) = &LocalSTAServerWrapper::`vftable'{for `CThreadRefTaker'};
    v9 = v5;
    v8 = 0LL;
    v6 = LocalServerWrapper::RuntimeClassInitialize((LocalServerWrapper *)v5, *a2);
    if ( v6 >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
      *a1 = v5;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
      return 0LL;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v9);
  }
  else
  {
    v6 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v8);
  return (unsigned int)v6;
}
