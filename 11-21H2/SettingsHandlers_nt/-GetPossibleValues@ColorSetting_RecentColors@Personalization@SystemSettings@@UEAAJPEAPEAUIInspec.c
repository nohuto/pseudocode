/*
 * XREFs of ?GetPossibleValues@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180112990
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ??0?$RuntimeClass@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@WRL@Microsoft@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180029FB0 (--0-$RuntimeClass@U-$Implements@U-$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U-.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180041450 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180044720 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z @ 0x180220960 (-GetColorChoices@OEMAccentColors@@SAJPEAHQEAK@Z.c)
 *     ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z @ 0x180220BD0 (-GetColorHistory@AccentColors@@SAJPEAHQEAK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::ColorSetting_RecentColors::GetPossibleValues(
        SystemSettings::Personalization::ColorSetting_RecentColors *this,
        struct IInspectable **a2)
{
  int v4; // esi
  _QWORD *v5; // rax
  __int64 v6; // rdi
  volatile signed __int64 *v7; // rcx
  int ColorHistory; // eax
  int PVStatics; // edi
  __int64 v11; // rdx
  unsigned int *v12; // rdx
  __int64 v13; // r8
  volatile signed __int64 *v14; // rcx
  unsigned int *v15; // rdx
  __int64 v16; // r8
  int v17; // esi
  unsigned int *v18; // r14
  unsigned int v19; // r15d
  __int64 v20; // r8
  int v21; // eax
  __int64 v22; // rcx
  int Interface; // eax
  unsigned int v24; // ebx
  volatile signed __int64 *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rcx
  volatile signed __int64 *v28; // rcx
  int v29[2]; // [rsp+20h] [rbp-40h] BYREF
  volatile signed __int64 *v30; // [rsp+28h] [rbp-38h]
  unsigned int v31[8]; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v30 = 0LL;
  v4 = 0;
  v5 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = (__int64)v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>(v5);
    *(_QWORD *)v6 = &Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::`vftable';
    *(_QWORD *)(v6 + 8) = &Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::`vftable'{for `Windows::Foundation::Collections::IIterable<IInspectable *>'};
    *(_QWORD *)(v6 + 16) = &Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IObservableVector<IInspectable *>>'};
    *(_QWORD *)(v6 + 32) = &Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::`vftable'{for `IWeakReferenceSource'};
    *(_QWORD *)(v6 + 40) = &Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *(_QWORD *)(v6 + 88) = 0LL;
    *(_DWORD *)(v6 + 96) = 0;
    *(_QWORD *)(v6 + 104) = 0LL;
    *(_DWORD *)(v6 + 120) = 0;
    InitializeSRWLock((PSRWLOCK)(v6 + 128));
    *(_DWORD *)(v6 + 136) = 0;
    *(_QWORD *)(v6 + 144) = 0LL;
    InitializeSRWLock((PSRWLOCK)(v6 + 152));
    InitializeSRWLock((PSRWLOCK)(v6 + 160));
    *(_QWORD *)(v6 + 168) = 0LL;
    v30 = (volatile signed __int64 *)v6;
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x86,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
      (const char *)(unsigned int)v4);
    v7 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v7);
    }
    return (unsigned int)v4;
  }
  v29[0] = 5;
  ColorHistory = AccentColors::GetColorHistory(v29, v31);
  PVStatics = ColorHistory;
  if ( ColorHistory < 0 )
  {
    v11 = 110LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
      (const char *)(unsigned int)ColorHistory);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x88,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
      (const char *)(unsigned int)PVStatics);
LABEL_16:
    v14 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v14);
    }
    return (unsigned int)PVStatics;
  }
  *((_DWORD *)this + 73) = 0;
  if ( v29[0] > 0 )
  {
    v12 = v31;
    v13 = (unsigned int)v29[0];
    do
    {
      *((_DWORD *)this + (*((_DWORD *)this + 73))++ + 60) = *v12++;
      --v13;
    }
    while ( v13 );
  }
  v29[0] = 8;
  ColorHistory = OEMAccentColors::GetColorChoices(v29, v31);
  PVStatics = ColorHistory;
  if ( ColorHistory < 0 )
  {
    v11 = 121LL;
    goto LABEL_15;
  }
  if ( v29[0] > 0 )
  {
    v15 = v31;
    v16 = (unsigned int)v29[0];
    do
    {
      *((_DWORD *)this + (*((_DWORD *)this + 73))++ + 60) = *v15++;
      --v16;
    }
    while ( v16 );
  }
  v17 = 0;
  if ( *((int *)this + 73) > 0 )
  {
    v18 = (unsigned int *)((char *)this + 240);
    while ( 1 )
    {
      *(_QWORD *)v29 = 0LL;
      v19 = *v18;
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      if ( PVStatics < 0
        || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, int *))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          v19,
                          v29),
            PVStatics < 0) )
      {
        v20 = 0LL;
        *(_QWORD *)v29 = 0LL;
      }
      else
      {
        v20 = *(_QWORD *)v29;
      }
      if ( PVStatics < 0 )
        break;
      v21 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              (__int64)v30,
              0,
              v20,
              1);
      PVStatics = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x8F,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
          (const char *)(unsigned int)v21);
        v26 = *(_QWORD *)v29;
        if ( *(_QWORD *)v29 )
        {
          *(_QWORD *)v29 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
        }
        goto LABEL_16;
      }
      v22 = *(_QWORD *)v29;
      if ( *(_QWORD *)v29 )
      {
        *(_QWORD *)v29 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      ++v17;
      ++v18;
      if ( v17 >= *((_DWORD *)this + 73) )
        goto LABEL_33;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8E,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
      (const char *)(unsigned int)PVStatics);
    v27 = *(_QWORD *)v29;
    if ( *(_QWORD *)v29 )
    {
      *(_QWORD *)v29 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
    }
    goto LABEL_16;
  }
LABEL_33:
  Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                (__int64)v30,
                &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                a2);
  v24 = Interface;
  if ( Interface >= 0 )
  {
    v28 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v28);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x92,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\colorhistory.cpp",
      (const char *)(unsigned int)Interface);
    v25 = v30;
    if ( v30 )
    {
      v30 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v25);
    }
    return v24;
  }
}
