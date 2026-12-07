/*
 * XREFs of ?start@?$test_common_data@$0A@@details@tip@@QEAA?AU_GUID@@XZ
 * Callers:
 *     ??$start@V?$tip_test@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@@tip@@@tip@@YA?AV?$tip_test@U_tip_InputAppViewCoordinatorShowRequestTest2@KeyboardHostingTipTests@@@0@XZ
 *     ??$start@V?$tip_test@U_tip_InputAppViewCoordinatorShowRequestTest@KeyboardHostingTipTests@@@tip@@@tip@@YA?AV?$tip_test@U_tip_InputAppViewCoordinatorShowRequestTest@KeyboardHostingTipTests@@@0@XZ
 *     ??$start_and_watch_errors@V?$tip_test@U_tip_LoadCustomVDWallpaperWithGesturePerfTest@@@tip@@@tip@@YA?A_PXZ
 *     ??0XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??0XamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ
 *     ?ActivateInputApp@TouchKeyboardExperienceManager@@UEAAJXZ
 *     ?InputGestureOperationStarted@TouchEdgeGestureProcessor@@AEAAXAEBUInputGestureOperation@Input@Internal@UI@Windows@winrt@@AEBUInputGestureOperationEventArgs@34567@@Z
 *     ?start_and_watch_errors@?$tip_test@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@@tip@@QEAA?AV?$test_watcher@U_tip_OnLaunchedTest@XamlExplorerHostTipTests@@@2@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_OnLaunchedTest_WASDK@XamlExplorerHostTipTests@@@tip@@QEAA?AV?$test_watcher@U_tip_OnLaunchedTest_WASDK@XamlExplorerHostTipTests@@@2@XZ
 *     ?start_and_watch_errors@?$tip_test@U_tip_QuickSwitchTest@@@tip@@QEAA?AV?$test_watcher@U_tip_QuickSwitchTest@@@2@XZ
 *     ?TryGetForUriScheme@ProtocolLauncher@Utils@@SA?AV?$unique_ptr@VProtocolLauncher@Utils@@U?$default_delete@VProtocolLauncher@Utils@@@std@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?data@?$test_common_data@$0A@@details@tip@@AEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4serialize_options@23@@Z
 *     TestClose
 *     TestCreate
 */

_OWORD *__fastcall tip::details::test_common_data<0>::start(__int64 a1, _OWORD *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  char v4; // bp
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  FARPROC v10; // rax
  __int64 v11; // r15
  FARPROC v12; // r12
  __int64 *v14; // rax
  DWORD LastError; // ebx
  void *v16; // rcx
  unsigned __int64 v17; // [rsp+30h] [rbp-68h] BYREF
  void *v18; // [rsp+38h] [rbp-60h] BYREF
  void *v19; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v20; // [rsp+58h] [rbp-40h]

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 16);
  v4 = 0;
  LODWORD(v17) = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 16));
  if ( (*(_DWORD *)(a1 + 56) & 0x800) != 0 )
  {
    v14 = tip::details::test_common_data<0>::data((int **)a1, &v19, 1u);
    v8 = (__int64)v14;
    if ( (unsigned __int64)v14[3] >= 0x10 )
    {
      v8 = *v14;
    }
    v4 = 1;
  }
  else
  {
    v8 = 0LL;
  }
  v9 = *(_QWORD *)(a1 + 8);
  LOBYTE(v7) = *(_BYTE *)(v9 + 16);
  v10 = TestCreate(*(_DWORD *)v9, v6, v7, *(_DWORD *)(v9 + 4), v8, a1 + 112);
  v11 = *(_QWORD *)(a1 + 152);
  v12 = v10;
  if ( v11 )
  {
    LastError = GetLastError();
    TestClose(v11);
    SetLastError(LastError);
  }
  *(_QWORD *)(a1 + 152) = v12;
  if ( (v4 & 1) != 0 && v20 >= 0x10 )
  {
    v16 = v19;
    v17 = v20 + 1;
    v18 = v19;
    if ( v20 + 1 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v18, &v17);
      v16 = v18;
    }
    operator delete(v16);
  }
  *(_DWORD *)(a1 + 160) = 1;
  *a2 = *(_OWORD *)(a1 + 112);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return a2;
}
