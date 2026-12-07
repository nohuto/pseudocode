/*
 * XREFs of ??$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSyncIntegrationManager@@@Z
 * Callers:
 *     CSyncIntegrationManager_CreateInstance
 * Callees:
 *     ??0CSyncIntegrationManager@@QEAA@XZ
 *     ??1?$ComPtr@VCLambdaCommandHandler@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VCCacheEntry@SyncStatus@Shell@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@CSyncIntegrationManager@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSyncIntegrationManager,CSyncIntegrationManager,>(
        void *a1)
{
  void *v1; // rax
  int v2; // edi
  CSyncIntegrationManager *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // r8
  void *v8; // [rsp+30h] [rbp+8h] BYREF
  CSyncIntegrationManager *v9; // [rsp+38h] [rbp+10h] BYREF

  v8 = a1;
  qword_180828228 = 0LL;
  v1 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v1;
  if ( !v1 )
  {
    v2 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>::~MakeAllocator<Windows::Shell::SyncStatus::CCacheEntry>(&v8);
    return (unsigned int)v2;
  }
  v3 = CSyncIntegrationManager::CSyncIntegrationManager((CSyncIntegrationManager *)v1);
  v8 = 0LL;
  v4 = (__int64)v3;
  v9 = v3;
  v2 = CSyncIntegrationManager::RuntimeClassInitialize(v3, v5, v6);
  if ( v2 < 0 )
  {
    Microsoft::WRL::ComPtr<CLambdaCommandHandler>::~ComPtr<CLambdaCommandHandler>(&v9);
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
