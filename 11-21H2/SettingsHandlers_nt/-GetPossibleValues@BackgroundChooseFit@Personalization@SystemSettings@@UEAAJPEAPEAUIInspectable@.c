/*
 * XREFs of ?GetPossibleValues@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800FA4D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x1800028A8 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ??0?$RuntimeClass@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@WRL@Microsoft@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180029FB0 (--0-$RuntimeClass@U-$Implements@U-$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U-.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180041450 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180044720 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F815C (--1-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     ?Destroy@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800F960C (-Destroy@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_.c)
 *     ?Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800FDB44 (-Provider@PersonalizeSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?StartActivity@BackgroundChooseFitGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x1801007A8 (-StartActivity@BackgroundChooseFitGetPossibleValues@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1801011A4 (-Stop@-$ActivityBase@VPersonalizeSettingsLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::Personalization::BackgroundChooseFit::GetPossibleValues(
        SystemSettings::Personalization::BackgroundChooseFit *this,
        struct IInspectable **a2)
{
  int v3; // ebx
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  SystemSettings::DataModel **v8; // rsi
  HSTRING *v9; // r8
  int ResourceStringById; // eax
  __int64 v11; // rcx
  int PVStatics; // edi
  HSTRING v13; // rbx
  __int64 v14; // r8
  int v15; // eax
  const struct _tlgProvider_t *v16; // rax
  __int64 v17; // r9
  __int64 v18; // rcx
  int Interface; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  volatile signed __int64 *v24; // [rsp+38h] [rbp-D0h]
  __int64 v25; // [rsp+40h] [rbp-C8h] BYREF
  HSTRING string[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v27[4]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v28; // [rsp+78h] [rbp-90h]
  int *v29; // [rsp+80h] [rbp-88h]
  int *v30; // [rsp+88h] [rbp-80h]
  int v31; // [rsp+90h] [rbp-78h] BYREF
  char v32; // [rsp+94h] [rbp-74h]
  int v33; // [rsp+B8h] [rbp-50h] BYREF
  const char *v34; // [rsp+C0h] [rbp-48h]
  __int64 v35; // [rsp+C8h] [rbp-40h]
  char v36; // [rsp+D0h] [rbp-38h]
  __int64 v37; // [rsp+D8h] [rbp-30h]
  char v38[152]; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v39; // [rsp+178h] [rbp+70h]
  __int128 v40; // [rsp+180h] [rbp+78h]
  __int64 v41; // [rsp+190h] [rbp+88h]
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v27[1] = 0LL;
  v27[2] = v27;
  v27[3] = 0LL;
  LODWORD(v28) = 0;
  v29 = &v33;
  v30 = &v31;
  v31 = 0;
  v32 = 0;
  v36 = 0;
  v33 = 0;
  v34 = "BackgroundChooseFitGetPossibleValues";
  v35 = 0LL;
  v37 = 1LL;
  v39 = 0LL;
  memset_0(v38, 0, sizeof(v38));
  v40 = 0LL;
  v41 = 0LL;
  v27[0] = &PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::`vftable';
  PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::StartActivity((PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues *)v27);
  *a2 = 0LL;
  v24 = 0LL;
  v3 = 0;
  v4 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>(v4);
    *v5 = &Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::`vftable';
    v5[1] = &Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::`vftable'{for `Windows::Foundation::Collections::IIterable<IInspectable *>'};
    v5[2] = &Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IObservableVector<IInspectable *>>'};
    v5[4] = &Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::`vftable'{for `IWeakReferenceSource'};
    v5[5] = &Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v5[11] = 0LL;
    *((_DWORD *)v5 + 24) = 0;
    v5[13] = 0LL;
    *((_DWORD *)v5 + 30) = 0;
    InitializeSRWLock((PSRWLOCK)v5 + 16);
    *((_DWORD *)v5 + 34) = 0;
    v5[18] = 0LL;
    InitializeSRWLock((PSRWLOCK)v5 + 19);
    InitializeSRWLock((PSRWLOCK)v5 + 20);
    v5[21] = 0LL;
    v24 = v5;
  }
  else
  {
    v3 = -2147024882;
  }
  if ( v3 >= 0 )
  {
    v8 = (SystemSettings::DataModel **)off_18032B418;
    do
    {
      v25 = 0LL;
      WindowsDeleteString(0LL);
      string[0] = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v8, string, v9);
      v3 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F7,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)ResourceStringById);
        WindowsDeleteString(string[0]);
        v23 = v25;
        if ( v25 )
        {
          v25 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
        goto LABEL_39;
      }
      v11 = v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      v13 = string[0];
      if ( PVStatics < 0
        || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, __int64 *))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          string[0],
                          &v25),
            PVStatics < 0) )
      {
        v14 = 0LL;
        v25 = 0LL;
      }
      else
      {
        v14 = v25;
      }
      if ( PVStatics < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)PVStatics);
        WindowsDeleteString(v13);
        v22 = v25;
        if ( v25 )
        {
          v25 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
        }
        goto LABEL_34;
      }
      v15 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              (__int64)v24,
              0,
              v14,
              1);
      PVStatics = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2FA,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
          (const char *)(unsigned int)v15);
        WindowsDeleteString(v13);
        v21 = v25;
        if ( v25 )
        {
          v25 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
        }
LABEL_34:
        if ( v24 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v24);
        v3 = PVStatics;
        goto LABEL_41;
      }
      v16 = PersonalizeSettingsLogging::Provider();
      if ( *(_DWORD *)v16 > 5u
        && (*((_QWORD *)v16 + 2) & 0x200000000000LL) != 0
        && (*((_QWORD *)v16 + 3) & 0x200000000000LL) == *((_QWORD *)v16 + 3) )
      {
        string[0] = (HSTRING)*v8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
          (__int64)v16,
          (unsigned __int8 *)dword_1802E8DBD,
          (const GUID *)(v30 + 2),
          v17,
          (const WCHAR **)string);
      }
      WindowsDeleteString(v13);
      v18 = v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      }
      ++v8;
    }
    while ( (__int64)v8 < (__int64)off_18032B448 );
    Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                  (__int64)v24,
                  &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                  a2);
    v3 = Interface;
    if ( Interface < 0 )
    {
      v6 = (unsigned int)Interface;
      v7 = 766LL;
      goto LABEL_25;
    }
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v27,
      0LL);
    if ( v24 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v24);
    v27[0] = &PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::`vftable';
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v27);
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v27);
    return 0LL;
  }
  else
  {
    v6 = (unsigned int)v3;
    v7 = 753LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)v6);
LABEL_39:
    if ( v24 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v24);
LABEL_41:
    v27[0] = &PersonalizeSettingsTelemetry::BackgroundChooseFitGetPossibleValues::`vftable';
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v27);
    wil::ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<PersonalizeSettingsLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v27);
    return (unsigned int)v3;
  }
}
