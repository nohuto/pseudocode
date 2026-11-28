/*
 * XREFs of ??$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSyncIntegrationManager@@@Z @ 0x18069B970
 * Callers:
 *     CSyncIntegrationManager_CreateInstance @ 0x18069E660 (CSyncIntegrationManager_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180161D38 (--1-$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VCLambdaCommandHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x18065219C (--1-$ComPtr@VCLambdaCommandHandler@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0CSyncIntegrationManager@@QEAA@XZ @ 0x18069BADC (--0CSyncIntegrationManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ @ 0x18069CCD0 (-RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSyncIntegrationManager,CSyncIntegrationManager,>(
        void *a1)
{
  void *v1; // rax
  int v2; // edi
  CSyncIntegrationManager *v3; // rax
  __int64 v4; // rbx
  void *v6; // [rsp+30h] [rbp+8h] BYREF
  CSyncIntegrationManager *v7; // [rsp+38h] [rbp+10h] BYREF

  v6 = a1;
  qword_180828228 = 0LL;
  v1 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v1;
  if ( !v1 )
  {
    v2 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>(&v6);
    return (unsigned int)v2;
  }
  v3 = CSyncIntegrationManager::CSyncIntegrationManager((CSyncIntegrationManager *)v1);
  v6 = 0LL;
  v4 = (__int64)v3;
  v7 = v3;
  v2 = CSyncIntegrationManager::RuntimeClassInitialize(v3);
  if ( v2 < 0 )
  {
    Microsoft::WRL::ComPtr<CLambdaCommandHandler>::~ComPtr<CLambdaCommandHandler>(&v7);
    goto LABEL_5;
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    qword_180828228 = v4;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    qword_180828228 = 0LL;
  }
  return 0LL;
}
