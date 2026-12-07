/*
 * XREFs of ?GetNamedValue@TouchKeyboardSystemIconListItem@NotificationsDataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z
 *     ??1?$com_ptr_t@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$MakeAllocator@VCBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetGlyph@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z
 *     ?GetNamedValue@TrayScaInfo@NotificationsDataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem::GetNamedValue(
        SystemSettings::NotificationsDataModel::TouchKeyboardSystemIconListItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  __int64 v7; // rbx
  HSTRING v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdi
  int v12; // edi
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  const unsigned __int16 **v15; // rdi
  int v16; // r14d
  int v17; // eax
  __int64 v19; // rdx
  const unsigned __int16 *v20; // r8
  __int64 v21; // rdi
  __int64 (__fastcall *v22)(__int64, HSTRING *); // rbx
  int String; // eax
  unsigned int v24; // ebx
  __int64 v25; // rdx
  bool IsHstringEqual; // al
  SystemSettings::NotificationsDataModel::TrayScaInfo *v27; // rdi
  int NamedValue; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  HSTRING v30; // [rsp+50h] [rbp+30h] BYREF
  __int64 v31; // [rsp+58h] [rbp+38h] BYREF

  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D1A30, v6) )
    {
      v30 = 0LL;
      v21 = *((_QWORD *)this + 26);
      v22 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v21 + 72LL);
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        &v30,
        0LL);
      String = v22(v21, &v30);
      v24 = String;
      if ( String < 0 )
      {
        v25 = 100LL;
LABEL_29:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v25,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\touchkeyboardsystemiconlistitem.cpp",
          (const char *)(unsigned int)String);
        Windows::Internal::String::~String(&v30);
        return v24;
      }
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v30, a3);
      v24 = String;
      if ( String < 0 )
      {
        v25 = 101LL;
        goto LABEL_29;
      }
    }
    else
    {
      IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802D1A20, v20);
      v27 = (SystemSettings::NotificationsDataModel::TrayScaInfo *)*((_QWORD *)this + 26);
      if ( !IsHstringEqual )
      {
        NamedValue = SystemSettings::NotificationsDataModel::TrayScaInfo::GetNamedValue(v27, a2, a3);
        v24 = NamedValue;
        if ( NamedValue >= 0 )
        {
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          111LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\touchkeyboardsystemiconlistitem.cpp",
          (const char *)(unsigned int)NamedValue);
        return v24;
      }
      v30 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        &v30,
        0LL);
      String = SystemSettings::NotificationsDataModel::TrayScaInfo::GetGlyph(v27, &v30);
      v24 = String;
      if ( String < 0 )
      {
        v25 = 106LL;
        goto LABEL_29;
      }
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v30, a3);
      v24 = String;
      if ( String < 0 )
      {
        v25 = 107LL;
        goto LABEL_29;
      }
    }
    Windows::Internal::String::~String(&v30);
    return 0LL;
  }
  v7 = 0LL;
  v31 = 0LL;
  v8 = (HSTRING)operator new(176LL, (const struct std::nothrow_t *)&std::nothrow);
  v30 = v8;
  v11 = 0LL;
  if ( v8 )
  {
    v11 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>(
            (__int64)v8,
            v9,
            v10);
    v30 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>::~MakeAllocator<SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting>((void **)&v30);
  if ( v11 )
  {
    v7 = v11;
    v31 = v11;
    v12 = 0;
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v12 < 0 )
  {
    v13 = (unsigned int)v12;
    v14 = 87LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\touchkeyboardsystemiconlistitem.cpp",
      (const char *)v13);
LABEL_23:
    wil::com_ptr_t<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>,wil::err_returncode_policy>(&v31);
    return (unsigned int)v12;
  }
  v15 = (const unsigned __int16 **)off_1802ADAE8;
  do
  {
    v30 = 0LL;
    v16 = SystemSettings::DataModel::PropValueHelper::CreateString(*v15, (struct IInspectable **)&v30);
    if ( v16 < 0 )
    {
      v19 = 91LL;
      goto LABEL_22;
    }
    v16 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
            v7,
            0,
            (__int64)v30,
            1);
    if ( v16 < 0 )
    {
      v19 = 92LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\touchkeyboardsystemiconlistitem.cpp",
        (const char *)(unsigned int)v16);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v30);
      v12 = v16;
      goto LABEL_23;
    }
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v30);
    ++v15;
  }
  while ( v15 != (const unsigned __int16 **)&off_1802ADB00 );
  if ( v7 )
  {
    v17 = Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>>(
            v7,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v12 = v17;
    if ( v17 < 0 )
    {
      v13 = (unsigned int)v17;
      v14 = 95LL;
      goto LABEL_16;
    }
  }
  else
  {
    *a3 = 0LL;
  }
  wil::com_ptr_t<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>,wil::err_returncode_policy>::~com_ptr_t<Windows::Foundation::Collections::Internal::AgileObservableVector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>>,wil::err_returncode_policy>(&v31);
  return 0LL;
}
