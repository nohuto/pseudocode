/*
 * XREFs of ?DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$as@UILockWidgetManagerExtensionStatics@Widgets@Shell@UI@WindowsUdk@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$LockScreenSettingsListWidgetAdded@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53672489@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@_N@Z
 *     ?AddToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEAUWidgetRendererExtension@56789@_N@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?DefinitionId@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?get@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@234@@impl@winrt@@QEBA@XZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@5@@impl@winrt@@QEBA@I@Z
 *     ?GetDefault@?$consume_WindowsUdk_UI_Shell_Widgets_ILockWidgetManagerExtensionStatics@UILockWidgetManagerExtensionStatics@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@0@Z
 *     ?GetOrderedWidgetInstancesAsync@?$consume_WindowsUdk_UI_Shell_Widgets_ILockWidgetManagerExtension@UILockWidgetManagerExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ
 *     ?Size@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UAppListEntry@Core@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UAppListEntry@Core@ApplicationModel@45@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=8
void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::DoGetValueAsyncWork(
        SystemSettings::Personalization::LockScreenWidgetsList *this)
{
  int v2; // esi
  const char *v3; // r9
  __int64 (__fastcall ***v4)(_QWORD, void *, __int64 *); // rax
  __int64 *v5; // rax
  __int64 *OrderedWidgetInstancesAsync; // rax
  unsigned int v7; // edi
  int v8; // r14d
  int v9; // eax
  winrt::hstring *v10; // rax
  __int64 v11; // [rsp+20h] [rbp-98h] BYREF
  volatile signed __int32 *v12[2]; // [rsp+28h] [rbp-90h] BYREF
  __int64 v13; // [rsp+38h] [rbp-80h] BYREF
  const unsigned __int16 *v14; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v15[32]; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v16[80]; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  __int64 v18; // [rsp+C8h] [rbp+10h] BYREF
  __int64 (__fastcall ***v19)(_QWORD, void *, __int64 *); // [rsp+D0h] [rbp+18h] BYREF
  __int64 v20; // [rsp+D8h] [rbp+20h] BYREF

  v2 = 0;
  LODWORD(v18) = 0;
  v12[0] = (volatile signed __int32 *)L"WindowsUdk.UI.Shell.Widgets.LockWidgetManagerExtension";
  v12[1] = (volatile signed __int32 *)54;
  winrt::param::hstring::hstring((winrt::param::hstring *)v15, (__int64)v12);
  winrt::param::hstring::hstring((winrt::param::hstring *)v16, L"com.microsoft.windows.extensions.xaml.lockcanvas");
  try
  {
    winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory::GetFactory(
      (const struct winrt::param::hstring *)&v19,
      (const struct winrt::param::hstring *)v16,
      (__int64)v15);
    v4 = v19;
    if ( v19 )
    {
      v5 = winrt::Windows::Foundation::IUnknown::as<winrt::WindowsUdk::UI::Shell::Widgets::ILockWidgetManagerExtensionStatics>(
             &v19,
             &v18);
      winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_ILockWidgetManagerExtensionStatics<winrt::WindowsUdk::UI::Shell::Widgets::ILockWidgetManagerExtensionStatics>::GetDefault(
        v5,
        &v11);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v18);
      OrderedWidgetInstancesAsync = winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_ILockWidgetManagerExtension<winrt::WindowsUdk::UI::Shell::Widgets::ILockWidgetManagerExtension>::GetOrderedWidgetInstancesAsync(
                                      &v11,
                                      &v13);
      winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>>,winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>>::get(
        OrderedWidgetInstancesAsync,
        (winrt *)&v20);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v13);
      Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 26));
      v7 = 0;
      v8 = winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::Core::AppListEntry>,winrt::Windows::ApplicationModel::Core::AppListEntry>::Size(&v20);
      while ( v7 != v8 )
      {
        winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>,winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>::GetAt(
          &v20,
          (winrt *)&v18,
          v7);
        v2 |= 1u;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53672489>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53672489>::GetImpl'::`2'::impl) )
        {
          v9 = SystemSettings::Personalization::LockScreenWidgetsList::AddToLockScreenWidgetSetting(
                 this,
                 (struct winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance *)&v18,
                 (SystemSettings::Personalization::LockScreenWidgetsList *)((char *)this + 272),
                 0);
        }
        else
        {
          v9 = SystemSettings::Personalization::LockScreenWidgetsList::AddToLockScreenWidgetSetting(
                 this,
                 (struct winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance *)&v18,
                 0);
        }
        if ( v9 >= 0 )
        {
          v10 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::DefinitionId(
                                    &v18,
                                    v12);
          v14 = winrt::hstring::c_str(v10);
          PersonalizeSettingsTelemetry::LockScreenSettingsListWidgetAdded<unsigned short const *>((__int64 *)&v14);
          winrt::handle_type<winrt::impl::hstring_traits>::close(v12);
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            1033LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)v9);
        }
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v18);
        ++v7;
      }
      SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton(this);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802DA8F8);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v20);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v11);
      v4 = v19;
    }
    if ( v4 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v19);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x415,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      v3);
  }
}
