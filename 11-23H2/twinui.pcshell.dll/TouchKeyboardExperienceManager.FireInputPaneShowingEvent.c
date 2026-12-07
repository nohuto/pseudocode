/*
 * XREFs of ?FireInputPaneShowingEvent@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@AEBU2@@Z
 * Callers:
 *     ?FireInputPaneShowing@TouchKeyboardExperienceManager@@UEAAJIURect@Foundation@Windows@@0@Z
 *     ?NotifyPositionAndSizeUpdateCompleted@TouchKeyboardExperienceManager@@AEAAJPEAUIApplicationFrame@@@Z
 *     ?OnSizeOrModeChangeStoryboardCompleted@TouchKeyboardExperienceManager@@QEAAXW4AnimationType@@@Z
 *     ?OnStoryboardCompleted@TouchKeyboardExperienceManager@@UEAAXXZ
 *     ?ShowView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@PEBUViewOptions@@@Z
 *     ?SizeOrModeChangeFadeOutAnimationTimerCallback@TouchKeyboardExperienceManager@@CAJPEAX@Z
 *     _lambda_5a9ec3bdba9975d084688ff203e80696_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?FireInputPaneShowingEvent_@TouchKeyboardExperienceTelemetryLogger@@QEBAXIAEBUtagRECT@@@Z
 *     ?get@?$static_lazy@VTouchKeyboardExperienceTelemetryLogger@@@details@wil@@QEAAPEAVTouchKeyboardExperienceTelemetryLogger@@P6AXXZ@Z
 *     ?GetCurrentTextSelectionRect@TabTipAdapter@KeyboardHosting@@QEAAJPEAUtagRECT@@@Z
 *     ?GetPrimaryViewDisplayMode@TabTipAdapter@KeyboardHosting@@QEAA?AW4IHM_DISPLAY_MODE@@XZ
 *     ?IsEnabled@TouchKeyboardExperienceTelemetryLogger@@SA_NE_K@Z
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBUtagRECT@@@Z
 *     ?NotifyOcclusionToCoreInputViewManager@TabTipAdapter@KeyboardHosting@@QEAAJIAEBUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateViewVisibilityInShellPreference@TabTipAdapter@KeyboardHosting@@QEAAXI_N@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetFocusedWindow
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall TouchKeyboardExperienceManager::FireInputPaneShowingEvent(
        KeyboardHosting::TabTipAdapter **this,
        const struct tagRECT *a2,
        struct tagRECT *a3,
        struct tagRECT *a4)
{
  unsigned int v6; // ebp
  __int64 v7; // rcx
  _OWORD *v8; // r8
  _OWORD *v9; // r9
  __int64 v10; // rcx
  TouchKeyboardExperienceTelemetryLogger *v11; // rcx
  int v12; // eax
  __int64 v13; // r8
  unsigned int v14; // ebx
  HWND FocusedWindow; // rax
  HWND Ancestor; // rax
  float *v18; // rcx
  HWND v19; // r15
  float v20; // xmm2_4
  float v21; // xmm3_4
  float v22; // xmm1_4
  int v23; // edx
  float v24; // xmm2_4
  int CurrentTextSelectionRect; // eax
  KeyboardHosting::TabTipAdapter *v26; // rdi
  void (__fastcall *v27)(KeyboardHosting::TabTipAdapter *, HWND, struct tagRECT *, _QWORD, _DWORD *, struct tagRECT *); // rbx
  unsigned int PrimaryViewDisplayMode; // eax
  _DWORD v29[4]; // [rsp+40h] [rbp-58h] BYREF
  struct tagRECT v30; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = (unsigned int)a2;
  if ( !KeyboardHosting::IsRectNull((KeyboardHosting *)a4, a2) )
  {
    *v8 = *v9;
  }
  if ( TouchKeyboardExperienceTelemetryLogger::IsEnabled(v7) )
  {
    wil::details::static_lazy<TouchKeyboardExperienceTelemetryLogger>::get(
      v10,
      (void (__cdecl *)())_lambda_c916e9e9cdf81665e4682fd57ca742e1_::_lambda_invoker_cdecl_);
    TouchKeyboardExperienceTelemetryLogger::FireInputPaneShowingEvent_(v11, v6, a3);
  }
  v12 = KeyboardHosting::TabTipAdapter::NotifyOcclusionToCoreInputViewManager(this[73], v6, a3);
  v14 = v12;
  if ( v12 >= 0 )
  {
    if ( v6 == *((_DWORD *)this + 153) )
    {
      FocusedWindow = anonymous_namespace_::GetFocusedWindow();
      Ancestor = GetAncestor(FocusedWindow, 2u);
      v18 = (float *)this[73];
      v19 = Ancestor;
      v20 = v18[110];
      v21 = v18[111];
      v22 = v18[113];
      v23 = (int)v20;
      v24 = v20 + v18[112];
      v29[0] = v23;
      v29[1] = (int)v21;
      v29[2] = (int)v24;
      v30 = 0LL;
      v29[3] = (int)(float)(v21 + v22);
      CurrentTextSelectionRect = KeyboardHosting::TabTipAdapter::GetCurrentTextSelectionRect(
                                   (KeyboardHosting::TabTipAdapter *)v18,
                                   &v30);
      if ( CurrentTextSelectionRect < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4530LL,
          (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
          (const char *)(unsigned int)CurrentTextSelectionRect);
      }
      v26 = this[44];
      v27 = *(void (__fastcall **)(KeyboardHosting::TabTipAdapter *, HWND, struct tagRECT *, _QWORD, _DWORD *, struct tagRECT *))(*(_QWORD *)v26 + 24LL);
      PrimaryViewDisplayMode = KeyboardHosting::TabTipAdapter::GetPrimaryViewDisplayMode((__int64)this[73]);
      v27(v26, v19, a3, PrimaryViewDisplayMode, v29, &v30);
      *((_DWORD *)this + 155) = 1;
    }
    LOBYTE(v13) = 1;
    KeyboardHosting::TabTipAdapter::UpdateViewVisibilityInShellPreference(this[73], v6, v13);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4520LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
    return v14;
  }
}
