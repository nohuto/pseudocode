/*
 * XREFs of ?GetPossibleValues@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ
 *     ?get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorMode::GetPossibleValues(
        SystemSettings::Personalization::ColorSetting_ColorMode *this,
        struct IInspectable **a2)
{
  HSTRING v4; // rax
  volatile signed __int64 *v5; // rbx
  int v6; // ebx
  HSTRING *v7; // r8
  int ResourceStringById; // eax
  __int64 v9; // rdx
  HSTRING v10; // rbx
  int v11; // edi
  __int64 v12; // rdx
  HSTRING *v13; // r8
  __int64 (__fastcall *v14)(SystemSettings::Personalization::ColorSetting_ColorMode *, HSTRING *); // rdi
  const unsigned __int16 *v15; // r8
  __int64 v16; // rdx
  bool AppsUseLightMode; // di
  HSTRING *v18; // r8
  int v19; // eax
  __int64 v20; // rdx
  HSTRING *v21; // r8
  volatile signed __int64 *v23[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  struct IInspectable *v25; // [rsp+68h] [rbp+38h] BYREF
  HSTRING v26; // [rsp+70h] [rbp+40h] BYREF
  HSTRING string; // [rsp+78h] [rbp+48h] BYREF

  *a2 = 0LL;
  v23[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v23);
  v23[0] = 0LL;
  v4 = (HSTRING)operator new(184LL, (const struct std::nothrow_t *)&std::nothrow);
  string = v4;
  v5 = 0LL;
  if ( v4 )
  {
    v5 = (volatile signed __int64 *)Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v4);
    string = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&string);
  if ( v5 )
  {
    v23[0] = v5;
    v6 = 0;
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v6 >= 0 )
  {
    v25 = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Light",
                           &string,
                           v7);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v9 = 699LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)ResourceStringById);
LABEL_11:
      WindowsDeleteString(string);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      goto LABEL_45;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    v10 = string;
    v11 = SystemSettings::DataModel::PropValueHelper::CreateString(string, &v25);
    if ( v11 < 0 )
    {
      v12 = 700LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v12,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)v11);
LABEL_15:
      WindowsDeleteString(v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      v6 = v11;
      goto LABEL_45;
    }
    v11 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
            (__int64)v23[0],
            0,
            (__int64)v25,
            1);
    if ( v11 < 0 )
    {
      v12 = 701LL;
      goto LABEL_14;
    }
    WindowsDeleteString(v10);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Dark",
                           &string,
                           v13);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v9 = 703LL;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
    v10 = string;
    v11 = SystemSettings::DataModel::PropValueHelper::CreateString(string, &v25);
    if ( v11 < 0 )
    {
      v12 = 704LL;
      goto LABEL_14;
    }
    v11 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
            (__int64)v23[0],
            0,
            (__int64)v25,
            1);
    if ( v11 < 0 )
    {
      v12 = 705LL;
      goto LABEL_14;
    }
    v26 = 0LL;
    v14 = *(__int64 (__fastcall **)(SystemSettings::Personalization::ColorSetting_ColorMode *, HSTRING *))(*(_QWORD *)this + 48LL);
    WindowsDeleteString(0LL);
    v26 = 0LL;
    v11 = v14(this, &v26);
    if ( v11 < 0 )
    {
      v16 = 708LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v16,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)v11);
      WindowsDeleteString(v26);
      v26 = 0LL;
      goto LABEL_15;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(
           (SystemSettings::DataModel *)v26,
           (const WCHAR *)&stru_1803429B0,
           v15) )
    {
      AppsUseLightMode = SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode();
      if ( AppsUseLightMode != SystemSettings::Personalization::ColorSingleton::get_SystemUsesLightMode() )
      {
        WindowsDeleteString(v10);
        string = 0LL;
        v19 = SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Custom",
                &string,
                v18);
        v6 = v19;
        if ( v19 < 0 )
        {
          v20 = 751LL;
LABEL_31:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v20,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
            (const char *)(unsigned int)v19);
          WindowsDeleteString(v26);
          v26 = 0LL;
          goto LABEL_11;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
        v10 = string;
        v11 = SystemSettings::DataModel::PropValueHelper::CreateString(string, &v25);
        if ( v11 < 0 )
        {
          v16 = 752LL;
          goto LABEL_26;
        }
        v11 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                (__int64)v23[0],
                0,
                (__int64)v25,
                1);
        if ( v11 < 0 )
        {
          v16 = 753LL;
          goto LABEL_26;
        }
      }
    }
    else
    {
      WindowsDeleteString(v10);
      string = 0LL;
      v19 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Custom",
              &string,
              v21);
      v6 = v19;
      if ( v19 < 0 )
      {
        v20 = 767LL;
        goto LABEL_31;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      v10 = string;
      v11 = SystemSettings::DataModel::PropValueHelper::CreateString(string, &v25);
      if ( v11 < 0 )
      {
        v16 = 768LL;
        goto LABEL_26;
      }
      v11 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              (__int64)v23[0],
              0,
              (__int64)v25,
              1);
      if ( v11 < 0 )
      {
        v16 = 769LL;
        goto LABEL_26;
      }
    }
    v11 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>>(
            (__int64)v23[0],
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a2);
    if ( v11 >= 0 )
    {
      WindowsDeleteString(v26);
      v26 = 0LL;
      WindowsDeleteString(v10);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
      v6 = 0;
      goto LABEL_45;
    }
    v16 = 772LL;
    goto LABEL_26;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    695LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)v6);
LABEL_45:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v23);
  return (unsigned int)v6;
}
