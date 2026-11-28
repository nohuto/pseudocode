/*
 * XREFs of ??$Make@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayAppInfo@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800AF84C
 * Callers:
 *     ?_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITEM@@@Z @ 0x1800B3A0C (-_OnNotifyItemAdded@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@AEAAJPEAUtagNOTIFYITE.c)
 * Callees:
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayAppInfo,>(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  *a1 = 0LL;
  v2 = operator new(0x88uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    memset_0(v2 + 4, 0, 0x60uLL);
    v3[3] = 1LL;
    *v3 = &Microsoft::WRL::RuntimeClass<IInspectable>::`vftable'{for `IInspectable'};
    v3[1] = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *v3 = &SystemSettings::NotificationsDataModel::CTrayAppInfo::`vftable'{for `IInspectable'};
    v3[1] = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
    v3[16] = 0LL;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
