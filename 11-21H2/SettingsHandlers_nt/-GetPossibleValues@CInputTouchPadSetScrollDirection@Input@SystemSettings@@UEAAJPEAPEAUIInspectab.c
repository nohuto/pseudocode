/*
 * XREFs of ?GetPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801741F0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@WRL@Microsoft@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x180029FB0 (--0-$RuntimeClass@U-$Implements@U-$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U-.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180044720 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x1800994EC (-AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV-$AgileObservableVector@PEAUIInspecta.c)
 *     ?_InitPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@AEAAJXZ @ 0x18017573C (-_InitPossibleValues@CInputTouchPadSetScrollDirection@Input@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Input::CInputTouchPadSetScrollDirection::GetPossibleValues(
        SystemSettings::Input::CInputTouchPadSetScrollDirection *this,
        struct IInspectable **a2)
{
  int inited; // eax
  unsigned int v5; // ebx
  int v7; // edi
  _QWORD *v8; // rax
  unsigned int v9; // r8d
  _QWORD *v10; // rbx
  unsigned int v11; // ebx
  const WCHAR **v12; // rdi
  int appended; // eax
  unsigned int v14; // esi
  int Interface; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  volatile signed __int64 *v17; // [rsp+48h] [rbp+28h]

  *a2 = 0LL;
  inited = SystemSettings::Input::CInputTouchPadSetScrollDirection::_InitPossibleValues(this);
  v5 = inited;
  if ( inited >= 0 )
  {
    v17 = 0LL;
    v7 = 0;
    v8 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v8;
    if ( v8 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>(v8);
      *v10 = &Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::`vftable';
      v10[1] = &Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::`vftable'{for `Windows::Foundation::Collections::IIterable<IInspectable *>'};
      v10[2] = &Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IObservableVector<IInspectable *>>'};
      v10[4] = &Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::`vftable'{for `IWeakReferenceSource'};
      v10[5] = &Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
      v10[11] = 0LL;
      *((_DWORD *)v10 + 24) = 0;
      v10[13] = 0LL;
      *((_DWORD *)v10 + 30) = 0;
      InitializeSRWLock((PSRWLOCK)v10 + 16);
      *((_DWORD *)v10 + 34) = 0;
      v10[18] = 0LL;
      InitializeSRWLock((PSRWLOCK)v10 + 19);
      InitializeSRWLock((PSRWLOCK)v10 + 20);
      v10[21] = 0LL;
      v17 = v10;
    }
    else
    {
      v7 = -2147024882;
    }
    if ( v7 >= 0 )
    {
      v11 = 0;
      v12 = (const WCHAR **)((char *)this + 240);
      do
      {
        appended = SystemSettings::DataModel::AppendStringToVector(*v12, (__int64)v17, v9);
        v14 = appended;
        if ( appended < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x68,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
            (const char *)(unsigned int)appended);
          if ( v17 )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v17);
          return v14;
        }
        ++v11;
        v12 += 3;
      }
      while ( v11 < 2 );
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                    (__int64)v17,
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    a2);
      v5 = Interface;
      if ( Interface < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
          (const char *)(unsigned int)Interface);
        if ( v17 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v17);
        return v5;
      }
      if ( v17 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v17);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x65,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
        (const char *)(unsigned int)v7);
      if ( v17 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v17);
      return (unsigned int)v7;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x62,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
      (const char *)(unsigned int)inited);
    return v5;
  }
}
