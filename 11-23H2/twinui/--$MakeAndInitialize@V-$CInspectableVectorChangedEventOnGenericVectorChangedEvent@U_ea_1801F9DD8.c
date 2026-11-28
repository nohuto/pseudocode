/*
 * XREFs of ??$MakeAndInitialize@V?$CInspectableVectorChangedEventOnGenericVectorChangedEvent@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00@@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAPEAU?$VectorChangedEventHandler@PEAUIInspectable@@@345@PEAV?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@@Details@WRL@Microsoft@@YAJPEAPEAU?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAPEAU?$VectorChangedEventHandler@PEAUIInspectable@@@456@$$QEAPEAV?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@@Z @ 0x1801F9DD8
 * Callers:
 *     ?add_VectorChanged@?$CTypedBindableObservableVector@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@U12345@$00$0A@@@UEAAJPEAU?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180200E50 (-add_VectorChanged@-$CTypedBindableObservableVector@UIContactActionControlItem@Inte_ea_180200E50.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@U?$IObservableVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU?$IObservableVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x1801EA758 (--4-$ComPtr@U-$IObservableVector@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microso.c)
 *     ??4?$ComPtr@U?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAU?$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x1801EA7C4 (--4-$ComPtr@U-$VectorChangedEventHandler@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$VectorChangedEventHandler@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@V?$FtmBaseEnableIfAgile@$00@@@WRL@Microsoft@@QEAA@XZ @ 0x1801FAE0C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$VectorChangedEventHand_ea_1801FAE0C.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CInspectableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *> * &,CTypedBindableObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1,0> *>(
        _QWORD *a1,
        __int64 *a2,
        __int64 *a3)
{
  void *v6; // rax
  __int64 *v7; // rsi
  __int64 v9; // rbx
  void *v10; // [rsp+40h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  v7 = (__int64 *)v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,FtmBaseEnableIfAgile<1>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,FtmBaseEnableIfAgile<1>>(v6);
    *v7 = (__int64)&CInspectableVectorChangedEventOnGenericVectorChangedEvent<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,1>::`vftable'{for `Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>'};
    v7[6] = 0LL;
    v7[7] = 0LL;
    v7[1] = (__int64)&Windows::Internal::Details::GitInvokeHelper<Windows::Foundation::Collections::VectorChangedEventHandler<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem *>,Windows::Internal::GitPtr,2>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v9 = *a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::VectorChangedEventHandler<IInspectable *>>::operator=(
      v7 + 6,
      *a2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<IInspectable *>>::operator=(
      v7 + 7,
      (v9 + 56) & -(__int64)(v9 != 0));
    LODWORD(v9) = (*(__int64 (__fastcall **)(__int64 *, GUID *, _QWORD *))*v7)(
                    v7,
                    &GUID_ff0ff776_190e_55eb_8b91_1618d2352e15,
                    a1);
    (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
    return (unsigned int)v9;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v10);
    return 2147942414LL;
  }
}
