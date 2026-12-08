/*
 * XREFs of ?GetHistory@CAccountPictureSetting@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetSortedAccountHistory@@YAJPEAV?$CCoSimpleArray@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem2@@@WRL@Microsoft@@@@@@@Z
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RemoveUserTileMRU@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 *     memmove_0
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CAccountPictureSetting::GetHistory(
        SystemSettings::DataModel::CAccountPictureSetting *this,
        struct IInspectable **a2)
{
  int SortedAccountHistory; // ebx
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rdx
  struct IInspectable *v12; // rax
  void *v13; // rdi
  unsigned __int64 v14; // r14
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, __int64, unsigned __int16 **); // rbx
  unsigned __int16 *v18; // [rsp+20h] [rbp-40h] BYREF
  __int64 v19; // [rsp+28h] [rbp-38h]
  __int64 v20; // [rsp+30h] [rbp-30h]
  __int64 v21; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v22; // [rsp+40h] [rbp-20h]
  __int64 v23; // [rsp+48h] [rbp-18h]
  __int64 v24; // [rsp+50h] [rbp-10h]
  RTL_SRWLOCK v25; // [rsp+98h] [rbp+38h] BYREF
  struct IInspectable *v26; // [rsp+A0h] [rbp+40h] BYREF

  *a2 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  SortedAccountHistory = GetSortedAccountHistory(&v21);
  if ( SortedAccountHistory >= 0 )
  {
    v7 = v22;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_RemoveUserTileMRU>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RemoveUserTileMRU>::GetImpl'::`2'::impl,
      1u,
      v5,
      v6);
    if ( v7 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( v7 >= (*(unsigned int (__fastcall **)(SystemSettings::DataModel::CAccountPictureSetting *))(*(_QWORD *)this + 272LL))(this) )
    {
      v8 = (*(unsigned int (__fastcall **)(SystemSettings::DataModel::CAccountPictureSetting *))(*(_QWORD *)this + 272LL))(this);
    }
    else
    {
      v8 = v7;
    }
    v9 = v8;
    v10 = v22;
    while ( v9 < v7 )
    {
      if ( v8 >= v10 )
      {
        SortedAccountHistory = -2147316575;
        goto LABEL_30;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(v21 + 8 * v8));
      v11 = v22;
      if ( v8 != v22 - 1 )
      {
        memmove_0((void *)(v21 + 8 * v8), (const void *)(v21 + 8 * v8 + 8), 8 * (v22 - v8) - 8);
        v11 = v22;
      }
      v10 = v11 - 1;
      v22 = v10;
      ++v9;
    }
    v25.Ptr = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v25);
    v25.Ptr = 0LL;
    SortedAccountHistory = 0;
    v12 = (struct IInspectable *)operator new(176LL, (const struct std::nothrow_t *)&std::nothrow);
    v26 = v12;
    v13 = 0LL;
    if ( v12 )
    {
      v13 = (void *)Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v12);
      v26 = 0LL;
    }
    Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v26);
    if ( v13 )
    {
      v25.Ptr = v13;
    }
    else
    {
      SortedAccountHistory = -2147024882;
    }
    if ( SortedAccountHistory >= 0 )
    {
      v14 = 0LL;
      while ( v14 < v8 )
      {
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        v15 = *(_QWORD *)(v21 + 8 * v14);
        v16 = *(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 **))(*(_QWORD *)v15 + 40LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        v19 = -1LL;
        v20 = -1LL;
        SortedAccountHistory = v16(v15, 2147647488LL, &v18);
        if ( SortedAccountHistory >= 0 )
        {
          v26 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
          SortedAccountHistory = SystemSettings::DataModel::PropValueHelper::CreateString(v18, &v26);
          if ( SortedAccountHistory >= 0 )
          {
            SortedAccountHistory = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                                     (__int64)v25.Ptr,
                                     0,
                                     (__int64)v26,
                                     1);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
        ++v14;
        if ( SortedAccountHistory < 0 )
        {
          goto LABEL_29;
        }
      }
      SortedAccountHistory = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>>(
                               (__int64)v25.Ptr,
                               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                               (struct IInspectable *)a2);
    }
LABEL_29:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v25);
  }
LABEL_30:
  CTSimpleArray<Microsoft::WRL::ComPtr<IExtensionListItem>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IExtensionListItem>>>::RemoveAll((__int64)&v21);
  return (unsigned int)SortedAccountHistory;
}
