/*
 * XREFs of ??0CImageDownloadTask@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEAPEAVCImageDownloadTaskGroup@@@Z
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     ??0IShouldSwitchToDesktop@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
CImageDownloadTask *__fastcall CImageDownloadTask::CImageDownloadTask(CImageDownloadTask *this)
{
  IShouldSwitchToDesktop::IShouldSwitchToDesktop(this);
  IShouldSwitchToDesktop::IShouldSwitchToDesktop((CImageDownloadTask *)((char *)this + 8));
  Microsoft::WRL::FtmBase::FtmBase((CImageDownloadTask *)((char *)this + 16));
  *((_DWORD *)this + 13) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBindStatusCallback,IImageDownloadTask,Microsoft::WRL::FtmBase>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBindStatusCallback,IImageDownloadTask,Microsoft::WRL::FtmBase>::`vftable'{for `IImageDownloadTask'};
  *((_QWORD *)this + 2) = &CImageDownloadTask::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &CImageDownloadTask::`vftable';
  *((_QWORD *)this + 1) = &CImageDownloadTask::`vftable'{for `IImageDownloadTask'};
  *((_QWORD *)this + 2) = &CImageDownloadTask::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 11);
  *((_BYTE *)this + 96) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  return this;
}
