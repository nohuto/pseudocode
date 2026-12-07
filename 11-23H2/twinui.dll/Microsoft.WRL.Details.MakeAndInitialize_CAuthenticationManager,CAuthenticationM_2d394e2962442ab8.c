/*
 * XREFs of ??$MakeAndInitialize@VCAuthenticationManager@@V1@PEAVCConnectedSearchTransport@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCAuthenticationManager@@$$QEAPEAVCConnectedSearchTransport@@AEAK@Z
 * Callers:
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ
 * Callees:
 *     ??0CAuthenticationManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CAuthenticationManager@@QEAAJPEAVCConnectedSearchTransport@@K@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAuthenticationManager,CAuthenticationManager,CConnectedSearchTransport *,unsigned long &>(
        CAuthenticationManager **a1,
        struct CConnectedSearchTransport **a2,
        int *a3)
{
  CAuthenticationManager *v6; // rax
  HRESULT v7; // ebx
  CAuthenticationManager *v8; // rax
  int v9; // r8d
  struct CConnectedSearchTransport *v10; // rdx
  CAuthenticationManager *v11; // rsi
  CAuthenticationManager *v13; // [rsp+40h] [rbp+8h] BYREF
  CAuthenticationManager *v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (CAuthenticationManager *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v14);
    return (unsigned int)v7;
  }
  v8 = CAuthenticationManager::CAuthenticationManager(v6);
  v9 = *a3;
  v10 = *a2;
  v11 = v8;
  v14 = 0LL;
  v13 = v8;
  v7 = CAuthenticationManager::RuntimeClassInitialize(v8, v10, v9);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v13);
  *a1 = v11;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  return 0LL;
}
