/*
 * XREFs of ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z
 * Callers:
 *     ?InputHostShowing@CInputDialExperienceManager@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z
 *     ?OnEventQueued@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnIdleStateFlagsChanged@CInputDialExperienceManager@@UEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z
 *     ?OnInputDialButton@CInputDialExperienceManager@@UEAAJ_N@Z
 *     ?OnInputDialRotate@CInputDialExperienceManager@@UEAAJH@Z
 *     ?OnInputDialRoutedAway@CInputDialExperienceManager@@UEAAJXZ
 *     ?OnInputDialSystemButton@CInputDialExperienceManager@@UEAAJ_N@Z
 *     ?OnShellHookMessage@CInputDialExperienceManager@@UEAAJ_K_J@Z
 *     ?OnViewDestroyed@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewHidden@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewShown@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@@Z
 *     _lambda_6539f1c426dfff793c6e6981dbab57a3_::_lambda_invoker_cdecl_
 * Callees:
 *     ?_ProcessClickEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessEnsureMenuIsDismissedEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z
 *     ?_ProcessHideAnimationCompletedEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessIdleStateFlagsChanged@InputDialMenuStateModel@@AEAAJH@Z
 *     ?_ProcessIHMShowEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessItemClickDownEvent@InputDialMenuStateModel@@AEAAJH@Z
 *     ?_ProcessItemClickUpEvent@InputDialMenuStateModel@@AEAAJH@Z
 *     ?_ProcessMultitaskViewEventAsync@InputDialMenuStateModel@@AEAAJ_N@Z
 *     ?_ProcessOnViewHiddenEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessOnViewShownEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessRotationEvent@InputDialMenuStateModel@@AEAAJH@Z
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessToolPreviewDismissTimerExpiredEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ProcessTouchEvent@InputDialMenuStateModel@@AEAAJXZ
 *     ?_ResetViewToDestroyedState@InputDialMenuStateModel@@AEAAXXZ
 *     ?_SetMenuVisibility@InputDialMenuStateModel@@AEAAJW4MenuVisibility@@@Z
 *     ?erase@?$_Tree@V?$_Tmap_traits@PEAUHWND__@@UInputDialCustomizedAppToolsInfo@@U?$less@PEAUHWND__@@@std@@V?$allocator@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAUHWND__@@UInputDialCustomizedAppToolsInfo@@@std@@@std@@@std@@@2@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 */

