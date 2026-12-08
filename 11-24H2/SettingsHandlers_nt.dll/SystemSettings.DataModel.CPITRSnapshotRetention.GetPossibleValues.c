/*
 * XREFs of ?GetPossibleValues@CPITRSnapshotRetention@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CPITRSnapshotRetention::GetPossibleValues(
        SystemSettings::DataModel::CPITRSnapshotRetention *this,
        struct IInspectable **a2)
{
  HSTRING v4; // rax
  volatile signed __int64 *v5; // rbx
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  char v9; // si
  unsigned int v10; // r14d
  unsigned int *v11; // r15
  HSTRING *v12; // r8
  int ResourceStringById; // eax
  unsigned int v14; // edi
  HSTRING v15; // rbx
  const unsigned __int16 *StringRawBuffer; // rax
  int v17; // eax
  int v18; // edi
  int v19; // eax
  __int64 v20; // rdi
  HSTRING v21; // rcx
  HSTRING *v22; // r8
  int v23; // eax
  __int64 v24; // rbx
  unsigned int v25; // edi
  const unsigned __int16 *v26; // rax
  int v27; // eax
  int v28; // eax
  int v29; // eax
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  volatile signed __int64 *v32; // [rsp+28h] [rbp-D8h] BYREF
  HSTRING v33; // [rsp+30h] [rbp-D0h] BYREF
  struct IInspectable *v34; // [rsp+38h] [rbp-C8h] BYREF
  wchar_t Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t v36[264]; // [rsp+250h] [rbp+150h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4A8h] [rbp+3A8h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  v32 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v32);
  v32 = 0LL;
  v4 = (HSTRING)operator new(184LL, (const struct std::nothrow_t *)&std::nothrow);
  v33 = v4;
  v5 = 0LL;
  if ( v4 )
  {
    v5 = (volatile signed __int64 *)Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v4);
    v33 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v33);
  if ( v5 )
  {
    v32 = v5;
    v6 = 0;
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v6 >= 0 )
  {
    v9 = 0;
    v10 = 0;
    v11 = (unsigned int *)&unk_1803694B8;
    while ( v10 < 5 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Misc_PointInTimeRestore_SnapshotRetention_HourlyValue",
                             &string,
                             v12);
      v6 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          951LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
          (const char *)(unsigned int)ResourceStringById);
        v21 = string;
LABEL_20:
        WindowsDeleteString(v21);
        goto LABEL_33;
      }
      v14 = *v11;
      v15 = string;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v17 = StringCchPrintfW(Buffer, 260LL, StringRawBuffer, v14);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          955LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
          (const char *)(unsigned int)v17);
        goto LABEL_18;
      }
      v34 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      v19 = SystemSettings::DataModel::PropValueHelper::CreateString(Buffer, &v34);
      v18 = v19;
      if ( v19 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          959LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
          (const char *)(unsigned int)v19);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
LABEL_18:
        WindowsDeleteString(v15);
        v6 = v18;
        goto LABEL_33;
      }
      Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
        (__int64)v32,
        0,
        (__int64)v34,
        1);
      v20 = *(_QWORD *)(*((_QWORD *)this + 11) + 24LL);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
      if ( *(_DWORD *)(v20 + 244) == 60 * *v11 )
      {
        v9 = 1;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      WindowsDeleteString(v15);
      ++v10;
      ++v11;
    }
    if ( !v9 )
    {
      WindowsDeleteString(0LL);
      v33 = 0LL;
      v23 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Misc_PointInTimeRestore_SnapshotRetention_DisabledValue",
              &v33,
              v22);
      v6 = v23;
      if ( v23 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          977LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
          (const char *)(unsigned int)v23);
        v21 = v33;
        goto LABEL_20;
      }
      v24 = *(_QWORD *)(*((_QWORD *)this + 11) + 24LL);
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_CFR2>::GetImpl'::`2'::impl);
      v25 = *(_DWORD *)(v24 + 244);
      v15 = v33;
      v26 = WindowsGetStringRawBuffer(v33, 0LL);
      v27 = StringCchPrintfW(v36, 260LL, v26, v25);
      v18 = v27;
      if ( v27 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          981LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
          (const char *)(unsigned int)v27);
        goto LABEL_18;
      }
      string = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
      v28 = SystemSettings::DataModel::PropValueHelper::CreateString(v36, (struct IInspectable **)&string);
      v18 = v28;
      if ( v28 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          985LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
          (const char *)(unsigned int)v28);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
        goto LABEL_18;
      }
      Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
        (__int64)v32,
        0,
        (__int64)string,
        1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
      WindowsDeleteString(v15);
    }
    v29 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>>(
            (__int64)v32,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a2);
    v6 = v29;
    if ( v29 >= 0 )
    {
      v6 = 0;
      goto LABEL_33;
    }
    v7 = (unsigned int)v29;
    v8 = 992LL;
  }
  else
  {
    v7 = (unsigned int)v6;
    v8 = 942LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\pointintimerestore.cpp",
    (const char *)v7);
LABEL_33:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v32);
  return (unsigned int)v6;
}
