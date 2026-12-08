/*
 * XREFs of ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_EFEED_LIST_APP_INFO@CSlideshowSourceManager@Personalization@SystemSettings@@QEAAPEAXI@Z
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_FreeRetrievedListOfRegisteredFeeds@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAXPEAPEAG0I@Z
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ
 *     ?_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO@123@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_PossibleFeedValues(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        struct IInspectable **a2)
{
  struct IInspectable *v2; // r12
  unsigned int v4; // r13d
  void *v5; // rax
  void *v6; // rbx
  int ResourceStringById; // edi
  HSTRING v8; // rbx
  HSTRING *v9; // r8
  const unsigned __int16 *StringRawBuffer; // rax
  SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *v11; // rcx
  SystemSettings::Personalization::CSlideshowSingleton *v12; // rcx
  __int64 v13; // rdi
  __int64 v14; // rax
  bool v15; // cf
  __int64 v16; // rax
  char *v17; // rax
  HSTRING *v18; // rcx
  char *v19; // r14
  unsigned int *v20; // r15
  const WCHAR *v21; // rdx
  unsigned int v22; // r14d
  SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *v23; // rcx
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  struct ILSCSlideshowFeedManager *v26; // [rsp+38h] [rbp-28h] BYREF
  struct IInspectable *v27; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 **v28; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 **v29; // [rsp+50h] [rbp-10h] BYREF
  struct IInspectable *v30; // [rsp+A8h] [rbp+48h] BYREF
  void *v31; // [rsp+B0h] [rbp+50h] BYREF
  RTL_SRWLOCK v32; // [rsp+B8h] [rbp+58h] BYREF

  v30 = (struct IInspectable *)a2;
  v2 = (struct IInspectable *)a2;
  v4 = 0;
  *a2 = 0LL;
  v32.Ptr = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v32);
  v32.Ptr = 0LL;
  v5 = operator new(176LL, (const struct std::nothrow_t *)&std::nothrow);
  v31 = v5;
  v6 = 0LL;
  if ( v5 )
  {
    v6 = (void *)Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v5);
    v31 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v31);
  if ( v6 )
  {
    v32.Ptr = v6;
    ResourceStringById = 0;
  }
  else
  {
    ResourceStringById = -2147024882;
  }
  v27 = 0LL;
  v8 = 0LL;
  string = 0LL;
  if ( ResourceStringById >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_UseLocalFoldersEntry",
                           &string,
                           v9);
    if ( ResourceStringById < 0 )
    {
      v8 = string;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      v8 = string;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, &v27);
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                               (__int64)v32.Ptr,
                               0,
                               (__int64)v27,
                               1);
      }
    }
    if ( ResourceStringById >= 0 )
    {
      v11 = (SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *)*((_QWORD *)this + 31);
      if ( v11 )
      {
        SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::`vector deleting destructor'(v11);
        *((_QWORD *)this + 31) = 0LL;
        *((_DWORD *)this + 64) = 0;
      }
    }
  }
  v26 = 0LL;
  if ( ResourceStringById >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    if ( (int)SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(v12, &v26) < 0 )
    {
LABEL_44:
      ResourceStringById = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>>(
                             (__int64)v32.Ptr,
                             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                             v2);
    }
    else
    {
      LODWORD(v31) = 0;
      v28 = 0LL;
      v29 = 0LL;
      ResourceStringById = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, unsigned __int16 ***, unsigned __int16 ***, void **))(*(_QWORD *)v26 + 24LL))(
                             v26,
                             &v28,
                             &v29,
                             &v31);
      if ( ResourceStringById >= 0 )
      {
        v13 = (unsigned int)v31;
        v14 = 24LL * (unsigned int)v31;
        if ( !is_mul_ok((unsigned int)v31, 0x18uLL) )
        {
          v14 = -1LL;
        }
        v15 = __CFADD__(v14, 8LL);
        v16 = v14 + 8;
        if ( v15 )
        {
          v16 = -1LL;
        }
        v17 = (char *)operator new[](v16, (const struct std::nothrow_t *)&std::nothrow);
        if ( v17 )
        {
          *(_QWORD *)v17 = v13;
          v19 = v17 + 8;
          `eh vector constructor iterator'(
            v17 + 8,
            24LL,
            (unsigned int)v13,
            (void (*)(void *))SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::FEED_LIST_APP_INFO);
        }
        else
        {
          v19 = 0LL;
        }
        *((_QWORD *)this + 31) = v19;
        if ( v19 )
        {
          ResourceStringById = 0;
          *((_DWORD *)this + 64) = (_DWORD)v31;
          do
          {
            v20 = (unsigned int *)((char *)this + 256);
            if ( v4 >= *((_DWORD *)this + 64) )
            {
              break;
            }
            v18 = (HSTRING *)&v19[24 * v4 + 8];
            v21 = v28[v4];
            if ( v21 )
            {
              ResourceStringById = Windows::Internal::String::_InitializeHelper(v18, v21);
              v19 = (char *)*((_QWORD *)this + 31);
              if ( ResourceStringById >= 0 )
              {
                ResourceStringById = SystemSettings::Personalization::CSlideshowSourceManager::_SetAppName(
                                       (SystemSettings::Personalization::CSlideshowSourceManager *)v18,
                                       (HSTRING *)&v19[24 * v4]);
                v19 = (char *)*((_QWORD *)this + 31);
              }
            }
            else
            {
              ResourceStringById = -2147467261;
            }
            ++v4;
            v20 = (unsigned int *)((char *)this + 256);
          }
          while ( ResourceStringById >= 0 );
          v2 = v30;
        }
        else
        {
          ResourceStringById = -2147024882;
          v20 = (unsigned int *)((char *)this + 256);
        }
        SystemSettings::Personalization::CSlideshowSourceManager::_FreeRetrievedListOfRegisteredFeeds(
          (SystemSettings::Personalization::CSlideshowSourceManager *)v18,
          v28,
          v29,
          (unsigned int)v31);
        if ( ResourceStringById >= 0 )
        {
          ResourceStringById = SystemSettings::Personalization::CSlideshowSourceManager::_RenameDuplicateAppNames(this);
        }
        v22 = 0;
        while ( ResourceStringById >= 0 )
        {
          if ( v22 >= *v20 )
          {
            goto LABEL_44;
          }
          v30 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
          ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(
                                 *(HSTRING *)(*((_QWORD *)this + 31) + 24LL * v22),
                                 &v30);
          if ( ResourceStringById >= 0 )
          {
            ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                                   (__int64)v32.Ptr,
                                   0,
                                   (__int64)v30,
                                   1);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
          ++v22;
        }
        v23 = (SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *)*((_QWORD *)this + 31);
        if ( v23 )
        {
          SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::`vector deleting destructor'(v23);
          *((_QWORD *)this + 31) = 0LL;
          *v20 = 0;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  WindowsDeleteString(v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v32);
  return (unsigned int)ResourceStringById;
}
