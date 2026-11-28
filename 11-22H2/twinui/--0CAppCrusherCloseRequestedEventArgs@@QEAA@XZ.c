/*
 * XREFs of ??0CAppCrusherCloseRequestedEventArgs@@QEAA@XZ @ 0x18017299C
 * Callers:
 *     ??$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCAppCrusherCloseRequestedEventArgs@@AEA_N$$QEAPEAUIApplicationView@@AEAK@Z @ 0x180171F10 (--$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AEA_NPEAUIApplicationView@@AEAK@Det.c)
 * Callees:
 *     ??0IShouldSwitchToDesktop@@QEAA@XZ @ 0x180016C08 (--0IShouldSwitchToDesktop@@QEAA@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180027368 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

CAppCrusherCloseRequestedEventArgs *__fastcall CAppCrusherCloseRequestedEventArgs::CAppCrusherCloseRequestedEventArgs(
        CAppCrusherCloseRequestedEventArgs *this)
{
  IShouldSwitchToDesktop::IShouldSwitchToDesktop(this);
  Microsoft::WRL::FtmBase::FtmBase((CAppCrusherCloseRequestedEventArgs *)((char *)this + 8));
  *((_DWORD *)this + 11) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICloseRequestedArgsPrivate,Microsoft::WRL::FtmBase>::`vftable'{for `ICloseRequestedArgsPrivate'};
  *((_QWORD *)this + 1) = &CAppCrusherCloseRequestedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CAppCrusherCloseRequestedEventArgs::`vftable'{for `ICloseRequestedArgsPrivate'};
  *((_QWORD *)this + 1) = &CAppCrusherCloseRequestedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_QWORD *)this + 6) = 0LL;
  *((_WORD *)this + 28) = 0;
  *((_DWORD *)this + 15) = 0;
  return this;
}
