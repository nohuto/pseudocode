/*
 * XREFs of ?GetPossibleValues@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::GetPossibleValues(
        SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval *this,
        struct IInspectable **a2)
{
  int v4; // r14d
  HSTRING v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rbx
  int v9; // ebx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  char v12; // bl
  unsigned int v13; // r15d
  WCHAR **v14; // rdi
  struct IInspectable **v15; // r8
  int v16; // eax
  HSTRING *v17; // r8
  int ResourceStringById; // eax
  unsigned int v19; // edi
  HSTRING v20; // rbx
  size_t *StringRawBuffer; // rax
  HRESULT v22; // eax
  HRESULT v23; // edi
  int v24; // eax
  struct IInspectable **v26; // r8
  int ResourceStringValue; // eax
  int v28; // eax
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v30; // [rsp+28h] [rbp-D8h] BYREF
  struct IInspectable *v31; // [rsp+30h] [rbp-D0h] BYREF
  struct IInspectable *v32; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v33[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v4 = 0;
  *a2 = 0LL;
  v30 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v30);
  v30 = 0LL;
  v5 = (HSTRING)operator new(176LL, (const struct std::nothrow_t *)&std::nothrow);
  string = v5;
  v8 = 0LL;
  if ( v5 )
  {
    v8 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>(
           (__int64)v5,
           v6,
           v7);
    string = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&string);
  if ( v8 )
  {
    v30 = v8;
    v9 = 0;
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v9 < 0 )
  {
    v10 = (unsigned int)v9;
    v11 = 511LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
      (const char *)v10);
    goto LABEL_25;
  }
  if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 11) + 24LL) + 171LL) )
  {
    v12 = 0;
    v13 = 0;
    v14 = (WCHAR **)&unk_1802AEB38;
    do
    {
      v32 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      SystemSettings::DataModel::GetResourceStringValue(*(v14 - 1), &v32, v15);
      v16 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              v30,
              0,
              (__int64)v32,
              1);
      v4 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          525LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
        goto LABEL_24;
      }
      if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 24LL) + 176LL) == *(_DWORD *)v14 )
      {
        v12 = 1;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      ++v13;
      v14 += 2;
      v4 = 0;
    }
    while ( v13 < 7 );
    if ( v12 )
    {
      goto LABEL_29;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_CustomValue",
                           &string,
                           v17);
    v9 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        538LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
        (const char *)(unsigned int)ResourceStringById);
      WindowsDeleteString(string);
      goto LABEL_25;
    }
    v19 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 24LL) + 176LL);
    v20 = string;
    StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
    v22 = StringCchPrintfW(v33, 0x104uLL, StringRawBuffer, v19);
    v23 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        541LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
        (const char *)(unsigned int)v22);
LABEL_19:
      WindowsDeleteString(v20);
      v9 = v23;
      goto LABEL_25;
    }
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    v24 = SystemSettings::DataModel::PropValueHelper::CreateString(v33, &v31);
    v23 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        544LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
        (const char *)(unsigned int)v24);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      goto LABEL_19;
    }
    Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
      v30,
      0,
      (__int64)v31,
      1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    WindowsDeleteString(v20);
  }
  else
  {
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_0",
                            (struct IInspectable **)&string,
                            v26);
    v9 = ResourceStringValue;
    if ( ResourceStringValue < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        552LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
        (const char *)(unsigned int)ResourceStringValue);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
      goto LABEL_25;
    }
    Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
      v30,
      0,
      (__int64)string,
      1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  }
LABEL_29:
  v28 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>>(
          v30,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          a2);
  v9 = v28;
  if ( v28 < 0 )
  {
    v10 = (unsigned int)v28;
    v11 = 556LL;
    goto LABEL_31;
  }
LABEL_24:
  v9 = v4;
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v30);
  return (unsigned int)v9;
}
