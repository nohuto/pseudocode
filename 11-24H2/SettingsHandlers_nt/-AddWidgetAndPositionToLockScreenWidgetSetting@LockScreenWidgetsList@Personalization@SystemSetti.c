/*
 * XREFs of ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x180199DAC
 * Callers:
 *     ?HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z @ 0x1801A51A0 (-HandleNotification@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXULockScreenWidget.c)
 * Callees:
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18002C9A0 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002E600 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x180038968 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x18003B9FC (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x180040F40 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x180043940 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@2@@Z @ 0x180049640 (-_Assign_grow@-$_Hash_vec@V-$allocator@V-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_s.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E7B8 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056E80 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006CBA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DE1C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18008BE90 (-SetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?complete_without_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x1800DBEB4 (-complete_without_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x1800DDA58 (-start@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18015CDD0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x18016B41C (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x18016C884 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     ??$LockScreenSettingsListNewWidgetAdded@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z @ 0x18018B630 (--$LockScreenSettingsListNewWidgetAdded@PEBG@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG@Z.c)
 *     ??$_Insert_or_assign@AEBIAEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$unordered_map@IU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@U?$hash@I@std@@U?$equal_to@I@4@V?$allocator@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@4@@std@@AEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@std@@@std@@_N@1@AEBIAEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@Z @ 0x18018D374 (--$_Insert_or_assign@AEBIAEAU-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@-$unorde.c)
 *     ??1?$_Hash@V?$_Umap_traits@IU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$_Uhash_compare@IU?$hash@I@std@@U?$equal_to@I@2@@std@@V?$allocator@U?$pair@$$CBIU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@4@$0A@@std@@@std@@QEAA@XZ @ 0x180196AF4 (--1-$_Hash@V-$_Umap_traits@IU-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V-$_Uhash.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180196D34 (--1-$com_ptr_t@V-$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@Uerr_.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x180197564 (--1-$test_data_control@V-$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x1801986A8 (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@1@XZ @ 0x18019871C (--C-$tip_test@V-$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@tip2@.c)
 *     ?CreateInstance@LockScreenWidgetSetting@Personalization@SystemSettings@@SAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEAUWidgetRendererExtension@56789@PEAPEAV123@_N3@Z @ 0x18019C924 (-CreateInstance@LockScreenWidgetSetting@Personalization@SystemSettings@@SAJAEAUWidgetInstance@Wi.c)
 *     ?GetConnectionCost@?$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProfile@Connectivity@Networking@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18019D060 (-GetConnectionCost@-$consume_Windows_Networking_Connectivity_IConnectionProfile@UIConnectionProf.c)
 *     ?DeleteWidgetInstanceAndClearProperties@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AUfire_and_forget@winrt@@XZ @ 0x18019DBAC (-DeleteWidgetInstanceAndClearProperties@LockScreenWidgetSetting@Personalization@SystemSettings@@.c)
 *     ?GetProperties@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x1801A13F0 (-GetProperties@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtens.c)
 *     ?GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA?AUWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ @ 0x1801A4444 (-GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA-AUWidgetCan.c)
 *     ?GetWidgetInstanceFromCanvas@LockScreenWidgetSetting@Personalization@SystemSettings@@SA?AUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEBUhstring@9@@Z @ 0x1801A48B0 (-GetWidgetInstanceFromCanvas@LockScreenWidgetSetting@Personalization@SystemSettings@@SA-AUWidget.c)
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z @ 0x1801A6968 (-Insert@-$consume_Windows_Foundation_Collections_IMap@U-$IMap@Uhstring@winrt@@U12@@Collections@F.c)
 *     ?ReloadLockScreenWidgetsList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@AEBUhstring@5@@Z @ 0x1801AD504 (-ReloadLockScreenWidgetsList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAA-AUfire_a.c)
 *     ?SetPositionPropertyForWidget@Personalization@SystemSettings@@YA_NU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@I@Z @ 0x1801AEC8C (-SetPositionPropertyForWidget@Personalization@SystemSettings@@YA_NU-$com_ptr@UISettingItem@DataM.c)
 *     ?SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ @ 0x1801AF678 (-SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ.c)
 *     ?WidgetCountWithoutRec@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_K@Z @ 0x1801B28D0 (-WidgetCountWithoutRec@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1801B367C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_55707948@@@details@wil@@QEAA_NW4R.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ @ 0x1801B3864 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64032031@@@details@wil@@QEAA_NXZ @ 0x1801B3A48 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_64032031@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@details@wil@@QEAA_NXZ @ 0x1801B3B0C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2@@@de.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x1801B48B0 (-ensure_data@-$tip_test@V-$merged_data@U_tip_LockScreenSettingsListAddWidgetTest@@U1@@details@ti.c)
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ @ 0x1801B7CD8 (-unconditional_release_ref@-$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ.c)
 *     ?GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ @ 0x1801E40EC (-GetInstance@LockScreenWidgetsSingleton@Personalization@SystemSettings@@SAPEAV123@XZ.c)
 *     ?EmitCurationSnapshot@LockScreenHelper@Personalization@SystemSettings@@SAXAEBV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBG@Z @ 0x1801E517C (-EmitCurationSnapshot@LockScreenHelper@Personalization@SystemSettings@@SAXAEBV-$ComPtr@V-$AgileO.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=19
void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::AddWidgetAndPositionToLockScreenWidgetSetting(
        SystemSettings::Personalization::LockScreenWidgetsList *this,
        const struct winrt::hstring *a2)
{
  const struct winrt::hstring *v2; // r14
  SystemSettings::Personalization::LockScreenWidgetsList *v3; // r13
  _QWORD *v4; // rax
  int v5; // eax
  struct SystemSettings::Personalization::LockScreenWidgetSetting *v6; // r14
  volatile signed __int32 *v7; // rsi
  const WCHAR *v8; // rax
  int Size; // eax
  __int64 *v10; // rax
  __int64 v11; // rbx
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *Instance; // r15
  unsigned __int64 v13; // r15
  int v14; // eax
  volatile signed __int32 *v15; // rbx
  unsigned int j; // edi
  int v17; // eax
  int v18; // eax
  volatile signed __int32 *v19; // rdi
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v20; // rax
  int v21; // eax
  unsigned int k; // ebx
  int v23; // eax
  int v24; // eax
  int v25; // eax
  unsigned int i; // ebx
  int v27; // eax
  __int64 *v28; // rax
  int v29; // edi
  unsigned int v30; // eax
  int v31; // eax
  volatile signed __int32 *v32; // rbx
  int v33; // eax
  SystemSettings::Personalization::LockScreenWidgetsSingleton *v34; // rax
  unsigned int v35; // ebx
  unsigned int v36; // r15d
  int v37; // eax
  volatile signed __int32 *v38; // r15
  _QWORD *v39; // rax
  __int64 *v40; // rbx
  volatile signed __int32 *v41; // rdi
  int v42; // eax
  winrt::hstring *ConnectionCost; // rax
  wil *v44; // rcx
  unsigned int v45; // r15d
  volatile signed __int32 *v46; // r15
  char v47; // r15
  unsigned int v48; // r8d
  unsigned int v49; // r8d
  char v50; // si
  __int64 v51; // rdi
  struct SystemSettings::Personalization::LockScreenWidgetsSingleton *v52; // rbx
  __int64 v53; // rbx
  unsigned int v54; // r8d
  unsigned int v55; // r8d
  unsigned int v56; // r8d
  int v57; // ebx
  const char *v58; // r9
  int v59; // [rsp+20h] [rbp-178h]
  int v60; // [rsp+20h] [rbp-178h]
  char v61; // [rsp+30h] [rbp-168h] BYREF
  char v62; // [rsp+31h] [rbp-167h]
  volatile signed __int32 *v63; // [rsp+38h] [rbp-160h] BYREF
  volatile signed __int32 *v64; // [rsp+40h] [rbp-158h] BYREF
  char v65; // [rsp+48h] [rbp-150h]
  void *v66; // [rsp+50h] [rbp-148h] BYREF
  volatile signed __int32 *v67; // [rsp+58h] [rbp-140h] BYREF
  void *v68; // [rsp+60h] [rbp-138h] BYREF
  WCHAR *v69; // [rsp+68h] [rbp-130h] BYREF
  struct SystemSettings::Personalization::LockScreenWidgetSetting *v70; // [rsp+70h] [rbp-128h] BYREF
  __int64 v71; // [rsp+78h] [rbp-120h] BYREF
  WCHAR *v72; // [rsp+80h] [rbp-118h] BYREF
  const struct winrt::hstring *v73; // [rsp+88h] [rbp-110h]
  SystemSettings::Personalization::LockScreenWidgetsList *v74; // [rsp+90h] [rbp-108h]
  const struct winrt::hstring *v75; // [rsp+98h] [rbp-100h]
  __int64 v76; // [rsp+A0h] [rbp-F8h] BYREF
  __int64 *v77; // [rsp+A8h] [rbp-F0h]
  __int64 v78; // [rsp+B0h] [rbp-E8h]
  __int64 v79; // [rsp+B8h] [rbp-E0h] BYREF
  __int128 v80; // [rsp+C0h] [rbp-D8h]
  __int64 v81; // [rsp+D0h] [rbp-C8h]
  __int64 v82; // [rsp+D8h] [rbp-C0h]
  _OWORD v83[2]; // [rsp+E0h] [rbp-B8h] BYREF
  __int64 v84[4]; // [rsp+100h] [rbp-98h] BYREF
  _BYTE v85[32]; // [rsp+120h] [rbp-78h] BYREF
  void *v86[4]; // [rsp+140h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v2 = a2;
  v73 = a2;
  v3 = this;
  v74 = this;
  v75 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
  v68 = 0LL;
  v4 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::ensure_data(&v68);
  tip2::details::shared_data<0,0,0>::start(*v4 + 8LL, v83);
  try
  {
    v65 = 0;
    v62 = 0;
    if ( !*((_QWORD *)v3 + 26) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1667LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)0x8000FFFFLL,
        v59);
    SystemSettings::Personalization::LockScreenWidgetSetting::GetWidgetInstanceFromCanvas(&v71, v2);
    if ( !v71 )
    {
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                    (__int64)&v68,
                    (__int64 *)&v69)
               + 276) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>((void **)&v69);
      goto LABEL_100;
    }
    v70 = 0LL;
    v5 = SystemSettings::Personalization::LockScreenWidgetSetting::CreateInstance(
           (struct winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance *)&v71,
           (SystemSettings::Personalization::LockScreenWidgetsList *)((char *)v3 + 272),
           &v70,
           1,
           0);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1675LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)(unsigned int)v5);
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                    (__int64)&v68,
                    (__int64 *)&v69)
               + 277) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>((void **)&v69);
      v6 = v70;
      goto LABEL_97;
    }
    v6 = v70;
    if ( v70 )
    {
      v72 = 0LL;
      (**(void (__fastcall ***)(struct SystemSettings::Personalization::LockScreenWidgetSetting *, void *, const WCHAR **))v70)(
        v70,
        &winrt::impl::guid_v<SystemSettings::DataModel::ISettingItem>,
        (const WCHAR **)&v72);
      v7 = (volatile signed __int32 *)v72;
      v69 = v72;
      v8 = v72;
    }
    else
    {
      v7 = 0LL;
      v69 = 0LL;
      v8 = 0LL;
    }
    if ( !v8 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1678LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)0x80004002LL,
        v60);
    LODWORD(v67) = 0;
    Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
             *((_QWORD *)v3 + 26),
             &v67);
    if ( Size < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1681LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)(unsigned int)Size,
        v60);
    v10 = tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
            (__int64)&v68,
            (__int64 *)&v64);
    v11 = (unsigned int)v67;
    *(_DWORD *)(*v10 + 272) = (_DWORD)v67;
    tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>((void **)&v64);
    Instance = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
    v13 = *((_QWORD *)Instance + 33);
    if ( v13 >= 4 )
      goto LABEL_95;
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_58146768>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_58146768>::GetImpl'::`2'::impl) )
    {
      if ( v11 == v13 )
      {
        v24 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                *((_QWORD *)v3 + 26),
                0,
                v7,
                1);
        if ( v24 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1745LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)v24,
            v60);
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                      (__int64)&v68,
                      (__int64 *)&v64)
                 + 278) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>((void **)&v64);
        v65 = 1;
        LODWORD(v66) = 0;
        v25 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
                *((_QWORD *)v3 + 26),
                &v66);
        if ( v25 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1752LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)v25,
            v60);
        for ( i = 0; i < (unsigned int)v66; ++i )
        {
          v64 = 0LL;
          v27 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                  *((_QWORD *)v3 + 26),
                  i,
                  &v64);
          if ( v27 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              1756LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
              (const char *)(unsigned int)v27,
              v60);
          v63 = v64;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v63);
          if ( (unsigned __int8)SystemSettings::Personalization::SetPositionPropertyForWidget(&v63, i) )
          {
            *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                          (__int64)&v68,
                          (__int64 *)&v67)
                     + 280) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>((void **)&v67);
          }
          if ( v64 )
            winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v64);
        }
        goto LABEL_95;
      }
      LODWORD(v76) = 0;
      v77 = 0LL;
      v78 = 0LL;
      v28 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x20uLL);
      *v28 = (__int64)v28;
      v28[1] = (__int64)v28;
      v77 = v28;
      v79 = 0LL;
      v80 = 0LL;
      v81 = 7LL;
      v82 = 8LL;
      LODWORD(v76) = 1065353216;
      std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback *>>,std::_Iterator_base0>>>::_Assign_grow(
        (__int64)&v79,
        0x10uLL,
        (unsigned __int64)v28);
      v61 = 0;
      v29 = 0;
      LODWORD(v66) = 0;
      v30 = 0;
      while ( 1 )
      {
        if ( v30 >= (unsigned int)v11 )
          goto LABEL_94;
        v63 = 0LL;
        v31 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                *((_QWORD *)v3 + 26),
                v29,
                &v63);
        if ( v31 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            1773LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)v31,
            v60);
        v32 = v63;
        if ( v63 )
        {
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
          if ( *((_BYTE *)v32 + 414)
            || (wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl),
                *((_BYTE *)v32 + 415)) )
          {
            v33 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::SetAt(
                    *((_QWORD *)v3 + 26),
                    v29,
                    (__int64)v7);
            if ( v33 < 0 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                1778LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                (const char *)(unsigned int)v33,
                v60);
            *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                          (__int64)&v68,
                          (__int64 *)&v64)
                     + 279) = 1;
            tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>((void **)&v64);
            v62 = 1;
            v34 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
            SystemSettings::Personalization::LockScreenWidgetsSingleton::WidgetCountWithoutRec(v34, v13 + 1);
            wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
            if ( !*((_BYTE *)v32 + 415)
              && *((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 237) )
            {
              v36 = (unsigned int)v67;
            }
            else
            {
              v61 = 1;
              std::unordered_map<unsigned int,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::_Insert_or_assign<unsigned int const &,winrt::com_ptr<SystemSettings::DataModel::ISettingItem> &>(
                (float *)&v76,
                (__int64)v83,
                (unsigned __int8 *)&v66,
                (__int64 *)&v63);
              v35 = (unsigned int)v66;
              while ( 1 )
              {
                LODWORD(v66) = ++v35;
                v36 = (unsigned int)v67;
                if ( v35 >= (unsigned int)v67 )
                  break;
                v64 = 0LL;
                v37 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                        *((_QWORD *)v3 + 26),
                        v35,
                        &v64);
                if ( v37 < 0 )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    1791LL,
                    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                    (const char *)(unsigned int)v37,
                    v60);
                v38 = v64;
                if ( v64 )
                {
                  wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
                  if ( *((_BYTE *)v38 + 415)
                    || (wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl),
                        *((_BYTE *)v38 + 414)) )
                  {
                    std::unordered_map<unsigned int,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::_Insert_or_assign<unsigned int const &,winrt::com_ptr<SystemSettings::DataModel::ISettingItem> &>(
                      (float *)&v76,
                      (__int64)v83,
                      (unsigned __int8 *)&v66,
                      (__int64 *)&v64);
                    v35 = (unsigned int)v66;
                  }
                }
                if ( v64 )
                  winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v64);
              }
            }
            if ( v63 )
              winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v63);
            if ( v29 >= 0 )
            {
              SystemSettings::Personalization::LockScreenHelper::GetWidgetCanvasExtensionForLock(&v64);
              if ( v64 )
              {
                *(_QWORD *)&v83[0] = *(_QWORD *)v73;
                winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetCanvasExtension>::GetProperties(
                  &v64,
                  &v63,
                  v83);
                v39 = std::to_wstring(v86, v29);
                std::wstring::operator std::basic_string_view<unsigned short>(v39, v83);
                v84[0] = *winrt::hstring::hstring(&v66, (__int64)v83);
                winrt::param::hstring::hstring((winrt::param::hstring *)v85, L"position");
                winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Insert(
                  &v63,
                  v85,
                  v84);
                winrt::handle_type<winrt::impl::hstring_traits>::close(&v66);
                std::wstring::_Tidy_deallocate(v86);
                *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                              (__int64)&v68,
                              (__int64 *)&v66)
                         + 280) = 1;
                tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>(&v66);
                winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v63);
              }
              winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v64);
              if ( v61 && v78 )
              {
                v40 = (__int64 *)*v77;
                v41 = *(volatile signed __int32 **)(*v77 + 24);
                v64 = v41;
                Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v64);
                while ( 1 )
                {
                  v40 = (__int64 *)*v40;
                  if ( v40 == v77 )
                    break;
                  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::SetAt(
                    *((_QWORD *)v3 + 26),
                    *((_DWORD *)v40 + 4),
                    (__int64)v41);
                  v45 = *((_DWORD *)v40 + 4);
                  v63 = v41;
                  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v63);
                  if ( (unsigned __int8)SystemSettings::Personalization::SetPositionPropertyForWidget(&v63, v45) )
                  {
                    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                                  (__int64)&v68,
                                  (__int64 *)&v66)
                             + 280) = 1;
                    tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>(&v66);
                  }
                  v46 = (volatile signed __int32 *)v40[3];
                  if ( v41 != v46 )
                  {
                    if ( v41 )
                      winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v64);
                    v41 = v46;
                    v64 = v46;
                    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v64);
                  }
                  v36 = (unsigned int)v67;
                }
                if ( v36 < 4 )
                {
                  v42 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
                          *((_QWORD *)v3 + 26),
                          0,
                          v41,
                          1);
                  if ( v42 < 0 )
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      1833LL,
                      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                      (const char *)(unsigned int)v42,
                      v60);
                  v63 = v41;
                  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v63);
                  if ( (unsigned __int8)SystemSettings::Personalization::SetPositionPropertyForWidget(&v63, v36 + 1) )
                  {
                    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                                  (__int64)&v68,
                                  (__int64 *)&v63)
                             + 280) = 1;
                    tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>((void **)&v63);
                  }
                }
                if ( v41 )
                  winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v64);
              }
            }
LABEL_94:
            std::_Hash<std::_Umap_traits<unsigned int,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>,0>>::~_Hash<std::_Umap_traits<unsigned int,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>,std::_Uhash_compare<unsigned int,std::hash<unsigned int>,std::equal_to<unsigned int>>,std::allocator<std::pair<unsigned int const,winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>,0>>(&v76);
            goto LABEL_95;
          }
          v32 = v63;
        }
        if ( v32 )
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v63);
        LODWORD(v66) = ++v29;
        v30 = v29;
        LODWORD(v11) = (_DWORD)v67;
      }
    }
    if ( (unsigned int)v11 < 4 )
    {
      v14 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
              *((_QWORD *)v3 + 26),
              0,
              v7,
              1);
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1692LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)v14,
          v60);
      *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                    (__int64)&v68,
                    (__int64 *)&v64)
               + 278) = 1;
      tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>((void **)&v64);
      v65 = 1;
      goto LABEL_36;
    }
    v15 = v7;
    v63 = v7;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v63);
    for ( j = (_DWORD)v67 - 1; ; j = (_DWORD)v66 - 1 )
    {
      LODWORD(v66) = j;
      v67 = 0LL;
      v17 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
              *((_QWORD *)v3 + 26),
              j,
              &v67);
      if ( v17 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1705LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)v17,
          v60);
      v18 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::SetAt(
              *((_QWORD *)v3 + 26),
              j,
              (__int64)v15);
      if ( v18 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1706LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)v18,
          v60);
      v19 = v67;
      if ( v15 != v67 )
      {
        if ( v15 )
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v63);
        v15 = v19;
        v63 = v19;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v63);
        v19 = v67;
      }
      if ( v19 )
        break;
LABEL_27:
      if ( v19 )
        winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v67);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
    if ( !*((_BYTE *)v19 + 414) )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
      if ( !*((_BYTE *)v19 + 415) )
      {
        v19 = v67;
        goto LABEL_27;
      }
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
    if ( *((_BYTE *)v19 + 415) )
      SystemSettings::Personalization::LockScreenWidgetSetting::DeleteWidgetInstanceAndClearProperties(v19, &v61);
    *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                  (__int64)&v68,
                  (__int64 *)&v64)
             + 279) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>((void **)&v64);
    v62 = 1;
    v20 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
    SystemSettings::Personalization::LockScreenWidgetsSingleton::WidgetCountWithoutRec(v20, v13 + 1);
    if ( v67 )
      winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v67);
    if ( v15 )
      winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v63);
LABEL_36:
    LODWORD(v66) = 0;
    v21 = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
            *((_QWORD *)v3 + 26),
            &v66);
    if ( v21 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1729LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        (const char *)(unsigned int)v21,
        v60);
    for ( k = 0; k < (unsigned int)v66; ++k )
    {
      v64 = 0LL;
      v23 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
              *((_QWORD *)v3 + 26),
              k,
              &v64);
      if ( v23 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          1733LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)v23,
          v60);
      v63 = v64;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v63);
      if ( (unsigned __int8)SystemSettings::Personalization::SetPositionPropertyForWidget(&v63, k) )
      {
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                      (__int64)&v68,
                      (__int64 *)&v67)
                 + 280) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>((void **)&v67);
      }
      if ( v64 )
        winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v64);
    }
LABEL_95:
    ConnectionCost = (winrt::hstring *)winrt::impl::consume_Windows_Networking_Connectivity_IConnectionProfile<winrt::Windows::Networking::Connectivity::IConnectionProfile>::GetConnectionCost(
                                         &v71,
                                         &v64);
    v72 = (WCHAR *)winrt::hstring::c_str(ConnectionCost);
    PersonalizeSettingsTelemetry::LockScreenSettingsListNewWidgetAdded<unsigned short const *>((const WCHAR **)&v72);
    winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v64);
    if ( v7 )
      winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v69);
LABEL_97:
    if ( v6 )
      winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v70);
    v2 = v73;
LABEL_100:
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v71);
  }
  catch ( ... )
  {
    v57 = wil::ResultFromCaughtException(v44);
    *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::operator->(
                   (__int64)&v68,
                   (__int64 *)&v69)
              + 284) = v57;
    tip2::test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>::~test_data_control<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>>((void **)&v69);
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x744,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      v58);
    v3 = v74;
    v2 = v75;
  }
  if ( v68 )
    tip2::details::shared_data<0,0,0>::complete_without_lock((__int64)v68 + 8);
  v47 = v65;
  if ( v65 )
  {
    SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton(v3);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"PossibleValues", v48);
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_64032031>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64032031>::GetImpl'::`2'::impl) )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", v49);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180351100, v49);
    v50 = v62;
  }
  else
  {
    v50 = v62;
    if ( v62 )
    {
      v51 = *((_QWORD *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 32);
      v52 = SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance();
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_55707948>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_55707948>::GetImpl'::`2'::impl);
      v53 = *((_QWORD *)v52 + 33);
      if ( !*((_BYTE *)SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance() + 237) || v51 == v53 )
      {
        SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton(v3);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"PossibleValues", v54);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", v55);
        SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_180351100, v56);
      }
      else if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_64032031>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_64032031>::GetImpl'::`2'::impl) )
      {
        SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList(v3, &v61, v2);
      }
      else
      {
        winrt::hstring::hstring((winrt::hstring *)&v69, (const unsigned __int16 *)&LocaleName);
        SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList(v3, &v61, &v69);
        winrt::handle_type<winrt::impl::hstring_traits>::close((void **)&v69);
      }
    }
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave2>::GetImpl'::`2'::impl)
    && (v47 || v50) )
  {
    SystemSettings::Personalization::LockScreenHelper::EmitCurationSnapshot((char *)v3 + 208, L"Add");
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_LockScreenSettingsListAddWidgetTest,_tip_LockScreenSettingsListAddWidgetTest>,wil::err_returncode_policy>(&v68);
}
