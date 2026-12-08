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
  void *v6; // rbx
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  char v10; // bl
  unsigned int v11; // r15d
  WCHAR **v12; // rdi
  struct IInspectable **v13; // r8
  int v14; // eax
  HSTRING *v15; // r8
  int ResourceStringById; // eax
  unsigned int v17; // edi
  HSTRING v18; // rbx
  size_t *StringRawBuffer; // rax
  HRESULT v20; // eax
  HRESULT v21; // edi
  int v22; // eax
  struct IInspectable **v24; // r8
  int ResourceStringValue; // eax
  int v26; // eax
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  RTL_SRWLOCK v28; // [rsp+28h] [rbp-D8h] BYREF
  struct IInspectable *v29; // [rsp+30h] [rbp-D0h] BYREF
  struct IInspectable *v30; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int16 v31[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v4 = 0;
  *a2 = 0LL;
  v28.Ptr = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v28);
  v28.Ptr = 0LL;
  v5 = (HSTRING)operator new(176LL, (const struct std::nothrow_t *)&std::nothrow);
  string = v5;
  v6 = 0LL;
  if ( v5 )
  {
    v6 = (void *)Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v5);
    string = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&string);
  if ( v6 )
  {
    v28.Ptr = v6;
    v7 = 0;
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v7 < 0 )
  {
    v8 = (unsigned int)v7;
    v9 = 511LL;
LABEL_31:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
      (const char *)v8);
    goto LABEL_25;
  }
  if ( *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 11) + 24LL) + 171LL) )
  {
    v10 = 0;
    v11 = 0;
    v12 = (WCHAR **)&unk_1802AEB38;
    do
    {
      v30 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      SystemSettings::DataModel::GetResourceStringValue(*(v12 - 1), &v30, v13);
      v14 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              (__int64)v28.Ptr,
              0,
              (__int64)v30,
              1);
      v4 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          525LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
        goto LABEL_24;
      }
      if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 24LL) + 176LL) == *(_DWORD *)v12 )
      {
        v10 = 1;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      ++v11;
      v12 += 2;
      v4 = 0;
    }
    while ( v11 < 7 );
    if ( v10 )
    {
      goto LABEL_29;
    }
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_CustomValue",
                           &string,
                           v15);
    v7 = ResourceStringById;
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
    v17 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 24LL) + 176LL);
    v18 = string;
    StringRawBuffer = (size_t *)WindowsGetStringRawBuffer(string, 0LL);
    v20 = StringCchPrintfW(v31, 0x104uLL, StringRawBuffer, v17);
    v21 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        541LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
        (const char *)(unsigned int)v20);
LABEL_19:
      WindowsDeleteString(v18);
      v7 = v21;
      goto LABEL_25;
    }
    v29 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    v22 = SystemSettings::DataModel::PropValueHelper::CreateString(v31, &v29);
    v21 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        544LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
        (const char *)(unsigned int)v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      goto LABEL_19;
    }
    Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
      (__int64)v28.Ptr,
      0,
      (__int64)v29,
      1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
    WindowsDeleteString(v18);
  }
  else
  {
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
    ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                            L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_0",
                            (struct IInspectable **)&string,
                            v24);
    v7 = ResourceStringValue;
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
      (__int64)v28.Ptr,
      0,
      (__int64)string,
      1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
  }
LABEL_29:
  v26 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>>(
          (__int64)v28.Ptr,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          (struct IInspectable *)a2);
  v7 = v26;
  if ( v26 < 0 )
  {
    v8 = (unsigned int)v26;
    v9 = 556LL;
    goto LABEL_31;
  }
LABEL_24:
  v7 = v4;
LABEL_25:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v28);
  return (unsigned int)v7;
}
