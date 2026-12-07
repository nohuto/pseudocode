/*
 * XREFs of ??0CPickerClosingEventArgs@@QEAA@PEAUIPickerClosingOperation@Provider@Pickers@Storage@Windows@@H@Z
 * Callers:
 *     ??$Make@VCPickerClosingEventArgs@@PEAVCPickerClosingOperation@@AEAH@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingEventArgs@@@12@$$QEAPEAVCPickerClosingOperation@@AEAH@Z
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
CPickerClosingEventArgs *__fastcall CPickerClosingEventArgs::CPickerClosingEventArgs(
        CPickerClosingEventArgs *this,
        struct Windows::Storage::Pickers::Provider::IPickerClosingOperation *a2,
        int a3)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>((__int64)this);
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::`vftable'{for `Windows::Storage::Pickers::Provider::IPickerClosingEventArgs'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::IPickerClosingEventArgs>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *(_QWORD *)this = &CPickerClosingEventArgs::`vftable'{for `Windows::Storage::Pickers::Provider::IPickerClosingEventArgs'};
  *((_QWORD *)this + 1) = &CPickerClosingEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *((_QWORD *)this + 4) = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 4);
  *((_DWORD *)this + 10) = a3;
  return this;
}
