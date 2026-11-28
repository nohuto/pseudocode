/*
 * XREFs of ??0?$CDeferral@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@QEAA@PEBGW4TrustLevel@@PEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Z @ 0x180320F58
 * Callers:
 *     ??$Make@VCFileUpdateRequestDeferral@@PEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileUpdateRequestDeferral@@@12@$$QEAPEAV?$CDeferrableRequest@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@@@@Z @ 0x180320864 (--$Make@VCFileUpdateRequestDeferral@@PEAV-$CDeferrableRequest@UIFileUpdateRequestDeferral@Provid.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestDeferral@Provider@Pickers@Storage@Windows@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180213FF4 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UITargetFileRequestDefer.c)
 */

__int64 __fastcall CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>::CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Storage::Pickers::Provider::ITargetFileRequestDeferral>(a1);
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Windows::Storage::Provider::IFileUpdateRequestDeferral>::`vftable'{for `Windows::Storage::Provider::IFileUpdateRequestDeferral'};
  *(_QWORD *)(a1 + 8) = &CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)a1 = &CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>::`vftable'{for `Windows::Storage::Provider::IFileUpdateRequestDeferral'};
  *(_QWORD *)(a1 + 8) = &CDeferral<Windows::Storage::Provider::IFileUpdateRequestDeferral>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  *(_QWORD *)(a1 + 32) = L"Windows.Storage.Provider.FileUpdateRequestDeferral";
  *(_DWORD *)(a1 + 40) = 1;
  *(_QWORD *)(a1 + 48) = a4;
  if ( a4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a4 + 8LL))(a4);
  return a1;
}
