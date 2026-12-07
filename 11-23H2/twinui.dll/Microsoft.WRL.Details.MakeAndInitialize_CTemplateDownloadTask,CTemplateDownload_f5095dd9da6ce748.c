/*
 * XREFs of ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJPEAPEAVCTemplateDownloadTask@@$$QEAPEAVCConnectedSearchTransport@@$$QEAIAEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCTemplateDownloadTask@@V1@PEAVCConnectedSearchTransport@@IAEA_NAEAPEBGPEAUIConnectedSearchLogger@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@@012@$$QEAPEAVCConnectedSearchTransport@@$$QEAIAEA_NAEAPEBG$$QEAPEAUIConnectedSearchLogger@@@Z
 * Callees:
 *     ??0CTemplateDownloadTask@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCTemplateDownloadTask@@@WRL@Microsoft@@QEAAXPEAVCTemplateDownloadTask@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CTemplateDownloadTask@@QEAAJPEAVCConnectedSearchTransport@@I_NPEBGPEAUIConnectedSearchLogger@@@Z
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTemplateDownloadTask,CTemplateDownloadTask,CConnectedSearchTransport *,unsigned int,bool &,unsigned short const * &,IConnectedSearchLogger *>(
        CTemplateDownloadTask **a1,
        struct CConnectedSearchTransport **a2,
        int *a3,
        unsigned __int8 *a4,
        const unsigned __int16 **a5,
        struct IConnectedSearchLogger **a6)
{
  CTemplateDownloadTask *v10; // rax
  int v11; // edi
  CTemplateDownloadTask *v12; // rax
  unsigned __int8 v13; // r9
  CTemplateDownloadTask *v14; // rbx
  int v15; // r8d
  struct IConnectedSearchLogger *v16; // rdx
  CTemplateDownloadTask *v18; // [rsp+30h] [rbp-18h] BYREF
  CTemplateDownloadTask *v19; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = (CTemplateDownloadTask *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v10;
  if ( !v10 )
  {
    v11 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v18);
    return (unsigned int)v11;
  }
  v12 = CTemplateDownloadTask::CTemplateDownloadTask(v10);
  v19 = 0LL;
  Microsoft::WRL::ComPtr<CTemplateDownloadTask>::Attach((__int64 *)&v19, (__int64)v12);
  v13 = *a4;
  v14 = v19;
  v15 = *a3;
  v16 = *a6;
  v18 = 0LL;
  v11 = CTemplateDownloadTask::RuntimeClassInitialize(v19, *a2, v15, v13, *a5, v16);
  if ( v11 < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
    goto LABEL_5;
  }
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
  *a1 = v14;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  return 0LL;
}
