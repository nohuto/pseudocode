/*
 * XREFs of ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEAPEAVCImageDownloadTaskGroup@@@Z @ 0x1801CBE34
 * Callers:
 *     ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x1801CD790 (-RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@.c)
 * Callees:
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ @ 0x18007BA60 (--1-$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF1C4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CImageDownloadTask@@QEAA@XZ @ 0x1801CC1A8 (--0CImageDownloadTask@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CImageDownloadTask@@QEAAJPEBGIPEAUIImageDownloadCallback@@@Z @ 0x1801CD730 (-RuntimeClassInitialize@CImageDownloadTask@@QEAAJPEBGIPEAUIImageDownloadCallback@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTask,IImageDownloadTask,unsigned short const * const &,unsigned int &,CImageDownloadTaskGroup *>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        unsigned int *a3,
        struct IImageDownloadCallback **a4)
{
  void *v8; // rax
  int v9; // ebx
  CImageDownloadTask *v10; // rax
  struct IImageDownloadCallback *v11; // r9
  unsigned int v12; // r8d
  CImageDownloadTask *v13; // rdi
  const unsigned __int16 *v14; // rdx
  CImageDownloadTask *v16; // [rsp+20h] [rbp-28h] BYREF
  void *v17; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v8;
  if ( v8 )
  {
    v10 = CImageDownloadTask::CImageDownloadTask((CImageDownloadTask *)v8);
    v11 = *a4;
    v12 = *a3;
    v13 = v10;
    v14 = *a2;
    v17 = 0LL;
    v16 = v10;
    v9 = CImageDownloadTask::RuntimeClassInitialize(v10, v14, v12, v11);
    if ( v9 >= 0 )
    {
      v9 = (**(__int64 (__fastcall ***)(CImageDownloadTask *, GUID *, _QWORD *))v13)(
             v13,
             &GUID_c93d97a6_1cb2_4b6e_96ca_27c871876044,
             a1);
      (*(void (__fastcall **)(CImageDownloadTask *))(*(_QWORD *)v13 + 16LL))(v13);
      return (unsigned int)v9;
    }
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)&v16);
  }
  else
  {
    v9 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v17);
  return (unsigned int)v9;
}
