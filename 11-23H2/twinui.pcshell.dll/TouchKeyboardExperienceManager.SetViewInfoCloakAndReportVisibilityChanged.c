/*
 * XREFs of ?SetViewInfoCloakAndReportVisibilityChanged@TouchKeyboardExperienceManager@@AEAAXPEAUKBViewInfo@@_N@Z
 * Callers:
 *     ?AnimateInputView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEAUHWND__@@_N@Z
 *     ?AnimateInputViewForSizeOrModeChange@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@_NPEBUtagRECT@@W4AnimationType@@PEBG@Z
 *     ?HideInputView@TouchKeyboardExperienceManager@@AEAAJI_N@Z
 *     ?ShowView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@PEBUViewOptions@@@Z
 *     ?SizeOrModeChangeFadeOutAnimationTimerCallback@TouchKeyboardExperienceManager@@CAJPEAX@Z
 *     _lambda_259a1410ba958232e2f70f54c5d031d1_::operator()
 * Callees:
 *     ??$_Find_lower_bound@W4ShellView@Shell@UI@WindowsUdk@winrt@@@?$_Tree@V?$_Tmap_traits@W4ShellView@Shell@UI@WindowsUdk@winrt@@V?$shared_ptr@VInputAppViewCoodinatorHandler@@@std@@U?$less@W4ShellView@Shell@UI@WindowsUdk@winrt@@@7@V?$allocator@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@V?$shared_ptr@VInputAppViewCoodinatorHandler@@@std@@@std@@@7@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBW4ShellView@Shell@UI@WindowsUdk@winrt@@V?$shared_ptr@VInputAppViewCoodinatorHandler@@@std@@@std@@PEAX@std@@@1@AEBW4ShellView@Shell@UI@WindowsUdk@winrt@@@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ??1?$test_data_control@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@@tip@@QEAA@XZ
 *     ??B?$com_ptr_t@UIApplicationViewCollection@@Uerr_exception_policy@wil@@@wil@@QEBA_NXZ
 *     ??B?$tip_test@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@@tip@@QEBA_NXZ
 *     ??C?$test_data_control@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@@tip@@QEBAPEAU_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@XZ
 *     ??C?$tip_test@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@@tip@@QEAA?AV?$test_data_control@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardButtonToShowTest@@@details@wil@@QEAA_NXZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete@?$tip_test@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@@tip@@QEAAXXZ
 *     ?GetFirstViewType@KBViewInfo@@QEBAIXZ
 *     ?ReportVisibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ViewVisibility@Shell@UI@WindowsUdk@3@@Z
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?TryConvertCoreKeyboardViewTypeToShellView@TouchKeyboardExperienceManager@@AEAA?AV?$optional@W4ShellView@Shell@UI@WindowsUdk@winrt@@@std@@W4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?UpdateShellViewCoordinatorShellPreferences@TabTipAdapter@KeyboardHosting@@QEAAXW4ShellView@Shell@UI@WindowsUdk@winrt@@AEBUhstring@7@1@Z
 */

