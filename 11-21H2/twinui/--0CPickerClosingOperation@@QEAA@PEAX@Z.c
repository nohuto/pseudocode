/*
 * XREFs of ??0CPickerClosingOperation@@QEAA@PEAX@Z @ 0x180317BA0
 * Callers:
 *     ??$Make@VCPickerClosingOperation@@AEAV?$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPickerClosingOperation@@@12@AEAV?$CAutoHandle@PEAX@@@Z @ 0x180316838 (--$Make@VCPickerClosingOperation@@AEAV-$CAutoHandle@PEAX@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z @ 0x180318EF0 (-GetFutureFileTime@@YAJKPEAU_FILETIME@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
CPickerClosingOperation *__fastcall CPickerClosingOperation::CPickerClosingOperation(
        CPickerClosingOperation *this,
        void *a2,
        __int64 a3)
{
  _BYTE v6[16]; // [rsp+38h] [rbp-20h] BYREF

  *((_QWORD *)this + 2) = &Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>::`vftable';
  *((_BYTE *)this + 32) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 1LL;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Windows::Storage::Pickers::Provider::IPickerClosingOperation,CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)this = &CPickerClosingOperation::`vftable';
  *((_QWORD *)this + 1) = &CPickerClosingOperation::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CPickerClosingOperation::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<CDeferrableRequest<Windows::Storage::Pickers::Provider::IPickerClosingDeferral>>>'};
  *((_QWORD *)this + 8) = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Picker_FileOpenPickerUI_Closing_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  GetFutureFileTime(0x1388u, (struct _FILETIME *)this + 9);
  return this;
}
