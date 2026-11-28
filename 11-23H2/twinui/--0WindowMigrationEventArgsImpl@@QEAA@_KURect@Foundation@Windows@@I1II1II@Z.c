/*
 * XREFs of ??0WindowMigrationEventArgsImpl@@QEAA@_KURect@Foundation@Windows@@I1II1II@Z @ 0x1803E2D94
 * Callers:
 *     ??$Make@VWindowMigrationEventArgsImpl@@_KURect@Foundation@Windows@@AEAGU234@AEAGAEAW4_SHELL_MIGRATE_WINDOW_REASON@@U234@AEAW4_SHELLSETWINDOWPOS_STATE@@AEAK@Details@WRL@Microsoft@@YA?AV?$ComPtr@VWindowMigrationEventArgsImpl@@@12@$$QEA_K$$QEAURect@Foundation@Windows@@AEAG12AEAW4_SHELL_MIGRATE_WINDOW_REASON@@1AEAW4_SHELLSETWINDOWPOS_STATE@@AEAK@Z @ 0x1803E134C (--$Make@VWindowMigrationEventArgsImpl@@_KURect@Foundation@Windows@@AEAGU234@AEAGAEAW4_SHELL_MIGR.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18006A190 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestDefer.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall WindowMigrationEventArgsImpl::WindowMigrationEventArgsImpl(
        __int64 a1,
        __int64 a2,
        _OWORD *a3,
        int a4,
        _OWORD *a5,
        int a6,
        int a7,
        _OWORD *a8,
        int a9,
        int a10)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>(a1);
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs>::`vftable'{for `Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs'};
  *(_QWORD *)(a1 + 8) = &WindowMigrationEventArgsImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)a1 = &WindowMigrationEventArgsImpl::`vftable'{for `Windows::Internal::Shell::WindowManagementEvents::IWindowMigrationEventArgs'};
  *(_QWORD *)(a1 + 8) = &WindowMigrationEventArgsImpl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *(_QWORD *)(a1 + 32) = a2;
  *(_OWORD *)(a1 + 40) = *a3;
  *(_DWORD *)(a1 + 56) = a4;
  *(_OWORD *)(a1 + 60) = *a5;
  *(_DWORD *)(a1 + 76) = a6;
  *(_DWORD *)(a1 + 80) = a7;
  *(_OWORD *)(a1 + 84) = *a8;
  *(_DWORD *)(a1 + 100) = a9;
  *(_DWORD *)(a1 + 104) = a10;
  return a1;
}
