/*
 * XREFs of ??$MakeAndInitialize@VVideoCallContactActionControl@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControl@2345@AEAPEAUIContact2@345@AEAPEAUIContactPreferenceManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@AEAPEAI@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUIContactPreferenceManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@AEAPEAI@Z
 * Callers:
 *     ?ContactActionControl_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUIContactPreferenceManager@1234@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@4@PEAPEAUIContactActionControl@1234@PEAI@Z
 * Callees:
 *     ??0ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?RuntimeClassInitialize@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::VideoCallContactActionControl,Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Windows::ApplicationModel::Contacts::IContact2 * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &,unsigned int * &>(
        _QWORD *a1,
        __int64 (__fastcall ****a2)(_QWORD, GUID *, _DWORD **),
        struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager **a3,
        __int64 *a4,
        _DWORD **a5)
{
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *v9; // rax
  __int64 v10; // rdi
  int v11; // ebx
  __int64 v12; // r9
  struct Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager *v13; // r8
  __int64 (__fastcall ***v14)(_QWORD, GUID *, _DWORD **); // rdx
  _DWORD *v16; // [rsp+20h] [rbp-38h]
  __int64 v17[5]; // [rsp+30h] [rbp-28h] BYREF
  Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *v18; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = (Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *)operator new(
                                                                                    0x80uLL,
                                                                                    (const struct std::nothrow_t *)&std::nothrow);
  v18 = v9;
  v10 = (__int64)v9;
  if ( v9 )
  {
    Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::ContactActionControlBase(v9);
    v18 = 0LL;
    *(_QWORD *)v10 = &Windows::ApplicationModel::Contacts::Internal::VideoCallContactActionControl::`vftable'{for `Windows::UI::Xaml::Data::ICustomPropertyProvider'};
    *(_QWORD *)(v10 + 8) = &Windows::ApplicationModel::Contacts::Internal::MapContactActionControl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::IPropertyValueProvider>'};
    *(_QWORD *)(v10 + 40) = &Windows::ApplicationModel::Contacts::Internal::EmailContactActionControl::`vftable'{for `IWeakReferenceSource'};
    *(_QWORD *)(v10 + 48) = &Windows::ApplicationModel::Contacts::Internal::CallContactActionControl::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>'};
    v12 = *a4;
    v13 = *a3;
    v14 = *a2;
    v16 = *a5;
    v17[0] = v10;
    v11 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::RuntimeClassInitialize(
            (HSTRING *)v10,
            v14,
            v13,
            v12,
            v16);
    if ( v11 >= 0 )
    {
      v11 = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v10)(
              v10,
              &GUID_28f07475_6fc0_4da4_8c88_c04dea9d7552,
              a1);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      return (unsigned int)v11;
    }
    Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>(v17);
  }
  else
  {
    v11 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v18);
  return (unsigned int)v11;
}
