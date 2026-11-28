/*
 * XREFs of ??0?$GitInvokeHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@$01@Details@Internal@Windows@@QEAA@XZ @ 0x1801B4554
 * Callers:
 *     ??$CreateGitHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@@Details@Internal@Windows@@YAJPEAUISettingChangedEventHandler@@PEAPEAU3@@Z @ 0x1801B10A0 (--$CreateGitHelper@UISettingChangedEventHandler@@VGitPtr@Internal@Windows@@@Details@Internal@Win.c)
 * Callees:
 *     ??0IShouldSwitchToDesktop@@QEAA@XZ @ 0x180016BF8 (--0IShouldSwitchToDesktop@@QEAA@XZ.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x180027358 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0GitPtr@Internal@Windows@@QEAA@XZ @ 0x1801B4674 (--0GitPtr@Internal@Windows@@QEAA@XZ.c)
 */

_DWORD *__fastcall Windows::Internal::Details::GitInvokeHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr,2>::GitInvokeHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr,2>(
        _DWORD *a1)
{
  IShouldSwitchToDesktop::IShouldSwitchToDesktop((IShouldSwitchToDesktop *)a1);
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(a1 + 2));
  a1[11] = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISettingChangedEventHandler,Microsoft::WRL::FtmBase>::`vftable'{for `ISettingChangedEventHandler'};
  *((_QWORD *)a1 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISettingChangedEventHandler,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)a1 = &Windows::Internal::Details::GitInvokeHelper<ISettingChangedEventHandler,Windows::Internal::GitPtr,2>::`vftable'{for `ISettingChangedEventHandler'};
  *((_QWORD *)a1 + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISettingChangedEventHandler,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  Windows::Internal::GitPtr::GitPtr((Windows::Internal::GitPtr *)(a1 + 12));
  return a1;
}