__int64 __fastcall InputDialMenuStateModel::ProcessEvent(__int64 a1, int a2, int *a3)
{
  HWND v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 result; // rax
  int v11; // eax
  unsigned int v12; // ebx
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  int v19; // eax
  unsigned int v20; // ebx
  int v21; // eax
  unsigned int v22; // ebx
  int v23; // eax
  unsigned int v24; // ebx
  int v25; // eax
  unsigned int v26; // ebx
  int v27; // eax
  unsigned int v28; // ebx
  int v29; // eax
  unsigned int v30; // ebx
  int v31; // eax
  unsigned int v32; // ebx
  int IsDismissedEvent; // eax
  unsigned int v34; // ebx
  int v35; // eax
  unsigned int v36; // ebx
  int v37; // eax
  unsigned int v38; // ebx
  int v39; // eax
  unsigned int v40; // ebx
  int v41; // eax
  unsigned int v42; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v44; // [rsp+58h] [rbp+20h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
    "na",
    1200,
    "ProcessEvent: eventType=%d",
    a2);
  if ( a2 == 18 )
  {
    v6 = *(HWND *)a3;
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      "na",
      1123,
      "_ProcessWindowDestroyed");
    v7 = *(_QWORD *)(a1 + 8);
    v8 = v7;
    v9 = *(_QWORD *)(v7 + 8);
    if ( !*(_BYTE *)(v9 + 25) )
    {
      do
      {
        if ( *(_QWORD *)(v9 + 32) >= (unsigned __int64)v6 )
        {
          v8 = v9;
          v9 = *(_QWORD *)v9;
        }
        else
        {
          v9 = *(_QWORD *)(v9 + 16);
        }
      }
      while ( !*(_BYTE *)(v9 + 25) );
      if ( v8 != v7 && (unsigned __int64)v6 >= *(_QWORD *)(v8 + 32) )
      {
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          "na",
          301,
          "RemoveEntryForView: for 0x%08x",
          (_DWORD)v6);
        std::_Tree<std::_Tmap_traits<HWND__ *,InputDialCustomizedAppToolsInfo,std::less<HWND__ *>,std::allocator<std::pair<HWND__ * const,InputDialCustomizedAppToolsInfo>>,0>>::erase(
          (_QWORD *)(a1 + 8),
          &v44,
          v8);
      }
    }
    return 0LL;
  }
  else
  {
    switch ( a2 )
    {
      case 1:
        v13 = InputDialMenuStateModel::_ProcessOnViewShownEvent((LARGE_INTEGER *)a1);
        v14 = v13;
        if ( v13 >= 0 )
        {
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1205LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v13);
        result = v14;
        break;
      case 2:
        v15 = InputDialMenuStateModel::_ProcessOnViewHiddenEvent((LARGE_INTEGER *)a1);
        v16 = v15;
        if ( v15 >= 0 )
        {
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1209LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v15);
        result = v16;
        break;
      case 3:
        v21 = InputDialMenuStateModel::_ProcessTouchEvent((InputDialMenuStateModel *)a1, (char)&_ImageBase);
        v22 = v21;
        if ( v21 >= 0 )
        {
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1221LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v21);
        result = v22;
        break;
      case 4:
        v17 = InputDialMenuStateModel::_ProcessSystemClickEvent((InputDialMenuStateModel *)a1);
        v18 = v17;
        if ( v17 >= 0 )
        {
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1213LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v17);
        result = v18;
        break;
      case 5:
        v19 = InputDialMenuStateModel::_ProcessClickEvent((InputDialMenuStateModel *)a1);
        v20 = v19;
        if ( v19 >= 0 )
        {
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1217LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v19);
        result = v20;
        break;
      case 6:
        v23 = InputDialMenuStateModel::_ProcessRotationEvent((LARGE_INTEGER **)a1, *a3);
        v24 = v23;
        if ( v23 >= 0 )
        {
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1225LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v23);
        result = v24;
        break;
      case 7:
        v27 = InputDialMenuStateModel::_ProcessIHMShowEvent((InputDialMenuStateModel *)a1);
        v28 = v27;
        if ( v27 >= 0 )
        {
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1233LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v27);
        result = v28;
        break;
      case 9:
        v29 = InputDialMenuStateModel::_ProcessFocusChangedEventAsync((InputDialMenuStateModel *)a1, *(HWND *)a3);
        v30 = v29;
        if ( v29 >= 0 )
        {
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1237LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v29);
        result = v30;
        break;
      case 10:
        v25 = InputDialMenuStateModel::_ProcessToolPreviewDismissTimerExpiredEvent((InputDialMenuStateModel *)a1);
        v26 = v25;
        if ( v25 >= 0 )
        {
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1229LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v25);
        result = v26;
        break;
      case 11:
        InputDialMenuStateModel::_SetMenuVisibility(a1, 4);
        if ( *(_DWORD *)(a1 + 320) == 2 && **(_DWORD **)(a1 + 664) == 1 )
        {
          wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
            (__int64 *)(a1 + 616),
            0);
        }
        return 0LL;
      case 12:
        InputDialMenuStateModel::_SetMenuVisibility(a1, 5);
        return 0LL;
      case 13:
        v31 = InputDialMenuStateModel::_ProcessHideAnimationCompletedEvent((InputDialMenuStateModel *)a1);
        v32 = v31;
        if ( v31 >= 0 )
        {
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1258LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v31);
        result = v32;
        break;
      case 14:
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          "na",
          1113,
          "ProcessViewDestroyed");
        InputDialMenuStateModel::_ResetViewToDestroyedState((LARGE_INTEGER *)a1);
        return 0LL;
      case 15:
        IsDismissedEvent = InputDialMenuStateModel::_ProcessEnsureMenuIsDismissedEvent((InputDialMenuStateModel *)a1);
        v34 = IsDismissedEvent;
        if ( IsDismissedEvent >= 0 )
        {
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1266LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)IsDismissedEvent);
        result = v34;
        break;
      case 16:
        v35 = InputDialMenuStateModel::_ProcessItemClickDownEvent((HWND *)a1, *a3);
        v36 = v35;
        if ( v35 >= 0 )
        {
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1270LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v35);
        result = v36;
        break;
      case 17:
        v37 = InputDialMenuStateModel::_ProcessItemClickUpEvent((InputDialMenuStateModel *)a1, (char)&_ImageBase);
        v38 = v37;
        if ( v37 >= 0 )
        {
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1274LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v37);
        result = v38;
        break;
      case 19:
        v39 = InputDialMenuStateModel::_ProcessMultitaskViewEventAsync((InputDialMenuStateModel *)a1, 1);
        v40 = v39;
        if ( v39 >= 0 )
        {
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1282LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v39);
        result = v40;
        break;
      case 20:
        v41 = InputDialMenuStateModel::_ProcessMultitaskViewEventAsync((InputDialMenuStateModel *)a1, 0);
        v42 = v41;
        if ( v41 >= 0 )
        {
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1286LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v41);
        result = v42;
        break;
      case 21:
        v11 = InputDialMenuStateModel::_ProcessIdleStateFlagsChanged((InputDialMenuStateModel *)a1, *a3);
        v12 = v11;
        if ( v11 >= 0 )
        {
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1290LL,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
          (const char *)(unsigned int)v11);
        result = v12;
        break;
      default:
        return 0LL;
    }
  }
  return result;
}
