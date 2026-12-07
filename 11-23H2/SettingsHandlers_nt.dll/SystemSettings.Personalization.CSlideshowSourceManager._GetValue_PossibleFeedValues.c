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
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rbx
  int ResourceStringById; // edi
  HSTRING v10; // rbx
  HSTRING *v11; // r8
  const unsigned __int16 *StringRawBuffer; // rax
  SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *v13; // rcx
  SystemSettings::Personalization::CSlideshowSingleton *v14; // rcx
  __int64 v15; // rdi
  __int64 v16; // rax
  bool v17; // cf
  __int64 v18; // rax
  char *v19; // rax
  HSTRING *v20; // rcx
  char *v21; // r14
  unsigned int *v22; // r15
  const WCHAR *v23; // rdx
  unsigned int v24; // r14d
  SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *v25; // rcx
  HSTRING string; // [rsp+30h] [rbp-30h] BYREF
  struct ILSCSlideshowFeedManager *v28; // [rsp+38h] [rbp-28h] BYREF
  struct IInspectable *v29; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 **v30; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 **v31; // [rsp+50h] [rbp-10h] BYREF
  struct IInspectable *v32; // [rsp+A8h] [rbp+48h] BYREF
  void *v33; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v34; // [rsp+B8h] [rbp+58h] BYREF

  v32 = (struct IInspectable *)a2;
  v2 = (struct IInspectable *)a2;
  v4 = 0;
  *a2 = 0LL;
  v34 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v34);
  v34 = 0LL;
  v5 = operator new(176LL, (const struct std::nothrow_t *)&std::nothrow);
  v33 = v5;
  v8 = 0LL;
  if ( v5 )
  {
    v8 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>(
           (__int64)v5,
           v6,
           v7);
    v33 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>(&v33);
  if ( v8 )
  {
    v34 = v8;
    ResourceStringById = 0;
  }
  else
  {
    ResourceStringById = -2147024882;
  }
  v29 = 0LL;
  v10 = 0LL;
  string = 0LL;
  if ( ResourceStringById >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_UseLocalFoldersEntry",
                           &string,
                           v11);
    if ( ResourceStringById < 0 )
    {
      v10 = string;
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
      v10 = string;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, &v29);
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                               v34,
                               0,
                               (__int64)v29,
                               1);
      }
    }
    if ( ResourceStringById >= 0 )
    {
      v13 = (SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *)*((_QWORD *)this + 31);
      if ( v13 )
      {
        SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::`vector deleting destructor'(v13);
        *((_QWORD *)this + 31) = 0LL;
        *((_DWORD *)this + 64) = 0;
      }
    }
  }
  v28 = 0LL;
  if ( ResourceStringById >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
    if ( (int)SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(v14, &v28) < 0 )
    {
LABEL_44:
      ResourceStringById = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>>(
                             v34,
                             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                             v2);
    }
    else
    {
      LODWORD(v33) = 0;
      v30 = 0LL;
      v31 = 0LL;
      ResourceStringById = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, unsigned __int16 ***, unsigned __int16 ***, void **))(*(_QWORD *)v28 + 24LL))(
                             v28,
                             &v30,
                             &v31,
                             &v33);
      if ( ResourceStringById >= 0 )
      {
        v15 = (unsigned int)v33;
        v16 = 24LL * (unsigned int)v33;
        if ( !is_mul_ok((unsigned int)v33, 0x18uLL) )
        {
          v16 = -1LL;
        }
        v17 = __CFADD__(v16, 8LL);
        v18 = v16 + 8;
        if ( v17 )
        {
          v18 = -1LL;
        }
        v19 = (char *)operator new[](v18, (const struct std::nothrow_t *)&std::nothrow);
        if ( v19 )
        {
          *(_QWORD *)v19 = v15;
          v21 = v19 + 8;
          `eh vector constructor iterator'(
            v19 + 8,
            24LL,
            (unsigned int)v15,
            (void (*)(void *))SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::FEED_LIST_APP_INFO);
        }
        else
        {
          v21 = 0LL;
        }
        *((_QWORD *)this + 31) = v21;
        if ( v21 )
        {
          ResourceStringById = 0;
          *((_DWORD *)this + 64) = (_DWORD)v33;
          do
          {
            v22 = (unsigned int *)((char *)this + 256);
            if ( v4 >= *((_DWORD *)this + 64) )
            {
              break;
            }
            v20 = (HSTRING *)&v21[24 * v4 + 8];
            v23 = v30[v4];
            if ( v23 )
            {
              ResourceStringById = Windows::Internal::String::_InitializeHelper(v20, v23);
              v21 = (char *)*((_QWORD *)this + 31);
              if ( ResourceStringById >= 0 )
              {
                ResourceStringById = SystemSettings::Personalization::CSlideshowSourceManager::_SetAppName(
                                       (SystemSettings::Personalization::CSlideshowSourceManager *)v20,
                                       (HSTRING *)&v21[24 * v4]);
                v21 = (char *)*((_QWORD *)this + 31);
              }
            }
            else
            {
              ResourceStringById = -2147467261;
            }
            ++v4;
            v22 = (unsigned int *)((char *)this + 256);
          }
          while ( ResourceStringById >= 0 );
          v2 = v32;
        }
        else
        {
          ResourceStringById = -2147024882;
          v22 = (unsigned int *)((char *)this + 256);
        }
        SystemSettings::Personalization::CSlideshowSourceManager::_FreeRetrievedListOfRegisteredFeeds(
          (SystemSettings::Personalization::CSlideshowSourceManager *)v20,
          v30,
          v31,
          (unsigned int)v33);
        if ( ResourceStringById >= 0 )
        {
          ResourceStringById = SystemSettings::Personalization::CSlideshowSourceManager::_RenameDuplicateAppNames(this);
        }
        v24 = 0;
        while ( ResourceStringById >= 0 )
        {
          if ( v24 >= *v22 )
          {
            goto LABEL_44;
          }
          v32 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(
                                 *(HSTRING *)(*((_QWORD *)this + 31) + 24LL * v24),
                                 &v32);
          if ( ResourceStringById >= 0 )
          {
            ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                                   v34,
                                   0,
                                   (__int64)v32,
                                   1);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
          ++v24;
        }
        v25 = (SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *)*((_QWORD *)this + 31);
        if ( v25 )
        {
          SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::`vector deleting destructor'(v25);
          *((_QWORD *)this + 31) = 0LL;
          *v22 = 0;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  WindowsDeleteString(v10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v29);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v34);
  return (unsigned int)ResourceStringById;
}
