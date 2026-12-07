/*
 * XREFs of ??$MakeAndInitialize@VCTemplateDownloader@@V1@PEAVCConnectedSearchTransport@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloader@@$$QEAPEAVCConnectedSearchTransport@@@Z
 * Callers:
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 * Callees:
 *     ??0CTemplateDownloader@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloader,CTemplateDownloader,CConnectedSearchTransport *>(
        CTemplateDownloader **a1,
        struct CConnectedSearchTransport **a2)
{
  CTemplateDownloader *v4; // rax
  int v5; // ebx
  CTemplateDownloader *v6; // rax
  struct CConnectedSearchTransport *v7; // rdx
  CTemplateDownloader *v8; // rdi
  CTemplateDownloader *v10; // [rsp+30h] [rbp+8h] BYREF
  CTemplateDownloader *v11; // [rsp+40h] [rbp+18h] BYREF

  *a1 = 0LL;
  v4 = (CTemplateDownloader *)operator new(0x170uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v4;
  if ( !v4 )
  {
    v5 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v11);
    return (unsigned int)v5;
  }
  v6 = CTemplateDownloader::CTemplateDownloader(v4);
  v7 = *a2;
  v11 = 0LL;
  v8 = v6;
  v10 = v6;
  v5 = CTemplateDownloader::RuntimeClassInitialize(v6, v7);
  if ( v5 < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v10);
  *a1 = v8;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  return 0LL;
}
