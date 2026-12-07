/*
 * XREFs of ?AppendToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 * Callers:
 *     ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 * Callees:
 *     ??$as@UILockWidgetManagerExtensionStatics@Widgets@Shell@UI@WindowsUdk@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 *     ??$LockScreenSettingsListNewWidgetAdded@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??8winrt@@YA_NAEBUhstring@0@0@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53672489@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@_N@Z
 *     ?AddToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEAUWidgetRendererExtension@56789@_N@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?DefinitionId@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?get@?$consume_Windows_Foundation_IAsyncOperation@U?$IAsyncOperation@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@234@@impl@winrt@@QEBA@XZ
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@5@@impl@winrt@@QEBA@I@Z
 *     ?GetDefault@?$consume_WindowsUdk_UI_Shell_Widgets_ILockWidgetManagerExtensionStatics@UILockWidgetManagerExtensionStatics@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetFactory@ExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@SA@AEBUhstring@param@5@0@Z
 *     ?GetOrderedWidgetInstancesAsync@?$consume_WindowsUdk_UI_Shell_Widgets_ILockWidgetManagerExtension@UILockWidgetManagerExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Id@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Size@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UAppListEntry@Core@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@UAppListEntry@Core@ApplicationModel@45@@impl@winrt@@QEBA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=8
void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::AppendToLockScreenWidgetSetting(
        SystemSettings::Personalization::LockScreenWidgetsList *this,
        const struct winrt::hstring *a2)
{
  int v4; // r14d
  const char *v5; // r9
  __int64 (__fastcall ***v6)(_QWORD, void *, __int64 *); // rax
  __int64 *v7; // rax
  __int64 *OrderedWidgetInstancesAsync; // rax
  unsigned int v9; // edi
  int v10; // r15d
  _QWORD *v11; // rax
  bool v12; // bl
  int v13; // eax
  winrt::hstring *v14; // rax
  __int64 v15; // [rsp+20h] [rbp-98h] BYREF
  volatile signed __int32 *v16; // [rsp+28h] [rbp-90h] BYREF
  volatile signed __int32 *v17[2]; // [rsp+30h] [rbp-88h] BYREF
  __int64 v18; // [rsp+40h] [rbp-78h] BYREF
  _BYTE v19[32]; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v20[40]; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  __int64 v22; // [rsp+D0h] [rbp+18h] BYREF
  __int64 (__fastcall ***v23)(_QWORD, void *, __int64 *); // [rsp+D8h] [rbp+20h] BYREF

  v4 = 0;
  LODWORD(v22) = 0;
  v17[0] = (volatile signed __int32 *)L"WindowsUdk.UI.Shell.Widgets.LockWidgetManagerExtension";
  v17[1] = (volatile signed __int32 *)54;
  winrt::param::hstring::hstring((winrt::param::hstring *)v19, (__int64)v17);
  winrt::param::hstring::hstring((winrt::param::hstring *)v20, L"com.microsoft.windows.extensions.xaml.lockcanvas");
  try
  {
    winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory::GetFactory(
      (const struct winrt::param::hstring *)&v23,
      (const struct winrt::param::hstring *)v20,
      (__int64)v19);
    v6 = v23;
    if ( v23 )
    {
      v7 = winrt::Windows::Foundation::IUnknown::as<winrt::WindowsUdk::UI::Shell::Widgets::ILockWidgetManagerExtensionStatics>(
             &v23,
             &v22);
      winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_ILockWidgetManagerExtensionStatics<winrt::WindowsUdk::UI::Shell::Widgets::ILockWidgetManagerExtensionStatics>::GetDefault(
        v7,
        &v18);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v22);
      OrderedWidgetInstancesAsync = winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_ILockWidgetManagerExtension<winrt::WindowsUdk::UI::Shell::Widgets::ILockWidgetManagerExtension>::GetOrderedWidgetInstancesAsync(
                                      &v18,
                                      &v16);
      winrt::impl::consume_Windows_Foundation_IAsyncOperation<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>>,winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>>::get(
        OrderedWidgetInstancesAsync,
        (winrt *)&v15);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>((__int64 *)&v16);
      v9 = 0;
      v10 = winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::Windows::ApplicationModel::Core::AppListEntry>,winrt::Windows::ApplicationModel::Core::AppListEntry>::Size(&v15);
      while ( v9 != v10 )
      {
        winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>,winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>::GetAt(
          &v15,
          (winrt *)&v22,
          v9);
        v4 |= 1u;
        v11 = winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::Id(
                &v22,
                v17);
        v12 = winrt::operator==((__int64)v11, (__int64 *)a2);
        winrt::handle_type<winrt::impl::hstring_traits>::close(v17);
        if ( v12 )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_53672489>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_53672489>::GetImpl'::`2'::impl) )
          {
            v13 = SystemSettings::Personalization::LockScreenWidgetsList::AddToLockScreenWidgetSetting(
                    this,
                    (struct winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance *)&v22,
                    (SystemSettings::Personalization::LockScreenWidgetsList *)((char *)this + 272),
                    1);
          }
          else
          {
            v13 = SystemSettings::Personalization::LockScreenWidgetsList::AddToLockScreenWidgetSetting(
                    this,
                    (struct winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance *)&v22,
                    1);
          }
          if ( v13 >= 0 )
          {
            v14 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::DefinitionId(
                                      &v22,
                                      &v16);
            v17[0] = (volatile signed __int32 *)winrt::hstring::c_str(v14);
            PersonalizeSettingsTelemetry::LockScreenSettingsListNewWidgetAdded<unsigned short const *>((__int64 *)v17);
            winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1133LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
              (const char *)(unsigned int)v13);
          }
          winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v22);
          break;
        }
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v22);
        ++v9;
      }
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v15);
      winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v18);
      v6 = v23;
    }
    if ( v6 )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v23);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x476,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      v5);
  }
}
