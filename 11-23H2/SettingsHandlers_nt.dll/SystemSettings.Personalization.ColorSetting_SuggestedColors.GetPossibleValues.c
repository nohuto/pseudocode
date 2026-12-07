/*
 * XREFs of ?GetPossibleValues@ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0?$Vector@PEAUIInspectable@@UPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@6789@@Internal@Collections@Foundation@Windows@@QEAA@AEBUPropertyValueUInt32EqualityPredicate@Personalization@SystemSettings@@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?GetColorChoicesSortedForUI@AccentColors@@SAJPEAHQEAK@Z
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_PersonalizationRecentColors@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::ColorSetting_SuggestedColors::GetPossibleValues(
        SystemSettings::Personalization::ColorSetting_SuggestedColors *this,
        struct IInspectable **a2)
{
  struct IInspectable *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rbx
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int ColorChoicesSortedForUI; // eax
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // ebx
  unsigned int *v14; // rdi
  int v15; // esi
  __int64 v16; // rdx
  struct IInspectable *v18; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v19; // [rsp+28h] [rbp-D8h] BYREF
  unsigned int v20[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v21[48]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+28h]

  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v19);
  v19 = 0LL;
  v3 = (struct IInspectable *)operator new(176LL, (const struct std::nothrow_t *)&std::nothrow);
  v18 = v3;
  v6 = 0LL;
  if ( v3 )
  {
    v6 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,SystemSettings::Personalization::PropertyValueUInt32EqualityPredicate,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>(
           (__int64)v3,
           v4,
           v5);
    v18 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v18);
  if ( v6 )
  {
    v19 = v6;
    v7 = 0;
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v7 >= 0 )
  {
    v20[0] = 48;
    ColorChoicesSortedForUI = AccentColors::GetColorChoicesSortedForUI(v20, v21);
    v7 = ColorChoicesSortedForUI;
    if ( ColorChoicesSortedForUI >= 0 )
    {
      v13 = 0;
      v14 = v21;
      while ( v13 < (int)v20[0] )
      {
        v18 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        v15 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*v14, &v18);
        if ( v15 < 0 )
        {
          v16 = 908LL;
          goto LABEL_19;
        }
        v15 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                v19,
                0,
                (__int64)v18,
                1);
        if ( v15 < 0 )
        {
          v16 = 909LL;
LABEL_19:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v16,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
            (const char *)(unsigned int)v15);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          v7 = v15;
          goto LABEL_23;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        ++v13;
        ++v14;
      }
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_PersonalizationRecentColors>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_PersonalizationRecentColors>::GetImpl'::`2'::impl,
        1u,
        v11,
        v12);
      ColorChoicesSortedForUI = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>>(
                                  v19,
                                  &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                                  a2);
      v7 = ColorChoicesSortedForUI;
      if ( ColorChoicesSortedForUI >= 0 )
      {
        v7 = 0;
        goto LABEL_23;
      }
      v9 = 963LL;
    }
    else
    {
      v9 = 902LL;
    }
    v8 = (unsigned int)ColorChoicesSortedForUI;
  }
  else
  {
    v8 = (unsigned int)v7;
    v9 = 897LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)v8);
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v19);
  return (unsigned int)v7;
}
