/*
 * XREFs of ??$MakeAndInitialize@VCUploadQueueManager@@V1@PEAVCJsonSerializer@@PEAVCConnectedSearchTransport@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCUploadQueueManager@@$$QEAPEAVCJsonSerializer@@$$QEAPEAVCConnectedSearchTransport@@AEAK@Z
 * Callers:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 * Callees:
 *     ??0CUploadQueueManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CUploadQueueManager@@QEAAJPEAVCJsonSerializer@@PEAVCConnectedSearchTransport@@K@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CUploadQueueManager,CUploadQueueManager,CJsonSerializer *,CConnectedSearchTransport *,unsigned long &>(
        CUploadQueueManager **a1,
        struct CJsonSerializer **a2,
        struct CConnectedSearchTransport **a3,
        int *a4)
{
  CUploadQueueManager *v8; // rax
  int v9; // ebx
  CUploadQueueManager *v10; // rax
  int v11; // r9d
  struct CConnectedSearchTransport *v12; // r8
  CUploadQueueManager *v13; // rsi
  struct CJsonSerializer *v14; // rdx
  CUploadQueueManager *v16; // [rsp+20h] [rbp-28h] BYREF
  CUploadQueueManager *v17; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (CUploadQueueManager *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v8;
  if ( !v8 )
  {
    v9 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v16);
    return (unsigned int)v9;
  }
  v10 = CUploadQueueManager::CUploadQueueManager(v8);
  v11 = *a4;
  v12 = *a3;
  v13 = v10;
  v14 = *a2;
  v16 = 0LL;
  v17 = v10;
  v9 = CUploadQueueManager::RuntimeClassInitialize(v10, v14, v12, v11);
  if ( v9 < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
  *a1 = v13;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  return 0LL;
}
