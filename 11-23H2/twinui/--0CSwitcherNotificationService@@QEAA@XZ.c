/*
 * XREFs of ??0CSwitcherNotificationService@@QEAA@XZ @ 0x1800765B4
 * Callers:
 *     ?RuntimeClassInitialize@CBackstackManager@@QEAAJXZ @ 0x180076458 (-RuntimeClassInitialize@CBackstackManager@@QEAAJXZ.c)
 * Callees:
 *     ??0?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$CloakedIid@UIConfigureWindowFactory@@@23@U?$CloakedIid@UICoreWindowFactoryPriv@@@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x18004622C (--0-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$CloakedIid@UIConfigureWindow.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

CSwitcherNotificationService *__fastcall CSwitcherNotificationService::CSwitcherNotificationService(
        CSwitcherNotificationService *this)
{
  _QWORD *v2; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v3; // rcx

  *(_QWORD *)this = &CWRLObjectWithSite::`vftable';
  v2 = (_QWORD *)((char *)this + 24);
  *((_QWORD *)this + 2) = 0LL;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>>::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::CloakedIid<IConfigureWindowFactory>,Microsoft::WRL::CloakedIid<ICoreWindowFactoryPriv>>((__int64)this + 24);
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &CSwitcherNotificationService::`vftable';
  *v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IAppSwitcherNotificationService,IImmersiveApplicationNotification>::`vftable'{for `IAppSwitcherNotificationService'};
  *((_QWORD *)this + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IAppSwitcherNotificationService,IImmersiveApplicationNotification>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification>'};
  *((_DWORD *)this + 11) = 1;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)this = &CSwitcherNotificationService::`vftable';
  *v2 = &CSwitcherNotificationService::`vftable'{for `IAppSwitcherNotificationService'};
  *((_QWORD *)this + 4) = &CSwitcherNotificationService::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification>'};
  return this;
}
