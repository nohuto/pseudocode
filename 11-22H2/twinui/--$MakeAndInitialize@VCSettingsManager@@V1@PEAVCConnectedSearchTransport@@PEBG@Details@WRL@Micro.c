/*
 * XREFs of ??$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSettingsManager@@$$QEAPEAVCConnectedSearchTransport@@$$QEAPEBG@Z @ 0x1801B1DD0
 * Callers:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801C0FCC (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CSettingsManager@@QEAA@XZ @ 0x1801DBB24 (--0CSettingsManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z @ 0x1801DCBC4 (-RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSettingsManager,CSettingsManager,CConnectedSearchTransport *,unsigned short const *>(
        CSettingsManager **a1,
        struct CConnectedSearchTransport **a2,
        const unsigned __int16 **a3)
{
  void *v6; // rax
  int v7; // edi
  CSettingsManager *v8; // rax
  const unsigned __int16 *v9; // r8
  struct CConnectedSearchTransport *v10; // rdx
  CSettingsManager *v11; // rbx
  void *v13; // [rsp+40h] [rbp+8h] BYREF
  CSettingsManager *v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v13);
    return (unsigned int)v7;
  }
  v8 = CSettingsManager::CSettingsManager((CSettingsManager *)v6);
  v9 = *a3;
  v10 = *a2;
  v11 = v8;
  v13 = 0LL;
  v14 = v8;
  v7 = CSettingsManager::RuntimeClassInitialize(v8, v10, v9);
  if ( v7 < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    goto LABEL_5;
  }
  if ( v11 )
    (*(void (__fastcall **)(CSettingsManager *))(*(_QWORD *)v11 + 8LL))(v11);
  *a1 = v11;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  return 0LL;
}
