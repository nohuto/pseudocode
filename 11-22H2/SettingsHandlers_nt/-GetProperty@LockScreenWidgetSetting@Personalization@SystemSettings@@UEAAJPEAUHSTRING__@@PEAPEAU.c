/*
 * XREFs of ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801469D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800259F8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180026A00 (-GetValue@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180028EA8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x18002B578 (--$CopyTo@UIInspectable@@@-$ComPtr@VTextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800395F8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800771E8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18007FDD8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x18008BF40 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x180102348 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1801068CC (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ??$LockScreenUserClickedCustomizeWidget@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z @ 0x1801374D4 (--$LockScreenUserClickedCustomizeWidget@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ??$LockScreenWidgetCustomizationContentRenderFailed@PEBGW4RenderFailedReasons@PersonalizationTelemetryTypes@@@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG$$QEAW4RenderFailedReasons@PersonalizationTelemetryTypes@@@Z @ 0x180137624 (--$LockScreenWidgetCustomizationContentRenderFailed@PEBGW4RenderFailedReasons@PersonalizationTel.c)
 *     ??$LockScreenWidgetCustomizeViewCreated@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z @ 0x180137720 (--$LockScreenWidgetCustomizeViewCreated@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ??$start@V?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@0@XZ @ 0x18013CF40 (--$start@V-$tip_test@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details.c)
 *     ??0UISettings@ViewManagement@UI@Windows@winrt@@QEAA@XZ @ 0x18013EA9C (--0UISettings@ViewManagement@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18013F270 (--1-$com_ptr_t@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x18013F8B4 (--1-$test_data_control@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@detai.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180140390 (--4-$com_ptr_t@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@@1@XZ @ 0x180140754 (--C-$tip_test@V-$merged_data@U_tip_LockScreenSettingsWidgetCustomizationTest@@U1@@details@tip2@@.c)
 *     ?CreateInstance@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@PEAPEAV123@@Z @ 0x180142F80 (-CreateInstance@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@SAJPEAVLockScreen.c)
 *     ?CreateInstance@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@PEAPEAV123@@Z @ 0x180143058 (-CreateInstance@LockScreenWidgetMoveUpButton@Personalization@SystemSettings@@SAJPEAVLockScreenWi.c)
 *     ?CreateInstance@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@PEAPEAV123@@Z @ 0x1801431DC (-CreateInstance@LockScreenWidgetRemoveButton@Personalization@SystemSettings@@SAJPEAVLockScreenWi.c)
 *     ?CreateViewWithDimensions@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetRendererExtension@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUWidgetInstance@Widgets@Shell@UI@WindowsUdk@3@AEBUSize@Foundation@Windows@3@@Z @ 0x180143950 (-CreateViewWithDimensions@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetRendererExtension@UIWidge.c)
 *     ?IconStream@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA?AUIRandomAccessStreamReference@Streams@Storage@Windows@winrt@@XZ @ 0x1801496F8 (-IconStream@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA-AUIRandomAccessStreamRe.c)
 *     ?NotifyCustomizationRequested@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x18014CBF0 (-NotifyCustomizationRequested@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA-AUfir.c)
 *     ?NotifyWidgetCustomizationExit@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x18014CF08 (-NotifyWidgetCustomizationExit@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAA-AUfi.c)
 *     ?Size@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801501EC (-Size@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shell@UI@Wi.c)
 *     ?TextScaleFactor@?$consume_Windows_UI_ViewManagement_IUISettings2@UUISettings@ViewManagement@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18015174C (-TextScaleFactor@-$consume_Windows_UI_ViewManagement_IUISettings2@UUISettings@ViewManagement@UI@.c)
 *     ?WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180152E08 (-WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_strin.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_53672489@@@details@wil@@QEAA_NXZ @ 0x18015380C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_53672489@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55963148@@@details@wil@@QEAA_NXZ @ 0x1801538FC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55963148@@@details@wil@@QEAA_NXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ @ 0x18015A5C8 (-unconditional_release_ref@-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::GetProperty(
        SystemSettings::Personalization::LockScreenWidgetSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // r8
  int v8; // eax
  int String; // ebx
  struct SystemSettings::Personalization::LockScreenWidgetMoveDownButton **v10; // rcx
  struct SystemSettings::Personalization::LockScreenWidgetMoveDownButton **v12; // rcx
  const unsigned __int16 *v13; // r8
  const WCHAR *v14; // rcx
  __int64 v15; // rdx
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  char v18; // al
  _QWORD *v19; // rax
  void **v20; // rax
  signed int v21; // eax
  float v22; // xmm6_4
  double v23; // xmm2_8
  float v24; // xmm1_4
  int v25; // ebx
  __int64 v26; // rax
  _WORD *v27; // rbx
  char *v28; // rcx
  unsigned __int64 v29; // r8
  void (__fastcall ***v30)(_QWORD, _QWORD, _QWORD); // rbx
  struct IInspectable *v31; // r14
  struct SystemSettings::Personalization::LockScreenWidgetMoveDownButton *v32; // rax
  struct SystemSettings::Personalization::LockScreenWidgetMoveDownButton *v33; // rax
  _QWORD *v34; // rax
  char v35; // bl
  const unsigned __int16 *v36; // r8
  const unsigned __int16 *v37; // r8
  const unsigned __int16 *v38; // r8
  int v39; // eax
  __int64 v40; // rdx
  const unsigned __int16 *v41; // r8
  const unsigned __int16 *v42; // r8
  const unsigned __int16 *v43; // r8
  unsigned __int16 *v44; // rdi
  int v45; // eax
  unsigned int v46; // r8d
  __int64 v47; // rdx
  const unsigned __int16 *v48; // r8
  const unsigned __int16 *v49; // r8
  char v50; // cl
  const unsigned __int16 *v51; // r8
  unsigned int v52; // r8d
  WCHAR *v53; // rbx
  unsigned int v54; // r8d
  const WCHAR *v55; // rcx
  const unsigned __int16 *v56; // r8
  int v57; // eax
  const unsigned __int16 *v58; // r8
  const WCHAR *v59; // rcx
  const unsigned __int16 *v60; // r8
  const unsigned __int16 *v61; // r8
  const unsigned __int16 *v62; // r8
  const unsigned __int16 *v63; // r8
  const unsigned __int16 *v64; // r8
  unsigned __int16 *v65; // rdi
  unsigned int v66; // r8d
  const unsigned __int16 *v67; // r8
  const unsigned __int16 *v68; // r8
  char v69; // cl
  const unsigned __int16 *v70; // r8
  unsigned int v71; // r8d
  WCHAR *v72; // rbx
  unsigned int v73; // r8d
  const WCHAR *v74; // rcx
  struct SystemSettings::Personalization::LockScreenWidgetMoveDownButton *v75; // [rsp+20h] [rbp-60h] BYREF
  struct SystemSettings::Personalization::LockScreenWidgetMoveDownButton *v76; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v77[8]; // [rsp+30h] [rbp-50h] BYREF
  void (__fastcall ***v78)(_QWORD, __int64 *, struct SystemSettings::Personalization::LockScreenWidgetMoveDownButton **); // [rsp+38h] [rbp-48h] BYREF
  struct IUnknown v79; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v80[32]; // [rsp+48h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  *a3 = 0LL;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_53672489>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_53672489>::GetImpl'::`2'::impl) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC188, v6) )
    {
      SystemSettings::Personalization::LockScreenWidgetSetting::IconStream(this, &v75);
      if ( v75 )
      {
        v76 = v75;
        (*(void (__fastcall **)(struct SystemSettings::Personalization::LockScreenWidgetMoveDownButton *))(*(_QWORD *)v75 + 8LL))(v75);
        v57 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
                &v76,
                (__int64)a3);
        String = v57;
        if ( v57 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5F7,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)v57);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v76);
          v10 = &v75;
          goto LABEL_6;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v76);
      }
      v12 = &v75;
      goto LABEL_134;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC168, v56) )
    {
      v59 = (const WCHAR *)((char *)this + 248);
      if ( *((_QWORD *)this + 34) >= 8uLL )
        v59 = *(const WCHAR **)v59;
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v59, a3, (unsigned int)v58);
      if ( String >= 0 )
        return 0LL;
      v15 = 1532LL;
      goto LABEL_15;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC1D8, v58) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
      if ( String >= 0 )
        return 0LL;
      v15 = 1536LL;
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DAA30, v60) )
      {
        v75 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v75);
        v39 = SystemSettings::Personalization::LockScreenWidgetRemoveButton::CreateInstance(this, &v75);
        String = v39;
        if ( v39 < 0 )
        {
          v40 = 1542LL;
          goto LABEL_80;
        }
        v39 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
                &v75,
                (__int64)a3);
        String = v39;
        if ( v39 < 0 )
        {
          v40 = 1543LL;
          goto LABEL_80;
        }
        goto LABEL_160;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC1F8, v61) )
      {
        v75 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v75);
        v39 = SystemSettings::Personalization::LockScreenWidgetMoveUpButton::CreateInstance(this, &v75);
        String = v39;
        if ( v39 < 0 )
        {
          v40 = 1548LL;
          goto LABEL_80;
        }
        v39 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
                &v75,
                (__int64)a3);
        String = v39;
        if ( v39 < 0 )
        {
          v40 = 1549LL;
          goto LABEL_80;
        }
        goto LABEL_160;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC268, v62) )
      {
        v75 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v75);
        v39 = SystemSettings::Personalization::LockScreenWidgetMoveDownButton::CreateInstance(this, &v75);
        String = v39;
        if ( v39 < 0 )
        {
          v40 = 1554LL;
          goto LABEL_80;
        }
        v39 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
                &v75,
                (__int64)a3);
        String = v39;
        if ( v39 < 0 )
        {
          v40 = 1555LL;
          goto LABEL_80;
        }
        goto LABEL_160;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC238, v63) )
      {
        v75 = 0LL;
        v65 = (unsigned __int16 *)((char *)this + 248);
        if ( *((_QWORD *)v65 + 3) >= 8uLL )
          v65 = *(unsigned __int16 **)v65;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          (void **)&v75,
          0LL);
        v45 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                (const WCHAR *)L"SystemSettings_Personalize_LockScreenWidget_AddedWidgetNotificationText",
                (const unsigned __int16 *)&v75,
                (unsigned __int16 **)v65);
        String = v45;
        if ( v45 < 0 )
        {
          v47 = 1561LL;
          goto LABEL_89;
        }
        v45 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v75, a3, v66);
        String = v45;
        if ( v45 < 0 )
        {
          v47 = 1562LL;
          goto LABEL_89;
        }
        goto LABEL_168;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC018, v64) )
      {
        if ( !*((_BYTE *)this + 464) )
          return 0LL;
        String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(1u, a3);
        if ( String < 0 )
        {
          v15 = 1572LL;
          goto LABEL_15;
        }
        goto LABEL_173;
      }
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC000, v67) )
      {
        v69 = *((_BYTE *)this + 465);
        if ( v69 )
        {
          String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v69, a3);
          if ( String < 0 )
          {
            v15 = 1580LL;
            goto LABEL_15;
          }
          goto LABEL_99;
        }
        String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 464), a3);
        if ( String >= 0 )
          return 0LL;
        v15 = 1585LL;
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC080, v68) )
      {
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55963148>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55963148>::GetImpl'::`2'::impl) )
        {
          String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 413), a3);
          if ( String >= 0 )
            return 0LL;
          v15 = 1592LL;
        }
        else
        {
          String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
          if ( String >= 0 )
            return 0LL;
          v15 = 1597LL;
        }
      }
      else
      {
        if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC050, v70) )
        {
          if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55963148>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55963148>::GetImpl'::`2'::impl) )
          {
            v74 = (const WCHAR *)((char *)this + 248);
            if ( *((_QWORD *)this + 34) >= 8uLL )
              v74 = *(const WCHAR **)v74;
            String = SystemSettings::DataModel::PropValueHelper::CreateString(v74, a3, v71);
            if ( String >= 0 )
              return 0LL;
            v15 = 1619LL;
            goto LABEL_15;
          }
          v72 = (WCHAR *)((char *)this + 248);
          if ( !*((_BYTE *)this + 413) )
          {
            if ( *((_QWORD *)this + 34) >= 8uLL )
              v72 = *(WCHAR **)v72;
            String = SystemSettings::DataModel::PropValueHelper::CreateString(v72, a3, v71);
            if ( String >= 0 )
              return 0LL;
            v15 = 1613LL;
            goto LABEL_15;
          }
          v75 = 0LL;
          if ( *((_QWORD *)this + 34) >= 8uLL )
            v72 = *(WCHAR **)v72;
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
            (void **)&v75,
            0LL);
          v45 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
                  (const WCHAR *)L"SystemSettings_Personalize_LockScreenWidget_WidgetDisabledText",
                  (const unsigned __int16 *)&v75,
                  (unsigned __int16 **)v72);
          String = v45;
          if ( v45 < 0 )
          {
            v47 = 1608LL;
            goto LABEL_89;
          }
          v45 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v75, a3, v73);
          String = v45;
          if ( v45 < 0 )
          {
            v47 = 1609LL;
            goto LABEL_89;
          }
          goto LABEL_168;
        }
        String = SystemSettings::DataModel::CSettingBase::GetValue(this, (HSTRING)a2, a3);
        if ( String >= 0 )
          return 0LL;
        v15 = 1624LL;
      }
    }
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)String);
    return (unsigned int)String;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC188, v6) )
  {
    SystemSettings::Personalization::LockScreenWidgetSetting::IconStream(this, &v76);
    if ( v76 )
    {
      v75 = v76;
      (*(void (__fastcall **)(struct SystemSettings::Personalization::LockScreenWidgetMoveDownButton *))(*(_QWORD *)v76 + 8LL))(v76);
      v8 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
             &v75,
             (__int64)a3);
      String = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x542,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)v8);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v75);
        v10 = &v76;
LABEL_6:
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v10);
        return (unsigned int)String;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v75);
    }
    v12 = &v76;
LABEL_134:
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v12);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC168, v7) )
  {
    v14 = (const WCHAR *)((char *)this + 248);
    if ( *((_QWORD *)this + 34) >= 8uLL )
      v14 = *(const WCHAR **)v14;
    String = SystemSettings::DataModel::PropValueHelper::CreateString(v14, a3, (unsigned int)v13);
    if ( String >= 0 )
      return 0LL;
    v15 = 1351LL;
    goto LABEL_15;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC1D8, v13) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC1A0, v16) )
    {
      v18 = *((_BYTE *)this + 409);
      if ( v18 && *((_BYTE *)this + 410) )
      {
        SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit(this, v77);
      }
      else
      {
        if ( !*((_BYTE *)this + 412) && !v18 )
        {
          v19 = (_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId(this, v80);
          if ( v19[3] >= 8uLL )
            v19 = (_QWORD *)*v19;
          v78 = (void (__fastcall ***)(_QWORD, __int64 *, struct SystemSettings::Personalization::LockScreenWidgetMoveDownButton **))v19;
          PersonalizeSettingsTelemetry::LockScreenUserClickedCustomizeWidget<unsigned short const *>((__int64 *)&v78);
          std::wstring::_Tidy_deallocate((__int64)v80);
          v20 = (void **)tip2::start<tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>>(&v78);
          wil::com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>,wil::err_returncode_policy>::operator=(
            (void **)this + 50,
            v20);
          wil::com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>,wil::err_returncode_policy>((void **)&v78);
        }
        if ( (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::Size((char *)this + 384) == 1 )
        {
          v21 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 48) + 88LL))(
                  *((_QWORD *)this + 48),
                  2LL);
          if ( v21 < 0 )
            winrt::throw_hresult(v21);
        }
        v75 = (struct SystemSettings::Personalization::LockScreenWidgetMoveDownButton *)__PAIR64__(
                                                                                          LODWORD(FLOAT_304_0),
                                                                                          LODWORD(FLOAT_300_0));
        v22 = FLOAT_304_0;
        if ( (unsigned int)winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::Size((char *)this + 384) == 4 )
        {
          v22 = FLOAT_462_0;
          *((float *)&v75 + 1) = FLOAT_462_0;
        }
        winrt::Windows::UI::ViewManagement::UISettings::UISettings(&v79);
        v23 = (winrt::impl::consume_Windows_UI_ViewManagement_IUISettings2<winrt::Windows::UI::ViewManagement::UISettings>::TextScaleFactor(&v79)
             - 1.0)
            * 0.5
            + 1.0;
        if ( v23 > 1.0 )
        {
          v24 = v23 * 300.0;
          *(float *)&v75 = v24;
          *((float *)&v75 + 1) = v22 * v23;
        }
        v25 = winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::Size((char *)this + 384);
        *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::operator->(
                       (__int64)this + 400,
                       (__int64 *)&v78)
                  + 264) = v25;
        tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>((void **)&v78);
        v26 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId(this, v80);
        v27 = (_WORD *)v26;
        if ( *(_QWORD *)(v26 + 24) >= 8uLL )
          v27 = *(_WORD **)v26;
        v28 = (char *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::operator->(
                          (__int64)this + 400,
                          (__int64 *)&v78)
                     + 272);
        v29 = -1LL;
        do
          ++v29;
        while ( v27[v29] );
        std::wstring::assign(v28, v27, v29);
        tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>((void **)&v78);
        std::wstring::_Tidy_deallocate((__int64)v80);
        SystemSettings::Personalization::LockScreenWidgetSetting::NotifyCustomizationRequested(this, v77);
        if ( *((_QWORD *)this + 52) )
        {
          winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetRendererExtension<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetRendererExtension>::CreateViewWithDimensions(
            (__int64 *)this + 52,
            &v78,
            (_QWORD *)this + 48,
            &v75);
          v30 = (void (__fastcall ***)(_QWORD, _QWORD, _QWORD))v78;
          if ( v78 )
          {
            v76 = 0LL;
            (**v78)(v78, &winrt::impl::guid_v<IInspectable>, &v76);
            v31 = (struct IInspectable *)v76;
            v75 = v76;
            if ( *a3 != (struct IInspectable *)v76 )
            {
              if ( *a3 )
                winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(a3);
              *a3 = v31;
              if ( v31 )
                ((void (__fastcall *)(struct IInspectable *))v31->lpVtbl->AddRef)(v31);
            }
            *((_BYTE *)this + 409) = 1;
            v32 = (struct SystemSettings::Personalization::LockScreenWidgetMoveDownButton *)SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId(
                                                                                              this,
                                                                                              v80);
            if ( *((_QWORD *)v32 + 3) >= 8uLL )
              v32 = *(struct SystemSettings::Personalization::LockScreenWidgetMoveDownButton **)v32;
            v76 = v32;
            PersonalizeSettingsTelemetry::LockScreenWidgetCustomizeViewCreated<unsigned short const *>((__int64 *)&v76);
            std::wstring::_Tidy_deallocate((__int64)v80);
            if ( v31 )
              winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v75);
          }
          else
          {
            *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::operator->(
                          (__int64)this + 400,
                          (__int64 *)&v76)
                     + 305) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>((void **)&v76);
            LODWORD(v75) = 2;
            v33 = (struct SystemSettings::Personalization::LockScreenWidgetMoveDownButton *)SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId(
                                                                                              this,
                                                                                              v80);
            if ( *((_QWORD *)v33 + 3) >= 8uLL )
              v33 = *(struct SystemSettings::Personalization::LockScreenWidgetMoveDownButton **)v33;
            v76 = v33;
            PersonalizeSettingsTelemetry::LockScreenWidgetCustomizationContentRenderFailed<unsigned short const *,enum PersonalizationTelemetryTypes::RenderFailedReasons>(
              (__int64 *)&v76,
              (int *)&v75);
            std::wstring::_Tidy_deallocate((__int64)v80);
          }
          if ( v30 )
            winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v78);
        }
        else
        {
          LODWORD(v75) = 1;
          v34 = (_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId(this, v80);
          if ( v34[3] >= 8uLL )
            v34 = (_QWORD *)*v34;
          v78 = (void (__fastcall ***)(_QWORD, __int64 *, struct SystemSettings::Personalization::LockScreenWidgetMoveDownButton **))v34;
          PersonalizeSettingsTelemetry::LockScreenWidgetCustomizationContentRenderFailed<unsigned short const *,enum PersonalizationTelemetryTypes::RenderFailedReasons>(
            (__int64 *)&v78,
            (int *)&v75);
          std::wstring::_Tidy_deallocate((__int64)v80);
        }
        v78 = 0LL;
        v35 = winrt::Windows::Foundation::operator==(
                (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this + 52,
                &v78);
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::operator->(
                      (__int64)this + 400,
                      (__int64 *)&v76)
                 + 304) = v35;
        tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsWidgetCustomizationTest,_tip_LockScreenSettingsWidgetCustomizationTest>>((void **)&v76);
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v79);
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E82B0, v17) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 409), a3);
      if ( String < 0 )
      {
        v15 = 1419LL;
        goto LABEL_15;
      }
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC218, v36) )
      return 0LL;
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DAA30, v37) )
    {
      v75 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v75);
      v39 = SystemSettings::Personalization::LockScreenWidgetRemoveButton::CreateInstance(this, &v75);
      String = v39;
      if ( v39 < 0 )
      {
        v40 = 1431LL;
LABEL_80:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v40,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)v39);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v75);
        return (unsigned int)String;
      }
      v39 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
              &v75,
              (__int64)a3);
      String = v39;
      if ( v39 < 0 )
      {
        v40 = 1432LL;
        goto LABEL_80;
      }
LABEL_160:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v75);
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC1F8, v38) )
    {
      v75 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v75);
      v39 = SystemSettings::Personalization::LockScreenWidgetMoveUpButton::CreateInstance(this, &v75);
      String = v39;
      if ( v39 < 0 )
      {
        v40 = 1437LL;
        goto LABEL_80;
      }
      v39 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
              &v75,
              (__int64)a3);
      String = v39;
      if ( v39 < 0 )
      {
        v40 = 1438LL;
        goto LABEL_80;
      }
      goto LABEL_160;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC268, v41) )
    {
      v75 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v75);
      v39 = SystemSettings::Personalization::LockScreenWidgetMoveDownButton::CreateInstance(this, &v75);
      String = v39;
      if ( v39 < 0 )
      {
        v40 = 1443LL;
        goto LABEL_80;
      }
      v39 = Microsoft::WRL::ComPtr<SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse>::CopyTo<IInspectable>(
              &v75,
              (__int64)a3);
      String = v39;
      if ( v39 < 0 )
      {
        v40 = 1444LL;
        goto LABEL_80;
      }
      goto LABEL_160;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC238, v42) )
    {
      v75 = 0LL;
      v44 = (unsigned __int16 *)((char *)this + 248);
      if ( *((_QWORD *)v44 + 3) >= 8uLL )
        v44 = *(unsigned __int16 **)v44;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&v75,
        0LL);
      v45 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
              (const WCHAR *)L"SystemSettings_Personalize_LockScreenWidget_AddedWidgetNotificationText",
              (const unsigned __int16 *)&v75,
              (unsigned __int16 **)v44);
      String = v45;
      if ( v45 < 0 )
      {
        v47 = 1454LL;
LABEL_89:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v47,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)v45);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v75);
        return (unsigned int)String;
      }
      v45 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v75, a3, v46);
      String = v45;
      if ( v45 < 0 )
      {
        v47 = 1455LL;
        goto LABEL_89;
      }
LABEL_168:
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v75);
      return 0LL;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC018, v43) )
    {
      if ( !*((_BYTE *)this + 464) )
        return 0LL;
      String = SystemSettings::DataModel::PropValueHelper::CreateUInt32(1u, a3);
      if ( String < 0 )
      {
        v15 = 1464LL;
        goto LABEL_15;
      }
LABEL_173:
      *((_BYTE *)this + 464) = 0;
      return 0LL;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC000, v48) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC080, v49) )
      {
        if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55963148>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55963148>::GetImpl'::`2'::impl) )
        {
          String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 413), a3);
          if ( String < 0 )
          {
            v15 = 1484LL;
            goto LABEL_15;
          }
        }
        else
        {
          String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
          if ( String < 0 )
          {
            v15 = 1489LL;
            goto LABEL_15;
          }
        }
        return 0LL;
      }
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC050, v51) )
      {
        String = SystemSettings::DataModel::CSettingBase::GetValue(this, (HSTRING)a2, a3);
        if ( String < 0 )
        {
          v15 = 1516LL;
          goto LABEL_15;
        }
        return 0LL;
      }
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_55963148>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55963148>::GetImpl'::`2'::impl) )
      {
        v55 = (const WCHAR *)((char *)this + 248);
        if ( *((_QWORD *)this + 34) >= 8uLL )
          v55 = *(const WCHAR **)v55;
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v55, a3, v52);
        if ( String >= 0 )
          return 0LL;
        v15 = 1511LL;
        goto LABEL_15;
      }
      v53 = (WCHAR *)((char *)this + 248);
      if ( !*((_BYTE *)this + 413) )
      {
        if ( *((_QWORD *)this + 34) >= 8uLL )
          v53 = *(WCHAR **)v53;
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v53, a3, v52);
        if ( String >= 0 )
          return 0LL;
        v15 = 1505LL;
        goto LABEL_15;
      }
      v75 = 0LL;
      if ( *((_QWORD *)this + 34) >= 8uLL )
        v53 = *(WCHAR **)v53;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&v75,
        0LL);
      v45 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
              (const WCHAR *)L"SystemSettings_Personalize_LockScreenWidget_WidgetDisabledText",
              (const unsigned __int16 *)&v75,
              (unsigned __int16 **)v53);
      String = v45;
      if ( v45 < 0 )
      {
        v47 = 1500LL;
        goto LABEL_89;
      }
      v45 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v75, a3, v54);
      String = v45;
      if ( v45 < 0 )
      {
        v47 = 1501LL;
        goto LABEL_89;
      }
      goto LABEL_168;
    }
    v50 = *((_BYTE *)this + 465);
    if ( !v50 )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 464), a3);
      if ( String < 0 )
      {
        v15 = 1477LL;
        goto LABEL_15;
      }
      return 0LL;
    }
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v50, a3);
    if ( String < 0 )
    {
      v15 = 1472LL;
      goto LABEL_15;
    }
LABEL_99:
    *((_BYTE *)this + 465) = 0;
    return 0LL;
  }
  String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 408), a3);
  if ( String < 0 )
  {
    v15 = 1355LL;
    goto LABEL_15;
  }
  return 0LL;
}
