/*
 * XREFs of ?GetPossibleValues@CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x1800A0E00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18002A324 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180041450 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180044720 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z @ 0x1800A2318 (-GetMultisiteData@CDirectAccessListener@DataModel@SystemSettings@@QEAAJPEA_KPEAPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::GetPossibleValues(
        SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *this,
        struct IInspectable **a2)
{
  int MultisiteData; // ebx
  unsigned __int16 **v4; // r14
  struct IInspectable *v5; // rsi
  void *v6; // rax
  unsigned __int16 **v7; // r8
  unsigned __int16 **v8; // rax
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  struct IInspectable *v11; // rcx
  __int64 v12; // rdi
  struct IInspectable *v13; // rcx
  unsigned __int16 **v14; // rcx
  unsigned __int64 v15; // rdi
  LPVOID pv[8]; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 **v18; // [rsp+90h] [rbp+30h] BYREF
  struct IInspectable *v19; // [rsp+98h] [rbp+38h] BYREF

  *a2 = 0LL;
  (*(void (__fastcall **)(char *))(*((_QWORD *)this + 26) + 24LL))((char *)this + 208);
  MultisiteData = SystemSettings::DataModel::CDirectAccessListener::GetMultisiteData(
                    (SystemSettings::DataModel::CDirectAccessListener *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
                    (unsigned __int64 *)&v19,
                    &v18);
  if ( MultisiteData >= 0 )
  {
    pv[5] = 0LL;
    v4 = v18;
    pv[3] = v18;
    v5 = v19;
    pv[4] = v19;
    pv[6] = v19;
    v18 = 0LL;
    MultisiteData = 0;
    v6 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v6
      && (v8 = (unsigned __int16 **)Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v6)) != 0LL )
    {
      v18 = v8;
    }
    else
    {
      MultisiteData = -2147024882;
    }
    if ( MultisiteData >= 0 )
    {
      pv[0] = 0LL;
      pv[1] = (LPVOID)-1LL;
      pv[2] = (LPVOID)-1LL;
      MultisiteData = SystemSettings::DataModel::GetResourceStringById(
                        (SystemSettings::DataModel *)L"SystemSettings_Connections_DirectAccess_SiteOverrideAutoSelect",
                        (unsigned __int16 **)pv,
                        v7);
      if ( MultisiteData >= 0 )
      {
        v19 = 0LL;
        MultisiteData = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], &v19, v9);
        if ( MultisiteData >= 0 )
          MultisiteData = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                            (__int64)v18,
                            0,
                            (__int64)v19,
                            1);
        v11 = v19;
        if ( v19 )
        {
          v19 = 0LL;
          ((void (__fastcall *)(struct IInspectable *))v11->lpVtbl->Release)(v11);
        }
        if ( MultisiteData >= 0 )
        {
          v12 = 0LL;
          if ( v5 )
          {
            while ( 1 )
            {
              v19 = 0LL;
              MultisiteData = SystemSettings::DataModel::PropValueHelper::CreateString(
                                (const WCHAR *)v4[v12],
                                &v19,
                                v10);
              if ( MultisiteData >= 0 )
                MultisiteData = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                                  (__int64)v18,
                                  0,
                                  (__int64)v19,
                                  1);
              v13 = v19;
              if ( v19 )
              {
                v19 = 0LL;
                ((void (__fastcall *)(struct IInspectable *))v13->lpVtbl->Release)(v13);
              }
              if ( MultisiteData < 0 )
                break;
              if ( ++v12 >= (unsigned __int64)v5 )
                goto LABEL_20;
            }
          }
          else
          {
LABEL_20:
            MultisiteData = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                              (__int64)v18,
                              &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                              a2);
          }
        }
      }
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
    }
    v14 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release((volatile signed __int64 *)v14);
    }
    v15 = 0LL;
    if ( v5 )
    {
      do
        CoTaskMemFree(v4[v15++]);
      while ( v15 < (unsigned __int64)v5 );
    }
    if ( v4 )
      CoTaskMemFree(v4);
  }
  return (unsigned int)MultisiteData;
}
