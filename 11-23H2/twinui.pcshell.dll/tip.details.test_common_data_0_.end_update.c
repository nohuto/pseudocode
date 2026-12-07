/*
 * XREFs of ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 * Callers:
 *     ??1?$test_data_control@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@@tip@@QEAA@XZ
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@_NI@Z
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ
 *     ?AddMissingLinksFromDefaultProfile@CLauncherTipContextMenu@@AEAAJXZ
 *     ?close@?$test_data_control@U_tip_InputAppActivationTest@KeyboardHostingTipTests@@@tip@@QEAAXXZ
 *     ?InputGestureOperationStarted@TouchEdgeGestureProcessor@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@@Z
 *     ?LoadWinUIFrameworkPackage@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?LoadWinUIFrameworkPackage@XamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?log_failure@?$test_common_data@$0A@@details@tip@@QEAAXAEBUFailureInfo@wil@@@Z
 *     ?MakeBackgroundThumbnailFromThumbnailCache@VirtualDesktopGestureWindow@@IEAAJPEAUIDCompThumbnail@@PEAUIVirtualDesktop@@PEAUHSTRING__@@UtagRECT@@PEAPEAU2@@Z
 *     ?MakeBackgroundThumbnailFromWallpaperPathAsync@VirtualDesktopGestureWindow@@IEAAJPEAUIDCompThumbnail@@UtagRECT@@V?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@I0@Z
 *     ?OnLaunched@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAAXULaunchActivatedEventArgs@Activation@ApplicationModel@67@@Z
 *     ?OnLaunched@XamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAAXULaunchActivatedEventArgs@Xaml@UI@Microsoft@8@@Z
 *     ?TryGetForUriScheme@ProtocolLauncher@Utils@@SA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z
 *     ?ValidateTrusted@ProtocolLauncher@Utils@@CA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@$$QEAV34@V?$tip_test@U_tip_PublisherValidationTest@MeetAndChatManagerTip@@@tip@@@Z
 *     _lambda_e144cef1f387178a308841941c02025f_::operator()_enum_winrt::Windows::Foundation::AsyncStatus_const_&_
 *     _TouchEdgeGestureProcessor::InputGestureOperationStarted_::_1_::catch$62
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z
 *     ?update_from_test_info@?$test_common_data@$0A@@details@tip@@AEAAXAEBUTestInfo@@@Z
 *     __security_check_cookie
 *     TestUnlockData
 */

void __fastcall tip::details::test_common_data<0>::end_update(__int64 a1)
{
  int v2; // eax
  _QWORD *v3; // rax
  __int64 v4; // rdx
  void *v5; // rcx
  unsigned __int64 v6; // [rsp+20h] [rbp-19h] BYREF
  void *v7; // [rsp+28h] [rbp-11h] BYREF
  void *v8; // [rsp+30h] [rbp-9h] BYREF
  unsigned __int64 v9; // [rsp+48h] [rbp+Fh]
  __int128 v10; // [rsp+50h] [rbp+17h] BYREF
  LPVOID pv[2]; // [rsp+60h] [rbp+27h]
  __int128 v12; // [rsp+70h] [rbp+37h]

  v2 = *(_DWORD *)(a1 + 56) | 0x800;
  *(_DWORD *)(a1 + 56) = v2;
  if ( *(_QWORD *)(a1 + 152) && (v2 & 0x100) == 0 )
  {
    v10 = 0LL;
    *(_OWORD *)pv = 0LL;
    v12 = 0LL;
    v3 = tip::details::test_common_data<0>::data((int **)a1, &v8, 1u);
    if ( v3[3] >= 0x10uLL )
    {
      v3 = (_QWORD *)*v3;
    }
    TestUnlockData(*(_QWORD *)(a1 + 152), v4, (__int64)v3, &v10);
    if ( v9 >= 0x10 )
    {
      v5 = v8;
      v6 = v9 + 1;
      v7 = v8;
      if ( v9 + 1 >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned(&v7, &v6);
        v5 = v7;
      }
      operator delete(v5);
    }
    tip::details::test_common_data<0>::update_from_test_info(a1, (__int64)&v10);
    CoTaskMemFree(pv[1]);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
}
