/*
 * XREFs of ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z
 * Callers:
 *     ?MoveWidget@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAJAEBUhstring@winrt@@_N@Z
 *     ?SetValue@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@YAXPEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAU12@AEAV?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@0@@Z
 *     ??$_Emplace_back_with_unused_capacity@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@AEAA?A_TAEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@Z
 *     ??$_Emplace_reallocate@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@QEAAPEAU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@QEAU23@AEBU23@@Z
 *     ??$emplace@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@1@AEBU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@Z
 *     ??$LockScreenUserChangedWidgetsOrder@PEBGAEAHAEAH@PersonalizeSettingsTelemetry@@SAX$$QEAPEBGAEAH1@Z
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AddShellExperienceCapability@LockScreenHelper@Personalization@SystemSettings@@SAJXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete@?$tip_test@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_ReorderWidgetsInUIListTest@Personalization@SystemSettings@@U123@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?erase@?$vector@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@V?$allocator@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@@std@@@std@@@2@@Z
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z
 *     ?GetProperties@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA?AUWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ
 *     ?SetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUISettingItem@DataModel@SystemSettings@@@Z
 *     ?SetTrackingValuesOnSingleton@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXXZ
 *     ?SetUserCustomizedFlagIfNeeded@LockScreenHelper@Personalization@SystemSettings@@SAJXZ
 *     ?start@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ
 *     ?WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=12
void __fastcall SystemSettings::Personalization::LockScreenWidgetsList::ReorderWidgetsInUIList(
        SystemSettings::Personalization::LockScreenWidgetsList *this,
        int a2)
{
  SystemSettings::Personalization::LockScreenWidgetsList *v3; // r13
  volatile signed __int32 **v4; // rax
  int v5; // eax
  int v6; // eax
  SystemSettings::Personalization::LockScreenWidgetsList *v7; // rdi
  signed int *v8; // rsi
  __int64 v9; // rcx
  int Size; // eax
  unsigned int v11; // r12d
  unsigned int i; // ebx
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  int v17; // eax
  _QWORD *v18; // rax
  __int64 v19; // rsi
  signed int v20; // eax
  unsigned int j; // r12d
  __int64 *v22; // rax
  const char *v23; // r9
  const char *v24; // r9
  wil *v25; // rcx
  int v26; // ebx
  __int64 v27; // rdx
  wil *v28; // rcx
  int v29; // ebx
  __int64 v30; // rdx
  __int64 k; // rbx
  const char *v32; // r9
  wil *v33; // rcx
  int v34; // ebx
  __int64 v35; // rdx
  int v36; // [rsp+20h] [rbp-158h]
  _BYTE v37[8]; // [rsp+30h] [rbp-148h] BYREF
  __int64 *v38; // [rsp+38h] [rbp-140h] BYREF
  volatile signed __int32 *v39; // [rsp+40h] [rbp-138h] BYREF
  __int64 v40; // [rsp+48h] [rbp-130h] BYREF
  signed int v41; // [rsp+50h] [rbp-128h] BYREF
  volatile signed __int32 *v42; // [rsp+58h] [rbp-120h] BYREF
  __int64 *v43; // [rsp+60h] [rbp-118h] BYREF
  __int128 v44; // [rsp+68h] [rbp-110h] BYREF
  __int64 v45; // [rsp+78h] [rbp-100h]
  int v46; // [rsp+80h] [rbp-F8h] BYREF
  SystemSettings::Personalization::LockScreenWidgetsList *v47; // [rsp+88h] [rbp-F0h]
  __int64 v48; // [rsp+90h] [rbp-E8h] BYREF
  __int64 v49; // [rsp+98h] [rbp-E0h] BYREF
  SystemSettings::Personalization::LockScreenWidgetsList *v50; // [rsp+A0h] [rbp-D8h]
  char v51; // [rsp+A8h] [rbp-D0h]
  __int128 v52; // [rsp+B0h] [rbp-C8h] BYREF
  _QWORD v53[4]; // [rsp+C0h] [rbp-B8h] BYREF
  _QWORD v54[4]; // [rsp+E0h] [rbp-98h] BYREF
  _QWORD v55[4]; // [rsp+100h] [rbp-78h] BYREF
  unsigned __int16 v56[16]; // [rsp+120h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  LODWORD(v42) = a2;
  v3 = this;
  v47 = this;
  v46 = a2;
  v39 = 0LL;
  v4 = tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::ensure_data(&v39);
  tip2::details::shared_data<0,0,0>::start((__int64)(*v4 + 2), &v52);
  v5 = SystemSettings::Personalization::LockScreenHelper::AddShellExperienceCapability();
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      866LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)v5);
  }
  v6 = SystemSettings::Personalization::LockScreenHelper::SetUserCustomizedFlagIfNeeded();
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      867LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
      (const char *)(unsigned int)v6);
  }
  v7 = v3;
  v50 = v3;
  v51 = 1;
  v8 = (signed int *)((char *)v3 + 264);
  if ( *((_DWORD *)v3 + 66) == a2 || *v8 == -1 )
  {
    tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::complete((__int64 *)&v39);
    *v8 = -1;
    wil::com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>,wil::err_returncode_policy>(&v39);
  }
  else
  {
    try
    {
      v9 = *((_QWORD *)v3 + 26);
      if ( !v9 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          882LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)0x8000FFFFLL,
          v36);
      }
      v41 = 0;
      Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
               v9,
               &v41);
      if ( Size < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          885LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
          (const char *)(unsigned int)Size,
          v36);
      }
      v11 = v41;
      if ( a2 < v41 && *v8 < v41 )
      {
        v44 = 0LL;
        v45 = 0LL;
        for ( i = 0; ; ++i )
        {
          v13 = *((_QWORD *)v3 + 26);
          if ( i >= v11 )
          {
            break;
          }
          v40 = 0LL;
          v14 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                  v13,
                  i,
                  &v40);
          if ( v14 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              894LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
              (const char *)(unsigned int)v14,
              v36);
          }
          if ( *((_QWORD *)&v44 + 1) == v45 )
          {
            std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::_Emplace_reallocate<winrt::com_ptr<SystemSettings::DataModel::ISettingItem> const &>(
              (__int64 **)&v44,
              *((__int64 **)&v44 + 1),
              &v40);
          }
          else
          {
            std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::_Emplace_back_with_unused_capacity<winrt::com_ptr<SystemSettings::DataModel::ISettingItem> const &>(
              (__int64)&v44,
              &v40);
          }
          if ( v40 )
          {
            winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v40);
          }
        }
        v43 = 0LL;
        v15 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                v13,
                *((_DWORD *)v3 + 66),
                (__int64 *)&v43);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            900LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            (const char *)(unsigned int)v15,
            v36);
        }
        std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::erase(
          (__int64)&v44,
          &v38,
          v44 + 8LL * *((int *)v3 + 66));
        std::vector<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>::emplace<winrt::com_ptr<SystemSettings::DataModel::ISettingItem> const &>(
          (__int64)&v44,
          &v38,
          (__int64 *)(v44 + 8LL * (int)v42),
          (__int64 *)&v43);
        SystemSettings::Personalization::LockScreenHelper::GetWidgetCanvasExtensionForLock(&v48);
        try
        {
          v38 = v43;
          for ( j = 0; j < (unsigned __int64)((__int64)(*((_QWORD *)&v44 + 1) - v44) >> 3); ++j )
          {
            v16 = *(_QWORD *)(v44 + 8LL * j);
            v49 = v16;
            if ( v16 )
            {
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 8LL))(v16);
            }
            v17 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::SetAt(
                    *((_QWORD *)v3 + 26),
                    j,
                    v16);
            if ( v17 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                916LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                (const char *)(unsigned int)v17,
                v36);
            }
            SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(v16, v56);
            winrt::param::hstring::hstring((winrt::param::hstring *)v53, v56);
            winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetCanvasExtension>::GetProperties(
              &v48,
              &v40,
              v53);
            v18 = (_QWORD *)std::to_wstring((__int64)v55, j);
            std::wstring::operator std::basic_string_view<unsigned short>(v18, &v52);
            v19 = *(_QWORD *)winrt::hstring::hstring((winrt::hstring *)&v42, (__int64)&v52);
            winrt::param::hstring::hstring((winrt::param::hstring *)v54, L"position");
            v37[0] = 0;
            v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, _BYTE *))(*(_QWORD *)v40 + 80LL))(
                    v40,
                    v54[0],
                    v19,
                    v37);
            if ( v20 < 0 )
            {
              winrt::throw_hresult(v20);
            }
            winrt::handle_type<winrt::impl::hstring_traits>::close(&v42);
            std::wstring::_Tidy_deallocate((__int64)v55);
            winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v40);
            std::wstring::_Tidy_deallocate((__int64)v56);
            if ( v16 )
            {
              winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref(&v49);
            }
          }
          v22 = SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId((__int64)v38, v55);
          if ( (unsigned __int64)v22[3] >= 8 )
          {
            v22 = (__int64 *)*v22;
          }
          v38 = v22;
          PersonalizeSettingsTelemetry::LockScreenUserChangedWidgetsOrder<unsigned short const *,int &,int &>(
            (__int64 *)&v38,
            (_DWORD *)v3 + 66,
            &v46);
          std::wstring::_Tidy_deallocate((__int64)v55);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x39E,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
            v23);
          v29 = wil::ResultFromCaughtException(v28);
          *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::operator->(
                         &v39,
                         (volatile signed __int32 **)&v38)
          + 66) = v29;
          tip2::test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::~test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>(
            (volatile signed __int32 **)&v38,
            v30);
          for ( k = 0LL; ; k = (unsigned int)(k + 1) )
          {
            LODWORD(v42) = k;
            if ( (unsigned int)k >= v41 )
            {
              break;
            }
            try
            {
              Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::SetAt(
                *((_QWORD *)v47 + 26),
                k,
                *(_QWORD *)(v44 + 8 * k));
            }
            catch ( ... )
            {
              wil::details::in1diag3::Log_CaughtException(
                retaddr,
                (void *)0x3AA,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                v32);
              v26 = wil::ResultFromCaughtException(v25);
              *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::operator->(
                             &v39,
                             (volatile signed __int32 **)&v38)
              + 67) = v26;
              tip2::test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::~test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>(
                (volatile signed __int32 **)&v38,
                v27);
              LODWORD(k) = (_DWORD)v42;
              continue;
            }
          }
          v7 = v50;
          v3 = v47;
        }
        winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v48);
        if ( v43 )
        {
          winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)&v43);
        }
        if ( (_QWORD)v44 )
        {
          std::_Destroy_range<std::allocator<winrt::com_ptr<SystemSettings::DataModel::ISettingItem>>>(
            (__int64 *)v44,
            *((__int64 **)&v44 + 1));
          std::_Deallocate<16,0>((void *)v44, (v45 - v44) & 0xFFFFFFFFFFFFFFF8uLL);
        }
      }
      SystemSettings::Personalization::LockScreenWidgetsList::SetTrackingValuesOnSingleton(v3);
      *((_DWORD *)v7 + 66) = -1;
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x3B6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
        v24);
      v34 = wil::ResultFromCaughtException(v33);
      *((_DWORD *)*tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::operator->(
                     &v39,
                     (volatile signed __int32 **)&v38)
      + 66) = v34;
      tip2::test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::~test_data_control<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>(
        (volatile signed __int32 **)&v38,
        v35);
    }
    tip2::tip_test<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>>::complete((__int64 *)&v39);
    wil::com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest,SystemSettings::Personalization::_tip_ReorderWidgetsInUIListTest>,wil::err_returncode_policy>(&v39);
  }
}
