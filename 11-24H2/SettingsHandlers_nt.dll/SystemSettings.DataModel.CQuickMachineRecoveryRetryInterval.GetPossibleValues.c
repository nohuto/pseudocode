/*
 * XREFs of ?GetPossibleValues@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?BuildDisplayString@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@AEAAJKPEAG_K@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::GetPossibleValues(
        SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval *this,
        struct IInspectable **a2)
{
  struct IInspectable *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  volatile signed __int64 *v7; // rbx
  int v8; // ebx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  struct IInspectable **v11; // r8
  int v12; // eax
  __int64 *v13; // rcx
  HSTRING v14; // r9
  SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval *v15; // rcx
  unsigned int v16; // r12d
  unsigned int v17; // r15d
  bool v18; // si
  unsigned int *v19; // r14
  int v20; // edi
  __int64 v21; // rdx
  int v22; // eax
  __int64 *v23; // rcx
  struct IInspectable **v24; // r8
  int ResourceStringValue; // eax
  int v26; // eax
  struct IInspectable *v28; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int64 *v29; // [rsp+28h] [rbp-D8h] BYREF
  struct IInspectable *v30; // [rsp+30h] [rbp-D0h] BYREF
  struct IInspectable *v31; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v32[264]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v33[264]; // [rsp+250h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+3A8h]

  *a2 = 0LL;
  v29 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v29);
  v29 = 0LL;
  v4 = (struct IInspectable *)operator new(184LL, (const struct std::nothrow_t *)&std::nothrow);
  v30 = v4;
  v7 = 0LL;
  if ( v4 )
  {
    v7 = (volatile signed __int64 *)Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>(
                                      (__int64)v4,
                                      v5,
                                      v6);
    v30 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v30);
  if ( v7 )
  {
    v29 = v7;
    v8 = 0;
  }
  else
  {
    v8 = -2147024882;
  }
  if ( v8 < 0 )
  {
    v9 = (unsigned int)v8;
    v10 = 496LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
      (const char *)v9);
    goto LABEL_37;
  }
  if ( !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 11) + 24LL) + 235LL) )
  {
    v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            (SystemSettings::DataModel *)L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_0",
                            &v30,
                            v24);
    v8 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        545LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
        (const char *)(unsigned int)ResourceStringValue);
      v13 = (__int64 *)&v30;
      goto LABEL_11;
    }
    Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
      (__int64)v29,
      0,
      (__int64)v30,
      1);
    v23 = (__int64 *)&v30;
    goto LABEL_33;
  }
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  v12 = SystemSettings::DataModel::GetResourceStringValue(
          (SystemSettings::DataModel *)L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_Once",
          &v28,
          v11);
  v8 = v12;
  if ( v12 >= 0 )
  {
    Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
      (__int64)v29,
      0,
      (__int64)v28,
      1);
    v15 = *(SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval **)(*((_QWORD *)this + 11) + 24LL);
    v16 = *((_DWORD *)v15 + 60);
    v17 = 0;
    v18 = v16 == 0;
    v19 = (unsigned int *)"\n";
    while ( v17 < 7 )
    {
      v20 = SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::BuildDisplayString(v15, *v19, v32, v14);
      if ( v20 < 0 )
      {
        v21 = 517LL;
        goto LABEL_21;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      v20 = SystemSettings::DataModel::PropValueHelper::CreateString(v32, &v28);
      if ( v20 < 0 )
      {
        v21 = 520LL;
        goto LABEL_21;
      }
      Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
        (__int64)v29,
        0,
        (__int64)v28,
        1);
      if ( v16 == *v19 )
      {
        v18 = 1;
      }
      ++v17;
      ++v19;
    }
    if ( !v18 )
    {
      v20 = SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::BuildDisplayString(v15, v16, v33, v14);
      if ( v20 < 0 )
      {
        v21 = 534LL;
LABEL_21:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v21,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
          (const char *)(unsigned int)v20);
LABEL_22:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
        v8 = v20;
        goto LABEL_37;
      }
      v31 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      v22 = SystemSettings::DataModel::PropValueHelper::CreateString(v33, &v31);
      v20 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          537LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
          (const char *)(unsigned int)v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        goto LABEL_22;
      }
      Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
        (__int64)v29,
        0,
        (__int64)v31,
        1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    }
    v23 = (__int64 *)&v28;
LABEL_33:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v23);
    v26 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>>(
            (__int64)v29,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a2);
    v8 = v26;
    if ( v26 >= 0 )
    {
      v8 = 0;
      goto LABEL_37;
    }
    v9 = (unsigned int)v26;
    v10 = 549LL;
    goto LABEL_35;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    504LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
    (const char *)(unsigned int)v12);
  v13 = (__int64 *)&v28;
LABEL_11:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v13);
LABEL_37:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v29);
  return (unsigned int)v8;
}
