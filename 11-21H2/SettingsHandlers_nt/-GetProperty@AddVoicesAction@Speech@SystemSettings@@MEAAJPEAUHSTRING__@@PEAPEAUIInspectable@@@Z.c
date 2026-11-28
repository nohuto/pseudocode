/*
 * XREFs of ?GetProperty@AddVoicesAction@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C1950
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180001E68 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x1800201C0 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800223F0 (-GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024314 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180044910 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_180044910.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180045840 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18004D560 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x180052B3C (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??$DownloadableVoicesEnumerationStatus@AEAJAEAI@VoiceDownloadTelemetry@@SAXAEAJAEAI@Z @ 0x1800C120C (--$DownloadableVoicesEnumerationStatus@AEAJAEAI@VoiceDownloadTelemetry@@SAXAEAJAEAI@Z.c)
 *     ?Provider@VoiceDownloadTraceLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800C2668 (-Provider@VoiceDownloadTraceLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?DownloadableVoicesCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D4B4C (-DownloadableVoicesCollection@DownloadVoicesHelper@Speech@SystemSettings@@SAJPEAV-$AgileObservab.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::Speech::AddVoicesAction::GetProperty(
        SystemSettings::Speech::AddVoicesAction *this,
        HSTRING a2,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  int v7; // esi
  _QWORD *v8; // rax
  __int64 v9; // rbx
  _QWORD *v10; // r15
  volatile signed __int64 *v11; // rcx
  struct IInspectable *v12; // rdx
  int ResourceStringValue; // ebx
  int Size; // eax
  volatile signed __int64 *v16; // rcx
  struct IInspectable *v17; // rcx
  __int64 v18; // rbx
  struct IInspectable *v19; // rcx
  int v20; // eax
  volatile signed __int64 *v21; // rcx
  struct IInspectable *v22; // rcx
  struct IInspectable *v23; // rax
  struct IInspectable *v24; // rcx
  volatile signed __int64 *v25; // rax
  const WCHAR *v26; // rax
  struct IInspectable **v27; // r8
  __int64 v28; // rdx
  const WCHAR *v29; // rax
  struct IInspectable **v30; // r8
  const WCHAR *v31; // rax
  unsigned int v32; // r8d
  const WCHAR *v33; // rcx
  const WCHAR *v34; // rax
  bool v35; // si
  __int64 v36; // rdx
  const WCHAR *v37; // rax
  bool v38; // si
  HRESULT v39; // eax
  HSTRING v40; // rbx
  __int64 v41; // rcx
  int ActivationFactory; // eax
  __int64 v43; // rcx
  struct IInspectable *v44; // rcx
  __int64 v45; // rbx
  __int64 (__fastcall *v46)(__int64, struct IInspectable **); // r14
  struct IInspectable *v47; // rdx
  int v48; // eax
  __int64 v49; // rcx
  struct IInspectable *v50; // rcx
  int v51; // eax
  __int64 v52; // rcx
  struct IInspectable *v53; // rcx
  const struct _tlgProvider_t *v54; // r8
  __int64 v55; // r9
  __int64 v56; // rdx
  __int64 v57; // rcx
  struct IInspectable *v58; // rcx
  __int64 v59; // rcx
  const WCHAR *v60; // rax
  char v61; // si
  __int64 v62; // rdx
  int v63; // [rsp+30h] [rbp-50h] BYREF
  __int64 v64; // [rsp+38h] [rbp-48h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-40h] BYREF
  HSTRING string; // [rsp+58h] [rbp-28h] BYREF
  struct IInspectable *v67; // [rsp+60h] [rbp-20h] BYREF
  volatile signed __int64 *v68; // [rsp+68h] [rbp-18h] BYREF
  int v69; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  *a3 = 0LL;
  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"Value", -1, 0) != 2 )
  {
    v26 = WindowsGetStringRawBuffer(a2, 0LL);
    if ( CompareStringOrdinal(v26, -1, L"ActionDescription", -1, 0) == 2 )
    {
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                              (SystemSettings::DataModel *)L"SystemSettings_Speech_AddVoices_ActionDescription",
                              (const unsigned __int16 *)a3,
                              v27);
      if ( ResourceStringValue >= 0 )
        return 0LL;
      v28 = 110LL;
    }
    else
    {
      v29 = WindowsGetStringRawBuffer(a2, 0LL);
      if ( CompareStringOrdinal(v29, -1, L"AdvancedPageTitle", -1, 0) == 2 )
      {
        ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(
                                (SystemSettings::DataModel *)L"SystemSettings_Speech_AddVoices_AdvancedPageTitle",
                                (const unsigned __int16 *)a3,
                                v30);
        if ( ResourceStringValue >= 0 )
          return 0LL;
        v28 = 114LL;
      }
      else
      {
        v31 = WindowsGetStringRawBuffer(a2, 0LL);
        if ( CompareStringOrdinal(v31, -1, L"Filter", -1, 0) == 2 )
        {
          v33 = (const WCHAR *)((char *)this + 248);
          if ( *((_QWORD *)this + 34) >= 8uLL )
            v33 = *(const WCHAR **)v33;
          ResourceStringValue = SystemSettings::DataModel::PropValueHelper::CreateString(v33, a3, v32);
          if ( ResourceStringValue >= 0 )
            return 0LL;
          v28 = 118LL;
        }
        else
        {
          v34 = WindowsGetStringRawBuffer(a2, 0LL);
          if ( CompareStringOrdinal(v34, -1, L"IsDownloadEnabled", -1, 0) == 2 )
          {
            v35 = *((_QWORD *)this + 37) != 0LL;
            ResourceStringValue = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
            if ( ResourceStringValue < 0
              || (LOBYTE(v36) = v35,
                  ResourceStringValue = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                          v36,
                                          a3),
                  ResourceStringValue < 0) )
            {
              *a3 = 0LL;
            }
            if ( ResourceStringValue >= 0 )
              return 0LL;
            v28 = 122LL;
          }
          else
          {
            v37 = WindowsGetStringRawBuffer(a2, 0LL);
            if ( CompareStringOrdinal(v37, -1, L"IsOnline", -1, 0) == 2 )
            {
              v38 = 0;
              v67 = 0LL;
              v68 = 0LL;
              string = 0LL;
              v39 = WindowsCreateStringReference(
                      L"Windows.Networking.Connectivity.NetworkInformation",
                      0x32u,
                      &hstringHeader,
                      &string);
              if ( v39 < 0 )
              {
                Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v39);
                JUMPOUT(0x1800C235DLL);
              }
              v40 = string;
              v41 = (__int64)v68;
              if ( v68 )
              {
                v68 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
              }
              ActivationFactory = RoGetActivationFactory(v40, &GUID_5074f851_950d_4165_9c15_365619481eea, &v68);
              ResourceStringValue = ActivationFactory;
              if ( ActivationFactory < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x82,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
                  (const char *)(unsigned int)ActivationFactory);
                v43 = (__int64)v68;
                if ( v68 )
                {
                  v68 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
                }
                v44 = v67;
                if ( v67 )
                {
                  v67 = 0LL;
                  ((void (__fastcall *)(struct IInspectable *))v44->lpVtbl->Release)(v44);
                }
                return (unsigned int)ResourceStringValue;
              }
              v45 = (__int64)v68;
              v46 = *(__int64 (__fastcall **)(__int64, struct IInspectable **))(*v68 + 56);
              v47 = v67;
              if ( v67 )
              {
                v67 = 0LL;
                ((void (__fastcall *)(struct IInspectable *))v47->lpVtbl->Release)(v47);
              }
              v48 = v46(v45, &v67);
              ResourceStringValue = v48;
              if ( v48 < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x83,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
                  (const char *)(unsigned int)v48);
                v49 = (__int64)v68;
                if ( v68 )
                {
                  v68 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 16LL))(v49);
                }
                v50 = v67;
                if ( v67 )
                {
                  v67 = 0LL;
                  ((void (__fastcall *)(struct IInspectable *))v50->lpVtbl->Release)(v50);
                }
                return (unsigned int)ResourceStringValue;
              }
              if ( v67 )
              {
                v69 = 0;
                v51 = ((__int64 (__fastcall *)(struct IInspectable *, int *))v67->lpVtbl[1].AddRef)(v67, &v69);
                ResourceStringValue = v51;
                if ( v51 < 0 )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x88,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
                    (const char *)(unsigned int)v51);
                  v52 = (__int64)v68;
                  if ( v68 )
                  {
                    v68 = 0LL;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v52 + 16LL))(v52);
                  }
                  v53 = v67;
                  if ( v67 )
                  {
                    v67 = 0LL;
                    ((void (__fastcall *)(struct IInspectable *))v53->lpVtbl->Release)(v53);
                  }
                  return (unsigned int)ResourceStringValue;
                }
                v38 = v69 == 3;
                v54 = VoiceDownloadTraceLogging::Provider();
                if ( *(_DWORD *)v54 > 5u
                  && (*((_QWORD *)v54 + 2) & 0x200000000000LL) != 0
                  && (*((_QWORD *)v54 + 3) & 0x200000000000LL) == *((_QWORD *)v54 + 3) )
                {
                  v64 = 0x1000000LL;
                  v63 = v69;
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                    (__int64)v54,
                    byte_1802E89F0,
                    (__int64)v54,
                    v55,
                    (__int64)&v63,
                    (__int64)&v64);
                }
              }
              ResourceStringValue = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
              if ( ResourceStringValue < 0
                || (LOBYTE(v56) = v38,
                    ResourceStringValue = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                            v56,
                                            a3),
                    ResourceStringValue < 0) )
              {
                *a3 = 0LL;
              }
              if ( ResourceStringValue < 0 )
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x8D,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
                  (const char *)(unsigned int)ResourceStringValue);
                v57 = (__int64)v68;
                if ( v68 )
                {
                  v68 = 0LL;
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v57 + 16LL))(v57);
                }
                v58 = v67;
                if ( v67 )
                {
                  v67 = 0LL;
                  ((void (__fastcall *)(struct IInspectable *))v58->lpVtbl->Release)(v58);
                }
                return (unsigned int)ResourceStringValue;
              }
              v59 = (__int64)v68;
              if ( v68 )
              {
                v68 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v59 + 16LL))(v59);
              }
              v24 = v67;
              if ( v67 )
              {
LABEL_92:
                v67 = 0LL;
                ((void (__fastcall *)(struct IInspectable *))v24->lpVtbl->Release)(v24);
              }
              return 0LL;
            }
            v60 = WindowsGetStringRawBuffer(a2, 0LL);
            if ( CompareStringOrdinal(v60, -1, L"NeedRestart", -1, 0) == 2 )
            {
              v61 = *((_BYTE *)this + 344);
              ResourceStringValue = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
              if ( ResourceStringValue < 0
                || (LOBYTE(v62) = v61,
                    ResourceStringValue = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                                            v62,
                                            a3),
                    ResourceStringValue < 0) )
              {
                *a3 = 0LL;
              }
              if ( ResourceStringValue >= 0 )
                return 0LL;
              v28 = 145LL;
            }
            else
            {
              ResourceStringValue = SystemSettings::DataModel::CSettingBase::GetValue(this, a2, a3);
              if ( ResourceStringValue >= 0 )
                return 0LL;
              v28 = 149LL;
            }
          }
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
      (const char *)(unsigned int)ResourceStringValue);
    return (unsigned int)ResourceStringValue;
  }
  v67 = 0LL;
  v68 = 0LL;
  v7 = 0;
  v8 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = (__int64)v8;
  if ( v8 )
  {
    *v8 = &Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>::`vftable';
    v8[1] = &Windows::Foundation::Collections::IIterable<HSTRING__ *>::`vftable';
    v8[2] = &Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>::`vftable';
    v10 = v8 + 5;
    Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(v8 + 5));
    *(_QWORD *)(v9 + 80) = 1LL;
    *(_QWORD *)v9 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>::`vftable';
    *(_QWORD *)(v9 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>::`vftable'{for `Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>'};
    *(_QWORD *)(v9 + 16) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>'};
    *(_QWORD *)(v9 + 32) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>::`vftable'{for `IWeakReferenceSource'};
    *(_QWORD *)(v9 + 40) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v9 = &Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::`vftable';
    *(_QWORD *)(v9 + 8) = &Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::`vftable'{for `Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>'};
    *(_QWORD *)(v9 + 16) = &Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>'};
    *(_QWORD *)(v9 + 32) = &Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::`vftable'{for `IWeakReferenceSource'};
    *v10 = &Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *(_QWORD *)(v9 + 88) = 0LL;
    *(_DWORD *)(v9 + 96) = 0;
    *(_QWORD *)(v9 + 104) = 0LL;
    *(_DWORD *)(v9 + 120) = 0;
    InitializeSRWLock((PSRWLOCK)(v9 + 128));
    *(_DWORD *)(v9 + 136) = 0;
    *(_QWORD *)(v9 + 144) = 0LL;
    InitializeSRWLock((PSRWLOCK)(v9 + 152));
    InitializeSRWLock((PSRWLOCK)(v9 + 160));
    *(_QWORD *)(v9 + 168) = 0LL;
    v68 = (volatile signed __int64 *)v9;
  }
  else
  {
    v7 = -2147024882;
    v9 = (__int64)v68;
  }
  if ( v7 >= 0 )
  {
    ResourceStringValue = SystemSettings::Speech::DownloadVoicesHelper::DownloadableVoicesCollection(
                            v9,
                            (char *)this + 248);
    v63 = ResourceStringValue;
    v69 = 0;
    Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
             (__int64)v68,
             &v69);
    if ( Size < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x64,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
        (const char *)(unsigned int)Size);
    VoiceDownloadTelemetry::DownloadableVoicesEnumerationStatus<long &,unsigned int &>(&v63, &v69);
    if ( ResourceStringValue < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x67,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
        (const char *)(unsigned int)ResourceStringValue);
      v16 = v68;
      if ( v68 )
      {
        v68 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v16);
      }
      v17 = v67;
      if ( v67 )
      {
        v67 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v17->lpVtbl->Release)(v17);
      }
      return (unsigned int)ResourceStringValue;
    }
    v18 = (__int64)v68;
    v19 = v67;
    if ( v67 )
    {
      v67 = 0LL;
      ((void (__fastcall *)(struct IInspectable *))v19->lpVtbl->Release)(v19);
    }
    v20 = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>::QueryInterface(
            v18,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            &v67);
    ResourceStringValue = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x68,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
        (const char *)(unsigned int)v20);
      v21 = v68;
      if ( v68 )
      {
        v68 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v21);
      }
      v22 = v67;
      if ( v67 )
      {
        v67 = 0LL;
        ((void (__fastcall *)(struct IInspectable *))v22->lpVtbl->Release)(v22);
      }
      return (unsigned int)ResourceStringValue;
    }
    v23 = v67;
    v24 = 0LL;
    v67 = 0LL;
    *a3 = v23;
    v25 = v68;
    if ( v68 )
    {
      v68 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v25);
      v24 = v67;
    }
    if ( v24 )
      goto LABEL_92;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x60,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\addvoicesaction.cpp",
    (const char *)(unsigned int)v7);
  v11 = v68;
  if ( v68 )
  {
    v68 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v11);
  }
  v12 = v67;
  if ( v67 )
  {
    v67 = 0LL;
    ((void (__fastcall *)(struct IInspectable *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)v7;
}
