/*
 * XREFs of ??0CSyncStatusProviderInfo@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VCSyncStatusProviderInfo@@UISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUISyncStatusProviderInfo@@AEBU_GUID@@AEAPEAUHKEY__@@AEAPEAUISyncStatusProvider@@@Z
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ
 *     ??0IAccessible@@QEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
CSyncStatusProviderInfo *__fastcall CSyncStatusProviderInfo::CSyncStatusProviderInfo(CSyncStatusProviderInfo *this)
{
  IAccessible::IAccessible((IAccessible *)this);
  IAccessible::IAccessible((IAccessible *)this + 1);
  Microsoft::WRL::FtmBase::FtmBase((CSyncStatusProviderInfo *)((char *)this + 16));
  *((_DWORD *)this + 13) = 1;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISyncStatusProviderInfo,ISyncProviderChangeNotify,Microsoft::WRL::FtmBase>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISyncStatusProviderInfo,ISyncProviderChangeNotify,Microsoft::WRL::FtmBase>::`vftable'{for `ISyncProviderChangeNotify'};
  *((_QWORD *)this + 2) = &CSyncStatusProviderInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &CSyncStatusProviderInfo::`vftable';
  *((_QWORD *)this + 1) = &CSyncStatusProviderInfo::`vftable'{for `ISyncProviderChangeNotify'};
  *((_QWORD *)this + 2) = &CSyncStatusProviderInfo::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 408) = 3;
  *((_DWORD *)this + 409) = 0;
  *((_DWORD *)this + 410) = 0;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 1648), 0, 0);
  return this;
}
