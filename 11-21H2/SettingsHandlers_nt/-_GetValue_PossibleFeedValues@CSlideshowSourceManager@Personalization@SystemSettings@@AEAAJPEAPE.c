/*
 * XREFs of ?_GetValue_PossibleFeedValues@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180128064
 * Callers:
 *     ?GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180124990 (-GetNamedValue@CSlideshowSourceManager@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     ??_V@YAXPEAX_K@Z @ 0x18000F028 (--_V@YAXPEAX_K@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18000F034 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800124A0 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800124AC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18002A324 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180041450 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180044720 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18008F5E4 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ @ 0x180128D60 (-_RenameDuplicateAppNames@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO@123@@Z @ 0x180129094 (-_SetAppName@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAUFEED_LIST_APP_INFO.c)
 *     ?GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFeedManager@@@Z @ 0x18014CBFC (-GetFeedManager@CSlideshowSingleton@Personalization@SystemSettings@@QEAAJPEAPEAUILSCSlideshowFee.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::Personalization::CSlideshowSourceManager::_GetValue_PossibleFeedValues(
        SystemSettings::Personalization::CSlideshowSourceManager *this,
        struct IInspectable **a2)
{
  struct IInspectable **v2; // r12
  int ResourceStringById; // esi
  void *v5; // rax
  char *v6; // rcx
  __int64 v7; // rax
  HSTRING v8; // rbx
  HSTRING *v9; // r8
  struct IInspectable *v10; // rcx
  const WCHAR *StringRawBuffer; // rax
  unsigned int v12; // r8d
  char *v13; // rdi
  __int64 v14; // rsi
  __int64 v15; // rax
  bool v16; // cf
  size_t v17; // rax
  char *v18; // rax
  char *v19; // rdi
  unsigned int v20; // edi
  const WCHAR *v21; // rdx
  SystemSettings::Personalization::CSlideshowSourceManager *v22; // rcx
  void *v23; // r15
  void *v24; // rdi
  __int64 v25; // rax
  LPVOID *v26; // r12
  LPVOID *v27; // r13
  unsigned int v28; // edi
  __int64 v29; // r15
  __int64 v30; // rcx
  char *v31; // rcx
  char *v32; // rdi
  struct ILSCSlideshowFeedManager *v33; // rcx
  struct IInspectable *v34; // rcx
  volatile signed __int64 *v36; // [rsp+30h] [rbp-30h]
  HSTRING string; // [rsp+38h] [rbp-28h] BYREF
  struct ILSCSlideshowFeedManager *v38; // [rsp+40h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-18h] BYREF
  __int64 v40; // [rsp+50h] [rbp-10h]
  LPVOID v41; // [rsp+58h] [rbp-8h] BYREF
  struct IInspectable **v42; // [rsp+A8h] [rbp+48h] BYREF
  unsigned __int64 v43; // [rsp+B0h] [rbp+50h] BYREF
  struct IInspectable *v44; // [rsp+B8h] [rbp+58h] BYREF

  v42 = a2;
  v2 = a2;
  *a2 = 0LL;
  v36 = 0LL;
  ResourceStringById = 0;
  v5 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5
    && (v7 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v5)) != 0 )
  {
    v36 = (volatile signed __int64 *)v7;
  }
  else
  {
    ResourceStringById = -2147024882;
  }
  v44 = 0LL;
  v8 = 0LL;
  string = 0LL;
  if ( ResourceStringById >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_LockScreenSlideshowSource_FeedList_Us"
                                                         "eLocalFoldersEntry",
                           &string,
                           v9);
    if ( ResourceStringById < 0 )
    {
      v8 = string;
    }
    else
    {
      v10 = v44;
      if ( v44 )
      {
        v44 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v10->lpVtbl->Release)(v10);
      }
      v8 = string;
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, &v44, v12);
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                               (__int64)v36,
                               0,
                               (__int64)v44,
                               1);
        if ( ResourceStringById >= 0 )
        {
          v6 = (char *)*((_QWORD *)this + 31);
          if ( v6 )
          {
            v13 = v6 - 8;
            `eh vector destructor iterator'(
              v6,
              24LL,
              *((_QWORD *)v6 - 1),
              (void (*)(void *))SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::~FEED_LIST_APP_INFO);
            operator delete[](v13);
            *((_QWORD *)this + 31) = 0LL;
            *((_DWORD *)this + 64) = 0;
          }
        }
      }
    }
  }
  v38 = 0LL;
  if ( ResourceStringById >= 0 )
  {
    if ( (int)SystemSettings::Personalization::CSlideshowSingleton::GetFeedManager(
                (SystemSettings::Personalization::CSlideshowSingleton *)v6,
                &v38) < 0 )
    {
LABEL_62:
      ResourceStringById = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                             (__int64)v36,
                             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                             v2);
    }
    else
    {
      LODWORD(v43) = 0;
      pv = 0LL;
      v41 = 0LL;
      ResourceStringById = (*(__int64 (__fastcall **)(struct ILSCSlideshowFeedManager *, LPVOID *, LPVOID *, unsigned __int64 *))(*(_QWORD *)v38 + 24LL))(
                             v38,
                             &pv,
                             &v41,
                             &v43);
      if ( ResourceStringById >= 0 )
      {
        v14 = (unsigned int)v43;
        v15 = 24LL * (unsigned int)v43;
        if ( !is_mul_ok((unsigned int)v43, 0x18uLL) )
          v15 = -1LL;
        v16 = __CFADD__(v15, 8LL);
        v17 = v15 + 8;
        if ( v16 )
          v17 = -1LL;
        v18 = (char *)operator new[](v17, (const struct std::nothrow_t *)&std::nothrow);
        if ( v18 )
        {
          *(_QWORD *)v18 = v14;
          v19 = v18 + 8;
          `eh vector constructor iterator'(
            v18 + 8,
            24LL,
            (unsigned int)v14,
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
          *((_DWORD *)this + 64) = v43;
          v20 = 0;
          while ( v20 < *((_DWORD *)this + 64) )
          {
            v21 = (const WCHAR *)*((_QWORD *)pv + v20);
            if ( !v21 )
            {
              ResourceStringById = -2147467261;
              break;
            }
            ResourceStringById = Windows::Internal::String::_InitializeHelper(
                                   (HSTRING *)(*((_QWORD *)this + 31) + 8LL + 24LL * v20),
                                   v21);
            if ( ResourceStringById >= 0 )
              ResourceStringById = SystemSettings::Personalization::CSlideshowSourceManager::_SetAppName(
                                     v22,
                                     (struct SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO *)(*((_QWORD *)this + 31) + 24LL * v20));
            ++v20;
            if ( ResourceStringById < 0 )
              break;
          }
        }
        else
        {
          ResourceStringById = -2147024882;
        }
        v23 = v41;
        v24 = pv;
        v25 = (unsigned int)v43;
        if ( (_DWORD)v43 )
        {
          v40 = (unsigned int)v43;
          v26 = (LPVOID *)v41;
          v27 = (LPVOID *)pv;
          do
          {
            if ( v24 )
            {
              CoTaskMemFree(*v27);
              v25 = v40;
            }
            if ( v23 )
            {
              CoTaskMemFree(*v26);
              v25 = v40;
            }
            ++v27;
            ++v26;
            v40 = --v25;
          }
          while ( v25 );
          v2 = v42;
        }
        if ( v24 )
          CoTaskMemFree(v24);
        if ( v23 )
          CoTaskMemFree(v23);
        if ( ResourceStringById >= 0 )
          ResourceStringById = SystemSettings::Personalization::CSlideshowSourceManager::_RenameDuplicateAppNames(this);
        v28 = 0;
        while ( ResourceStringById >= 0 )
        {
          if ( v28 >= *((_DWORD *)this + 64) )
            goto LABEL_62;
          v42 = 0LL;
          v29 = *(_QWORD *)(*((_QWORD *)this + 31) + 24LL * v28);
          ResourceStringById = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
          if ( ResourceStringById < 0
            || (ResourceStringById = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable ***))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                                       SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                       v29,
                                       &v42),
                ResourceStringById < 0) )
          {
            v30 = 0LL;
            v42 = 0LL;
          }
          else
          {
            v30 = (__int64)v42;
          }
          if ( ResourceStringById >= 0 )
          {
            ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                                   (__int64)v36,
                                   0,
                                   v30,
                                   1);
            v30 = (__int64)v42;
          }
          if ( v30 )
          {
            v42 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
          }
          ++v28;
        }
        v31 = (char *)*((_QWORD *)this + 31);
        if ( v31 )
        {
          v32 = v31 - 8;
          `eh vector destructor iterator'(
            v31,
            24LL,
            *((_QWORD *)v31 - 1),
            (void (*)(void *))SystemSettings::Personalization::CSlideshowSourceManager::FEED_LIST_APP_INFO::~FEED_LIST_APP_INFO);
          operator delete[](v32);
          *((_QWORD *)this + 31) = 0LL;
          *((_DWORD *)this + 64) = 0;
        }
      }
    }
  }
  v33 = v38;
  if ( v38 )
  {
    v38 = 0LL;
    (*(void (__fastcall **)(struct ILSCSlideshowFeedManager *))(*(_QWORD *)v33 + 16LL))(v33);
  }
  WindowsDeleteString(v8);
  v34 = v44;
  if ( v44 )
  {
    v44 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v34->lpVtbl->Release)(v34);
  }
  if ( v36 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v36);
  return (unsigned int)ResourceStringById;
}
