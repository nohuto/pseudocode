/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCNotificationDispatcherBase@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x1806520DC
 * Callers:
 *     ??$MakeAndInitialize@VCNotificationDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180651F9C (--$MakeAndInitialize@VCNotificationDispatcher@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800B4890 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIObjectWithBackReferences@@UINotificationDispatcher@@@WRL@Microsoft@@QEAA@XZ @ 0x1806520B4 (--0-$Implements@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIObjectWithBackReferences@@UINotificati.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CNotificationDispatcherBase,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CNotificationDispatcherBase,Microsoft::WRL::FtmBase>(
        __int64 a1)
{
  Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithBackReferences,INotificationDispatcher>::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IObjectWithBackReferences,INotificationDispatcher>((IPropertyStore *)a1);
  *(_QWORD *)a1 = &CNotificationDispatcherBase::`vftable'{for `IObjectWithBackReferences'};
  *(_QWORD *)(a1 + 8) = &CNotificationDispatcherBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,INotificationDispatcher>'};
  *(_QWORD *)(a1 + 24) = 0LL;
  InitializeSRWLock((PSRWLOCK)(a1 + 32));
  *(_BYTE *)(a1 + 40) = 1;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(a1 + 80));
  *(_DWORD *)(a1 + 116) = 1;
  *(_QWORD *)a1 = &CNotificationDispatcher::`vftable'{for `IObjectWithBackReferences'};
  *(_QWORD *)(a1 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CNotificationDispatcherBase,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,INotificationDispatcher>'};
  *(_QWORD *)(a1 + 80) = &CNotificationDispatcher::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
