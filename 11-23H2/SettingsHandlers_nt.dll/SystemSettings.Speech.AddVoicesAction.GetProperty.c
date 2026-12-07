/*
 * XREFs of ?GetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIInspectable@@@?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$DownloadableVoicesEnumerationStatus@AEAJAEAI@VoiceDownloadTelemetry@@SAXAEAJAEAI@Z
 *     ??$NetworkConnectivityStatus@AEAW4NetworkConnectivityLevel@Connectivity@Networking@Windows@@@VoiceDownloadTelemetry@@SAXAEAW4NetworkConnectivityLevel@Connectivity@Networking@Windows@@@Z
 *     ??0?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?DownloadableVoicesCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Speech::AddVoicesAction::GetProperty(
        SystemSettings::Speech::AddVoicesAction *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  void *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rbx
  int v11; // edi
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int Size; // eax
  int v15; // eax
  struct IInspectable *v17; // rax
  unsigned __int16 *v18; // r8
  int ResourceStringValue; // ebx
  __int64 v20; // rdx
  struct IInspectable **v21; // r8
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // rcx
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  char v26; // r14
  __int64 v27; // rbx
  int ActivationFactory; // eax
  __int64 v29; // rdx
  __int64 v30; // rbx
  ULONG (__stdcall *AddRef)(IInspectable *); // rdi
  void *v32; // [rsp+20h] [rbp-50h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-48h] BYREF
  __int64 v34; // [rsp+40h] [rbp-30h]
  __int64 v35; // [rsp+48h] [rbp-28h] BYREF
  int v36; // [rsp+50h] [rbp-20h] BYREF
  struct IInspectable *v37; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) )
  {
    v37 = 0LL;
    v35 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v35);
    v35 = 0LL;
    v7 = operator new(176LL, (const struct std::nothrow_t *)&std::nothrow);
    v32 = v7;
    v10 = 0LL;
    if ( v7 )
    {
      v10 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>(
              (__int64)v7,
              v8,
              v9);
      v32 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v32);
    if ( v10 )
    {
      v35 = v10;
      v11 = 0;
    }
    else
    {
      v11 = -2147024882;
      v10 = v35;
    }
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
      v13 = 96LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
        (const char *)v12);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v35);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
      return (unsigned int)v11;
    }
    v11 = SystemSettings::Speech::DownloadVoicesHelper::DownloadableVoicesCollection(v10, (_QWORD *)this + 31);
    LODWORD(v32) = v11;
    v36 = 0;
    Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
             v35,
             &v36);
    if ( Size < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        100LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
        (const char *)(unsigned int)Size);
    }
    VoiceDownloadTelemetry::DownloadableVoicesEnumerationStatus<long &,unsigned int &>((int *)&v32, &v36);
    if ( v11 < 0 )
    {
      v12 = (unsigned int)v11;
      v13 = 103LL;
      goto LABEL_15;
    }
    v15 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>>::As<IInspectable>(
            &v35,
            (__int64 *)&v37);
    v11 = v15;
    if ( v15 < 0 )
    {
      v12 = (unsigned int)v15;
      v13 = 104LL;
      goto LABEL_15;
    }
    v17 = v37;
    v37 = 0LL;
    *a3 = v17;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v35);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    return 0LL;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"ActionDescription", v6) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ECC88, v18) )
    {
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                              L"SystemSettings_Speech_AddVoices_AdvancedPageTitle",
                              a3,
                              v21);
      if ( ResourceStringValue < 0 )
      {
        v20 = 114LL;
        goto LABEL_21;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ECD80, (const unsigned __int16 *)v21) )
    {
      v23 = (const unsigned __int16 *)((char *)this + 248);
      if ( *((_QWORD *)this + 34) >= 8uLL )
      {
        v23 = *(const unsigned __int16 **)v23;
      }
      ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(v23, a3);
      if ( ResourceStringValue < 0 )
      {
        v20 = 118LL;
        goto LABEL_21;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ECC60, v22) )
    {
      ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_QWORD *)this + 37) != 0LL, a3);
      if ( ResourceStringValue < 0 )
      {
        v20 = 122LL;
        goto LABEL_21;
      }
      return 0LL;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ECD18, v24) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802ECD90, v25) )
      {
        ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 344), a3);
        if ( ResourceStringValue < 0 )
        {
          v20 = 145LL;
          goto LABEL_21;
        }
      }
      else
      {
        ResourceStringValue = SystemSettings::DataModel::CSettingBase::GetValue(this, (HSTRING)a2, a3);
        if ( ResourceStringValue < 0 )
        {
          v20 = 149LL;
          goto LABEL_21;
        }
      }
      return 0LL;
    }
    v26 = 0;
    v35 = 0LL;
    v37 = 0LL;
    v34 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Networking.Connectivity.NetworkInformation",
      0x33u,
      0x32u);
    v27 = v34;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    ActivationFactory = RoGetActivationFactory(v27, (__int64)&GUID_5074f851_950d_4165_9c15_365619481eea, (__int64)&v37);
    ResourceStringValue = ActivationFactory;
    if ( ActivationFactory >= 0 )
    {
      v30 = (__int64)v37;
      AddRef = v37->lpVtbl[1].AddRef;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
      ActivationFactory = ((__int64 (__fastcall *)(__int64, __int64 *))AddRef)(v30, &v35);
      ResourceStringValue = ActivationFactory;
      if ( ActivationFactory >= 0 )
      {
        if ( v35 )
        {
          v36 = 0;
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v35 + 56LL))(v35, &v36);
          ResourceStringValue = ActivationFactory;
          if ( ActivationFactory < 0 )
          {
            v29 = 136LL;
            goto LABEL_45;
          }
          v26 = v36 == 3;
          VoiceDownloadTelemetry::NetworkConnectivityStatus<enum Windows::Networking::Connectivity::NetworkConnectivityLevel &>(&v36);
        }
        ActivationFactory = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v26, a3);
        ResourceStringValue = ActivationFactory;
        if ( ActivationFactory >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
          return 0LL;
        }
        v29 = 141LL;
      }
      else
      {
        v29 = 131LL;
      }
    }
    else
    {
      v29 = 130LL;
    }
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v29,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
      (const char *)(unsigned int)ActivationFactory);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v37);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v35);
    return (unsigned int)ResourceStringValue;
  }
  ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                          L"SystemSettings_Speech_AddVoices_ActionDescription",
                          a3,
                          (struct IInspectable **)v18);
  if ( ResourceStringValue >= 0 )
  {
    return 0LL;
  }
  v20 = 110LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v20,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
    (const char *)(unsigned int)ResourceStringValue);
  return (unsigned int)ResourceStringValue;
}
