/*
 * XREFs of ??$MakeAndInitialize@VCUploadQueueManager@@V1@PEAVCJsonSerializer@@PEAVCConnectedSearchTransport@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCUploadQueueManager@@$$QEAPEAVCJsonSerializer@@$$QEAPEAVCConnectedSearchTransport@@AEAK@Z @ 0x180196304
 * Callers:
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801A5190 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CUploadQueueManager@@QEAA@XZ @ 0x1801BACF8 (--0CUploadQueueManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CUploadQueueManager@@QEAAJPEAVCJsonSerializer@@PEAVCConnectedSearchTransport@@K@Z @ 0x1801BB92C (-RuntimeClassInitialize@CUploadQueueManager@@QEAAJPEAVCJsonSerializer@@PEAVCConnectedSearchTrans.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CUploadQueueManager,CUploadQueueManager,CJsonSerializer *,CConnectedSearchTransport *,unsigned long &>(
        CUploadQueueManager **a1,
        struct CJsonSerializer **a2,
        struct CConnectedSearchTransport **a3,
        unsigned int *a4)
{
  CUploadQueueManager *v8; // rax
  int v9; // ebx
  CUploadQueueManager *v10; // rax
  unsigned int v11; // r9d
  struct CConnectedSearchTransport *v12; // r8
  CUploadQueueManager *v13; // rsi
  struct CJsonSerializer *v14; // rdx
  CUploadQueueManager *v16; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = (CUploadQueueManager *)operator new(0xF0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v10 = CUploadQueueManager::CUploadQueueManager(v8);
    v11 = *a4;
    v12 = *a3;
    v13 = v10;
    v14 = *a2;
    v16 = v10;
    v9 = CUploadQueueManager::RuntimeClassInitialize(v10, v14, v12, v11);
    if ( v9 >= 0 )
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
      v9 = 0;
      *a1 = v13;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
