/*
 * XREFs of ??0ShellTargetingTracker@@QEAA@XZ @ 0x1800418A0
 * Callers:
 *     ??$MakeAndInitialize@VShellTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18002EBDC (--$MakeAndInitialize@VShellTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIShellTargetingTracker@@UIShellTargetingContractManager@@UIApplicationViewChangeListener@@UIShellTargetingTrackerPrivate@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180041768 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent_ea_180041768.c)
 *     ??0CGITRegistrationList@@QEAA@XZ @ 0x180041C98 (--0CGITRegistrationList@@QEAA@XZ.c)
 */

ShellTargetingTracker *__fastcall ShellTargetingTracker::ShellTargetingTracker(ShellTargetingTracker *this)
{
  ShellTargetingTracker *result; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>((__int64)this);
  *((_DWORD *)this + 48) = 0;
  *(_QWORD *)this = &ShellTargetingTracker::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 5) = &ShellTargetingTracker::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &ShellTargetingTracker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &ShellTargetingTracker::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 14) = &ShellTargetingTracker::`vftable'{for `IShellTargetingContractManager'};
  *((_QWORD *)this + 15) = &ShellTargetingTracker::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>'};
  *((_QWORD *)this + 16) = &ShellTargetingTracker::`vftable'{for `IShellTargetingTrackerPrivate'};
  *((_QWORD *)this + 17) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 49) = SHTaskPoolGetUniqueContext();
  CGITRegistrationList::CGITRegistrationList((ShellTargetingTracker *)((char *)this + 200));
  InitializeSRWLock((PSRWLOCK)this + 31);
  *((_DWORD *)this + 64) = 1;
  result = this;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_DWORD *)this + 76) = 0;
  return result;
}
