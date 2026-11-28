/*
 * XREFs of SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync$_ResumeCoro$1 @ 0x180194380
 * Callers:
 *     SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync$_InitCoro$2 @ 0x180194328 (SystemSettings--Personalization--SaveCustomThemeHelper--InitializeAsync$_InitCoro$2.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004DB58 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$await_suspend@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA?A_PU?$coroutine_handle@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPersonalizePreview@Personalization@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@USize@23@@experimental@std@@@experimental@std@@@Z @ 0x180138518 (--$await_suspend@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVPe.c)
 *     ?await_ready@?$notify_awaiter@U?$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Management@Windows@winrt@@UDeploymentProgress@2345@@Foundation@Windows@winrt@@@impl@winrt@@QEAA_NXZ @ 0x180153A54 (-await_ready@-$notify_awaiter@U-$IAsyncOperationWithProgress@UDeploymentResult@Deployment@Manage.c)
 *     ?await_resume@?$notify_awaiter@Uawaitable@?1??resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@XZ @ 0x180153D34 (-await_resume@-$notify_awaiter@Uawaitable@-1--resume_background@winrt@@YA@XZ@@impl@winrt@@QEAA@X.c)
 *     ?shared_from_this@?$enable_shared_from_this@VSaveCustomThemeHelper@Personalization@SystemSettings@@@std@@QEAA?AV?$shared_ptr@VSaveCustomThemeHelper@Personalization@SystemSettings@@@2@XZ @ 0x180194DF4 (-shared_from_this@-$enable_shared_from_this@VSaveCustomThemeHelper@Personalization@SystemSetting.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=2
void __fastcall SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync__ResumeCoro_1(char *Block)
{
  __int64 v2; // rcx
  std::_Ref_count_base *v3; // rcx
  IUnknown **v4; // r14
  HRESULT Instance; // eax
  __int64 v6; // r15
  int v7; // eax
  __int64 v8; // rcx
  HRESULT AgileReference; // eax
  _DWORD *v10; // rcx
  std::_Ref_count_base *v11; // rcx
  int ppv; // [rsp+20h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  switch ( *((_WORD *)Block + 4) )
  {
    case 0xFFFF:
    case 3:
      goto LABEL_19;
    case 2:
      std::enable_shared_from_this<SystemSettings::Personalization::SaveCustomThemeHelper>::shared_from_this(
        *(_QWORD *)(Block + 81),
        Block + 16);
      Block[32] = 0;
      *((_QWORD *)Block + 5) = Block + 32;
      if ( winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncOperationWithProgress<winrt::Windows::Management::Deployment::DeploymentResult,winrt::Windows::Management::Deployment::DeploymentProgress>>::await_ready((__int64)(Block + 40)) )
        goto LABEL_7;
      *((_QWORD *)Block + 6) = Block;
      *((_WORD *)Block + 4) = 4;
      ___await_suspend_Upromise_type___coroutine_traits_UIAsyncAction_Foundation_Windows_winrt__PEAVPersonalizePreview_Personalization_SystemSettings__V__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__USize_23__experimental_std_____notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_A_PU__coroutine_handle_Upromise_type___coroutine_traits_UIAsyncAction_Foundation_Windows_winrt__PEAVPersonalizePreview_Personalization_SystemSettings__V__basic_string_GU__char_traits_G_std__V__allocator_G_2__std__USize_23__experimental_std___experimental_std___Z(
        v2,
        Block);
      return;
    case 4:
LABEL_7:
      _await_resume___notify_awaiter_Uawaitable__1__resume_background_winrt__YA_XZ__impl_winrt__QEAA_XZ((__int64)(Block + 40));
      v4 = (IUnknown **)(Block + 56);
      *((_QWORD *)Block + 7) = 0LL;
      Instance = CoCreateInstance(
                   &CLSID_ThemeManager2,
                   0LL,
                   1u,
                   &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000,
                   (LPVOID *)Block + 7);
      if ( Instance < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          81LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\savecustomthemehelper.cpp",
          (const char *)(unsigned int)Instance,
          ppv);
      v6 = *(_QWORD *)(Block + 81);
      *(_BYTE *)(v6 + 16) = 0;
      v7 = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v4)->__vftable[1].QueryInterface)(*v4, 1LL);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          85LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\savecustomthemehelper.cpp",
          (const char *)(unsigned int)v7,
          ppv);
      v8 = *(_QWORD *)(v6 + 32);
      *(_QWORD *)(v6 + 32) = 0LL;
      if ( v8 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         &GUID_c1e8c83e_845d_4d95_81db_e283fdffc000,
                         *v4,
                         (IAgileReference **)(v6 + 32));
      if ( AgileReference < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          87LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\savecustomthemehelper.cpp",
          (const char *)(unsigned int)AgileReference,
          ppv);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)Block + 7);
      v10 = (_DWORD *)(*(_QWORD *)(Block + 81) + 40LL);
      *v10 = 1;
      WakeByAddressAll(v10);
      v11 = (std::_Ref_count_base *)*((_QWORD *)Block + 3);
      if ( v11 )
        std::_Ref_count_base::_Decref(v11);
      if ( winrt_suspend_handler )
        winrt_suspend_handler(Block);
      goto LABEL_19;
    case 5:
      v3 = (std::_Ref_count_base *)*((_QWORD *)Block + 3);
      if ( v3 )
        std::_Ref_count_base::_Decref(v3);
LABEL_19:
      if ( *((_WORD *)Block + 5) )
        operator delete(Block);
      break;
    default:
      __debugbreak();
      break;
  }
}