// Hidden C++ exception states: #wind=3
void __fastcall TouchKeyboardExperienceManager::SetViewInfoCloakAndReportVisibilityChanged(
        TouchKeyboardExperienceManager *this,
        struct KBViewInfo *a2,
        unsigned __int8 a3)
{
  unsigned int v3; // edi
  int FirstViewType; // eax
  __int64 v7; // rcx
  _QWORD *v8; // r10
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rbx
  std::_Ref_count_base *v12; // rsi
  void *v13; // rdx
  __int64 v14; // r8
  int *v15; // r9
  wil::details **v16; // r15
  RTL_SRWLOCK *v17; // rbx
  KeyboardHosting::TabTipAdapter *v18; // rbx
  __int64 *v19; // rbx
  __int64 *v20; // rax
  __int64 *v21; // rcx
  __int64 *v22; // rax
  volatile signed __int32 *v23; // [rsp+20h] [rbp-50h] BYREF
  __int64 v24; // [rsp+28h] [rbp-48h]
  std::_Ref_count_base *v25; // [rsp+30h] [rbp-40h]
  __int64 v26[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v27[2]; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v28[16]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v29; // [rsp+68h] [rbp-8h]
  unsigned int v30; // [rsp+A8h] [rbp+38h] BYREF
  char v31; // [rsp+ACh] [rbp+3Ch]
  unsigned int v32; // [rsp+B0h] [rbp+40h] BYREF
  volatile signed __int32 *v33; // [rsp+B8h] [rbp+48h] BYREF

  v3 = a3;
  if ( *((_BYTE *)a2 + 34) != a3 )
  {
    FirstViewType = KBViewInfo::GetFirstViewType(a2);
    TouchKeyboardExperienceManager::TryConvertCoreKeyboardViewTypeToShellView(v7, (__int64)&v30, FirstViewType);
    if ( v31 )
    {
      std::_Tree<std::_Tmap_traits<enum winrt::WindowsUdk::UI::Shell::ShellView,std::shared_ptr<InputAppViewCoodinatorHandler>,std::less<enum winrt::WindowsUdk::UI::Shell::ShellView>,std::allocator<std::pair<enum winrt::WindowsUdk::UI::Shell::ShellView const,std::shared_ptr<InputAppViewCoodinatorHandler>>>,0>>::_Find_lower_bound<enum winrt::WindowsUdk::UI::Shell::ShellView>(
        (__int64 *)this + 32,
        (__int64)v28,
        (int *)&v30);
      v9 = v29;
      if ( !*(_BYTE *)(v29 + 25) && (signed int)v30 >= *(_DWORD *)(v29 + 32) && v29 != *v8 )
      {
        v10 = *(_QWORD *)(v29 + 48);
        if ( v10 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
        }
        v11 = *(_QWORD *)(v9 + 40);
        v24 = v11;
        v12 = *(std::_Ref_count_base **)(v9 + 48);
        v25 = v12;
        v32 = v3;
        winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ReportVisibility(
          (_QWORD *)(v11 + 8),
          &v32);
        if ( (_BYTE)v3 )
        {
          if ( *(_BYTE *)(v11 + 64) )
          {
            v18 = (KeyboardHosting::TabTipAdapter *)*((_QWORD *)this + 73);
            winrt::hstring::hstring((winrt::hstring *)&v23, &Buffer);
            winrt::hstring::hstring((winrt::hstring *)&v33, &Buffer);
            KeyboardHosting::TabTipAdapter::UpdateShellViewCoordinatorShellPreferences(
              v18,
              v30,
              (winrt::hstring *)&v33,
              (int *)&v23);
            winrt::handle_type<winrt::impl::hstring_traits>::close(&v33);
            winrt::handle_type<winrt::impl::hstring_traits>::close(&v23);
            *(_BYTE *)(v24 + 64) = 0;
          }
          v12 = v25;
        }
        else
        {
          v16 = (wil::details **)(v11 + 48);
          if ( wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool((_QWORD *)(v11 + 48)) )
          {
            v17 = (RTL_SRWLOCK *)(v11 + 56);
            AcquireSRWLockExclusive(v17);
            if ( wil::com_ptr_t<IApplicationViewCollection,wil::err_exception_policy>::operator bool(v16) )
            {
              wil::details::SetEvent(*v16, v13);
            }
            if ( v17 )
            {
              ReleaseSRWLockExclusive(v17);
            }
          }
        }
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardButtonToShowTest>::__private_IsEnabled(
               `wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardButtonToShowTest>::GetImpl'::`2'::impl,
               (__int64)v13,
               v14,
               v15) )
        {
          v19 = (__int64 *)(v24 + 72);
          if ( tip::tip_test<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>::operator bool((__int64 *)(v24 + 72)) )
          {
            if ( (_BYTE)v3 )
            {
              v22 = tip::tip_test<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>::operator->(
                      v19,
                      v27);
              *(_BYTE *)(tip::test_data_control<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>::operator->(v22)
                       + 10) = 1;
              v21 = v27;
            }
            else
            {
              v20 = tip::tip_test<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>::operator->(
                      v19,
                      v26);
              *(_BYTE *)(tip::test_data_control<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>::operator->(v20)
                       + 9) = 1;
              v21 = v26;
            }
            tip::test_data_control<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>::~test_data_control<KeyboardHostingTipTests::_tip_InputAppViewCoordinatorShowRequestTest2>(v21);
            tip::tip_test<_tip_LoadCustomVDWallpaperWithGesturePerfTest>::complete(v19);
          }
        }
        if ( v12 )
        {
          std::_Ref_count_base::_Decref(v12);
        }
      }
    }
  }
  *((_BYTE *)a2 + 34) = v3;
}
