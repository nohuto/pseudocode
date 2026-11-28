/*
 * XREFs of ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEAPEAVCImageDownloadTaskGroup@@@Z @ 0x1801AFFB8
 * Callers:
 *     ?RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@@@Z @ 0x1801B1940 (-RuntimeClassInitialize@CImageDownloadTaskGroup@@QEAAJPEBQEBG_KPEAUIImageDownloadedEventHandler@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CImageDownloadTask@@QEAA@XZ @ 0x1801B02FC (--0CImageDownloadTask@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CImageDownloadTask@@QEAAJPEBGIPEAUIImageDownloadCallback@@@Z @ 0x1801B18E0 (-RuntimeClassInitialize@CImageDownloadTask@@QEAAJPEBGIPEAUIImageDownloadCallback@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImageDownloadTask,IImageDownloadTask,unsigned short const * const &,unsigned int &,CImageDownloadTaskGroup *>(
        _QWORD *a1,
        const unsigned __int16 **a2,
        unsigned int *a3,
        struct IImageDownloadCallback **a4)
{
  CImageDownloadTask *v8; // rax
  int v9; // edi
  CImageDownloadTask *v10; // rbx

  *a1 = 0LL;
  v8 = (CImageDownloadTask *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v10 = CImageDownloadTask::CImageDownloadTask(v8);
    v9 = CImageDownloadTask::RuntimeClassInitialize(v10, *a2, *a3, *a4);
    if ( v9 >= 0 )
      v9 = (**(__int64 (__fastcall ***)(CImageDownloadTask *, GUID *, _QWORD *))v10)(
             v10,
             &GUID_c93d97a6_1cb2_4b6e_96ca_27c871876044,
             a1);
    if ( v10 )
      (*(void (__fastcall **)(CImageDownloadTask *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
