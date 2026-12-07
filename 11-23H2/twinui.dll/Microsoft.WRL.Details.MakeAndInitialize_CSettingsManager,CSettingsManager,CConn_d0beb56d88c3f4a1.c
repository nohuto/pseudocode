/*
 * XREFs of ??$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSettingsManager@@$$QEAPEAVCConnectedSearchTransport@@$$QEAPEBG@Z
 * Callers:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ
 * Callees:
 *     ??0CSettingsManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSettingsManager,CSettingsManager,CConnectedSearchTransport *,unsigned short const *>(
        CSettingsManager **a1,
        struct CConnectedSearchTransport **a2,
        const unsigned __int16 **a3)
{
  CSettingsManager *v6; // rax
  int v7; // edi
  CSettingsManager *v8; // rax
  const unsigned __int16 *v9; // r8
  struct CConnectedSearchTransport *v10; // rdx
  CSettingsManager *v11; // rbx
  CSettingsManager *v13; // [rsp+40h] [rbp+8h] BYREF
  CSettingsManager *v14; // [rsp+58h] [rbp+20h] BYREF

  *a1 = 0LL;
  v6 = (CSettingsManager *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v13);
    return (unsigned int)v7;
  }
  v8 = CSettingsManager::CSettingsManager(v6);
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
  {
    (*(void (__fastcall **)(CSettingsManager *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  *a1 = v11;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
  return 0LL;
}
