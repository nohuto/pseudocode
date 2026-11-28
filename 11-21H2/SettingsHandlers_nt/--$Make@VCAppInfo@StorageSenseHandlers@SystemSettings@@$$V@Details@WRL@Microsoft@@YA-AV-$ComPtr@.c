/*
 * XREFs of ??$Make@VCAppInfo@StorageSenseHandlers@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppInfo@StorageSenseHandlers@SystemSettings@@@12@XZ @ 0x180201E00
 * Callers:
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z @ 0x180203594 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIAppListItem@@PEAPEAV123@@Z.c)
 *     ?Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z @ 0x180203774 (-Create@CAppInfo@StorageSenseHandlers@SystemSettings@@SAJPEAUIShellItem2@@PEAPEAV123@@Z.c)
 *     ?_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ @ 0x18020D75C (-_EnumerateAppsByShellFolder@CAppPackageList@StorageSenseHandlers@SystemSettings@@IEAAJXZ.c)
 * Callees:
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Acquire@Git@Details@Internal@Windows@@QEAAJXZ @ 0x180031A0C (-Acquire@Git@Details@Internal@Windows@@QEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::Details::Make<SystemSettings::StorageSenseHandlers::CAppInfo,>(_QWORD *a1)
{
  char *v2; // rax
  char *v3; // rbx
  Windows::Internal::Details::Git *v4; // rcx

  *a1 = 0LL;
  v2 = (char *)operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2, 0, 0x88uLL);
    *((_QWORD *)v3 + 3) = 1LL;
    *(_QWORD *)v3 = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IAppInfo>::`vftable'{for `SystemSettings::DataModel::IAppInfo'};
    *((_QWORD *)v3 + 1) = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IAppInfo>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    v4 = Microsoft::WRL::Details::ModuleBase::module_;
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v3 = &SystemSettings::StorageSenseHandlers::CAppInfo::`vftable'{for `SystemSettings::DataModel::IAppInfo'};
    *((_QWORD *)v3 + 1) = &Microsoft::WRL::RuntimeClass<SystemSettings::DataModel::IAppInfo>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    *((_QWORD *)v3 + 4) = &Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vftable';
    *((_DWORD *)v3 + 10) = 0;
    *((_DWORD *)v3 + 11) = Windows::Internal::Details::Git::Acquire(v4);
    *((_QWORD *)v3 + 4) = &Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::`vftable';
    InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v3 + 48), 0, 0);
    *((_QWORD *)v3 + 11) = 0LL;
    *((_QWORD *)v3 + 12) = 0LL;
    *((_QWORD *)v3 + 13) = 0LL;
    *((_QWORD *)v3 + 14) = 0LL;
    *((_DWORD *)v3 + 30) = -1;
    *((_QWORD *)v3 + 16) = 0LL;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
