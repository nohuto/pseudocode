/*
 * XREFs of ??$MakeAndInitialize@VLocalSTAServerWrapper@@V1@AEAH@Details@WRL@Microsoft@@YAJPEAPEAVLocalSTAServerWrapper@@AEAH@Z
 * Callers:
 *     ??R_lambda_69a5828deaba8899876eb1b8b82959c1_@@QEBA@XZ
 * Callees:
 *     ??0LocalServerWrapper@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@LocalServerWrapper@@QEAAJH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<LocalSTAServerWrapper,LocalSTAServerWrapper,int &>(
        __int64 *a1,
        int *a2)
{
  void *v4; // rax
  __int64 v5; // rbx
  int v6; // edi
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = (__int64)v4;
  v8 = v4;
  v9 = (__int64)v4;
  if ( v4 )
  {
    LocalServerWrapper::LocalServerWrapper((LocalServerWrapper *)v4);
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
