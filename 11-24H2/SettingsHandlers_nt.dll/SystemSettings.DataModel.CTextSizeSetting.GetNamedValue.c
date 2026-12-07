/*
 * XREFs of ?GetNamedValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::GetNamedValue(
        SystemSettings::DataModel::CTextSizeSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  int ResourceStringById; // ebx
  const unsigned __int16 *v7; // r8
  struct IInspectable *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  struct IInspectable *v11; // rsi
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // r14
  unsigned __int16 **v14; // r8
  unsigned int *v15; // rcx
  unsigned int v16; // r14d
  __int64 v17; // rax
  unsigned __int16 **v18; // r8
  int v19; // eax
  unsigned int v20; // edi
  int v21; // eax
  int v22; // eax
  unsigned __int16 v24[4]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v25; // [rsp+28h] [rbp-28h]
  __int64 v26; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v27; // [rsp+38h] [rbp-18h] BYREF
  __int64 v28; // [rsp+40h] [rbp-10h]
  __int64 v29; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  struct IInspectable *v31; // [rsp+90h] [rbp+40h] BYREF
  struct IInspectable *v32; // [rsp+A8h] [rbp+58h] BYREF

  if ( *((_QWORD *)this + 28) )
  {
    ResourceStringById = 0;
  }
  else
  {
    ResourceStringById = SystemSettings::DataModel::CTextSizeSetting::_Initialize(
                           this,
                           (__int64)a2,
                           (unsigned __int64)a3);
    if ( ResourceStringById < 0 )
    {
      return (unsigned int)ResourceStringById;
    }
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", (const unsigned __int16 *)a3) )
  {
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((volatile signed __int64 **)&v31);
    v31 = 0LL;
    ResourceStringById = 0;
    v8 = (struct IInspectable *)operator new(184LL, (const struct std::nothrow_t *)&std::nothrow);
    v32 = v8;
    v11 = 0LL;
    if ( v8 )
    {
      v11 = (struct IInspectable *)Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>(
                                     (__int64)v8,
                                     v9,
                                     v10);
      v32 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v32);
    if ( v11 )
    {
      v31 = v11;
    }
    else
    {
      ResourceStringById = -2147024882;
    }
    if ( ResourceStringById >= 0 )
    {
      v12 = *((_QWORD *)this + 28);
      v13 = 0LL;
      while ( v13 < v12 )
      {
        *(_QWORD *)v24 = 0LL;
        v25 = 0LL;
        v26 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
        v25 = -1LL;
        v26 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)L"SystemSettings_Display_Scaling_Format",
                               (char **)v24,
                               v14);
        if ( ResourceStringById >= 0 )
        {
          v27 = 0LL;
          v28 = 0LL;
          v29 = 0LL;
          ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                 (__int64)&v27,
                                 *(const unsigned __int16 **)v24,
                                 *(unsigned int *)(*((_QWORD *)this + 27) + 4 * v13));
          v32 = 0LL;
          if ( ResourceStringById >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
            ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v27, &v32);
            if ( ResourceStringById >= 0 )
            {
              ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                                     (__int64)v31,
                                     0,
                                     (__int64)v32,
                                     1);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
        ++v13;
        if ( ResourceStringById < 0 )
        {
          goto LABEL_22;
        }
      }
      ResourceStringById = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>,Microsoft::WRL::FtmBase>>(
                             (__int64)v31,
                             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                             a3);
    }
LABEL_22:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((volatile signed __int64 **)&v31);
    return (unsigned int)ResourceStringById;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803538C8, v7) )
  {
    v15 = (unsigned int *)*((_QWORD *)this + 27);
    v16 = *v15;
    v17 = *((unsigned int *)this + 52);
    if ( (unsigned int)v17 < *((_DWORD *)this + 56) )
    {
      v16 = v15[v17];
    }
    *(_QWORD *)v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
    v25 = -1LL;
    v26 = -1LL;
    v19 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Accessibility_TextSizeScale_Format",
            (char **)v24,
            v18);
    v20 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2337LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v19);
LABEL_33:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
      return v20;
    }
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            (__int64)&v27,
            *(const unsigned __int16 **)v24,
            v16);
    v20 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2340LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v21);
LABEL_32:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
      goto LABEL_33;
    }
    v31 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    v22 = SystemSettings::DataModel::PropValueHelper::CreateString(v27, &v31);
    v20 = v22;
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2343LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v22);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      goto LABEL_32;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v31);
    *a3 = v31;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
  }
  return (unsigned int)ResourceStringById;
}
