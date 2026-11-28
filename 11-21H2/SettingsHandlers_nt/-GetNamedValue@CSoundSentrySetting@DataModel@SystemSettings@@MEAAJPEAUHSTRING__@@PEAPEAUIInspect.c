/*
 * XREFs of ?GetNamedValue@CSoundSentrySetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180051E40
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18002A324 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180041450 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180044720 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180051A14 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRej_ea_180051A14.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x180052A34 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::DataModel::CSoundSentrySetting::GetNamedValue(
        SystemSettings::DataModel::CSoundSentrySetting *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  unsigned int v5; // ebx
  const WCHAR *StringRawBuffer; // rax
  __int64 v7; // rcx
  int Interface; // edi
  void *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  unsigned int v13; // r8d
  unsigned __int16 **v14; // r8
  SystemSettings::DataModel **v15; // r14
  __int64 v16; // r15
  int ResourceStringById; // eax
  void *v18; // rdi
  struct IInspectable *v19; // rcx
  signed __int32 v20; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  int v23; // [rsp+C0h] [rbp+50h] BYREF
  char v24; // [rsp+C4h] [rbp+54h]
  struct IInspectable *v25; // [rsp+C8h] [rbp+58h] BYREF

  v5 = 0;
  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"PossibleValues", -1, 0) == 2 )
  {
    v7 = *((_QWORD *)this + 28);
    if ( v7 )
    {
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                    v7,
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    a3);
      if ( Interface < 0 )
      {
        v11 = 693LL;
        goto LABEL_9;
      }
    }
    else
    {
      *((_QWORD *)this + 28) = 0LL;
      Interface = 0;
      v9 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v9
        && (v10 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v9)) != 0 )
      {
        *((_QWORD *)this + 28) = v10;
      }
      else
      {
        Interface = -2147024882;
      }
      if ( Interface < 0 )
      {
        v11 = 659LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
          (const char *)(unsigned int)Interface);
        return (unsigned int)Interface;
      }
      v13 = `wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio>::GetImpl'::`2'::impl;
      if ( (`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio>::GetImpl'::`2'::impl & 2) == 0 )
        v13 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio>::GetCachedFeatureEnabledState(
                           &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Audio>::GetImpl'::`2'::impl,
                           &v20);
      v23 = 1;
      v24 = 3;
      wil::details::ReportUsageToService(
        (__int64)&unk_1803486F0,
        0x1D4AEF0u,
        (v13 >> 8) & 1,
        (v13 >> 9) & 1,
        (const struct FEATURE_LOGGED_TRAITS *)&v23,
        1,
        3);
      v15 = (SystemSettings::DataModel **)&off_180277860;
      v16 = 4LL;
      do
      {
        pv[0] = 0LL;
        pv[1] = (LPVOID)-1LL;
        pv[2] = (LPVOID)-1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v15, (unsigned __int16 **)pv, v14);
        v25 = 0LL;
        v18 = pv[0];
        if ( ResourceStringById >= 0
          && (int)SystemSettings::DataModel::PropValueHelper::CreateString(
                    (const WCHAR *)pv[0],
                    &v25,
                    (unsigned int)v14) >= 0 )
        {
          Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
            *((_QWORD *)this + 28),
            0,
            (__int64)v25,
            1);
        }
        v19 = v25;
        if ( v25 )
        {
          v25 = 0LL;
          ((void (__fastcall *)(struct IInspectable *))v19->lpVtbl->Release)(v19);
        }
        if ( v18 )
          CoTaskMemFree(v18);
        v15 += 2;
        --v16;
      }
      while ( v16 );
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                    *((_QWORD *)this + 28),
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    a3);
      if ( Interface < 0 )
      {
        v11 = 688LL;
        goto LABEL_9;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v5;
}
