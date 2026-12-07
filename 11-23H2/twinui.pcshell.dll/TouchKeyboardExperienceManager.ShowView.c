/*
 * XREFs of ?ShowView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@PEBUViewOptions@@@Z
 * Callers:
 *     _lambda_4b0775d64c2392808fe7dff402e255dc_::operator()
 * Callees:
 *     ??$SizeOrModeChangeAnimationStateInShowView@AEAU?$atomic@_N@std@@I@TouchKeyboardExperienceTelemetryLogger@@SAXAEAU?$atomic@_N@std@@$$QEAI@Z
 *     ??$ViewShown@AEAII@TouchKeyboardExperienceTelemetryLogger@@SAXAEAI$$QEAI@Z
 *     ??4ViewOptions@@QEAAAEAU0@AEBU0@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AnimateInputView@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEAUHWND__@@_N@Z
 *     ?AnimateInputViewForSizeOrModeChange@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@_NPEBUtagRECT@@W4AnimationType@@PEBG@Z
 *     ?ApplyRequestedRect@TouchKeyboardExperienceManager@@AEAAJPEAUKBViewInfo@@PEBUtagRECT@@@Z
 *     ?ComputePrimaryViewAnimationDurations@AnimationCoordinationHelper@KeyboardHosting@@SA?AV?$tuple@II@std@@_N0AEBUtagRECT@@@Z
 *     ?FireInputPaneHidingEvent@TouchKeyboardExperienceManager@@AEAAXI_N@Z
 *     ?FireInputPaneShowingEvent@TouchKeyboardExperienceManager@@AEAAJIUtagRECT@@AEBU2@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsRectNull@KeyboardHosting@@YA_NAEBUtagRECT@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetViewInfoCloakAndReportVisibilityChanged@TouchKeyboardExperienceManager@@AEAAXPEAUKBViewInfo@@_N@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::IsAnimationEnabled
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchKeyboardExperienceManager::ShowView(
        TouchKeyboardExperienceManager *this,
        struct KBViewInfo *a2,
        const struct tagRECT *a3,
        const struct ViewOptions *a4)
{
  const struct tagRECT *v5; // r12
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64 *); // rbx
  int v10; // eax
  unsigned int LastError; // ebx
  __int64 v12; // rdx
  char v13; // r15
  char v14; // r12
  volatile __int32 *v15; // r15
  int v16; // eax
  const struct tagRECT *v17; // rdx
  RECT *v18; // rcx
  RECT v19; // xmm0
  int v20; // eax
  int v21; // ecx
  __int32 v22; // ebx
  int v23; // eax
  __int64 v24; // rdx
  const char *v25; // r9
  struct tagRECT v27; // [rsp+50h] [rbp-39h] BYREF
  __int64 v28; // [rsp+60h] [rbp-29h] BYREF
  int v29; // [rsp+68h] [rbp-21h] BYREF
  __int32 v30[2]; // [rsp+70h] [rbp-19h] BYREF
  HWND hWnd; // [rsp+78h] [rbp-11h] BYREF
  RECT v32; // [rsp+80h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v5 = a3;
  *(_QWORD *)&v27.left = a3;
  v28 = 0LL;
  v8 = *((_QWORD *)a2 + 1);
  v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 32LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v28);
  v10 = v9(v8, &v28);
  LastError = v10;
  if ( v10 < 0 )
  {
    v12 = 4387LL;
LABEL_38:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_47;
  }
  v10 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v28 + 24LL))(v28, &hWnd);
  LastError = v10;
  if ( v10 < 0 )
  {
    v12 = 4389LL;
    goto LABEL_38;
  }
  v13 = 0;
  if ( *((_DWORD *)a4 + 1) && anonymous_namespace_::IsAnimationEnabled() )
  {
    v14 = 0;
    if ( !*((_BYTE *)a2 + 34) )
    {
      goto LABEL_24;
    }
    if ( *((_DWORD *)this + 153) == *((_DWORD *)a2 + 26) )
    {
      if ( *((_DWORD *)this + 235) == 3 || *((_DWORD *)this + 235) == 1 )
      {
        goto LABEL_24;
      }
      v14 = 1;
      v15 = (volatile __int32 *)((char *)this + 940);
      if ( *((_DWORD *)this + 153) == *((_DWORD *)a2 + 26) )
      {
        *((_BYTE *)this + 938) = 0;
        v16 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 101) + 96LL))(*((_QWORD *)this + 101));
        if ( v16 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4412LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
            (const char *)(unsigned int)v16);
        }
      }
    }
    else
    {
      v14 = 1;
      v15 = (volatile __int32 *)((char *)this + 940);
    }
    ViewOptions::operator=((__int64)a2 + 152, (__int64)a4);
    TouchKeyboardExperienceManager::ApplyRequestedRect((void **)this, a2, *(const struct tagRECT **)&v27.left);
    _InterlockedExchange(v15, 0);
    *((_BYTE *)this + 944) = 0;
    if ( (unsigned int)TouchKeyboardExperienceManager::AnimateInputView(this, a2, hWnd, 1)
      || *((_DWORD *)this + 153) != *((_DWORD *)a2 + 26) )
    {
      v13 = 1;
    }
    else
    {
      if ( KeyboardHosting::IsRectNull((struct KBViewInfo *)((char *)a2 + 136), v17) )
      {
        v19 = *(RECT *)((char *)a2 + 120);
      }
      else
      {
        v19 = *v18;
      }
      v32 = v19;
      KeyboardHosting::AnimationCoordinationHelper::ComputePrimaryViewAnimationDurations(
        v30,
        1u,
        *((_DWORD *)a4 + 1) == 1,
        &v32);
      _InterlockedExchange((volatile __int32 *)this + 238, v30[0]);
      v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 101) + 80LL))(
              *((_QWORD *)this + 101),
              (unsigned int)v30[1],
              0LL);
      LastError = v10;
      if ( v10 < 0 )
      {
        v12 = 4446LL;
        goto LABEL_38;
      }
      v13 = 1;
    }
LABEL_24:
    v29 = *((_DWORD *)this + 235);
    TouchKeyboardExperienceTelemetryLogger::SizeOrModeChangeAnimationStateInShowView<std::atomic<bool> &,unsigned int>(
      (char *)a2 + 34,
      &v29);
    if ( v14 || *((_DWORD *)this + 153) != *((_DWORD *)a2 + 26) || *((_BYTE *)a2 + 34) && !*((_DWORD *)this + 235) )
    {
      v5 = *(const struct tagRECT **)&v27.left;
    }
    else
    {
      v5 = *(const struct tagRECT **)&v27.left;
      v20 = abs32(
              *(_DWORD *)(*(_QWORD *)&v27.left + 4LL)
            + *((_DWORD *)a2 + 33)
            - *((_DWORD *)a2 + 31)
            - *(_DWORD *)(*(_QWORD *)&v27.left + 12LL));
      v21 = *((_DWORD *)a4 + 1);
      if ( v21 != *((_DWORD *)a2 + 39) )
      {
        v22 = (v21 == 1) + 1;
        goto LABEL_32;
      }
      if ( v20 > 1 )
      {
        v22 = 3;
LABEL_32:
        ViewOptions::operator=((__int64)a2 + 152, (__int64)a4);
        _InterlockedExchange((volatile __int32 *)this + 237, v22);
        if ( !(unsigned int)TouchKeyboardExperienceManager::AnimateInputViewForSizeOrModeChange(
                              (__int64)this,
                              (__int64)a2,
                              0,
                              *(const struct tagRECT **)&v27.left,
                              v22,
                              L"ShowView") )
        {
          TouchKeyboardExperienceManager::FireInputPaneHidingEvent(this, *((_DWORD *)this + 153), 0);
          goto LABEL_41;
        }
      }
    }
    if ( v13 )
    {
      goto LABEL_41;
    }
  }
  ViewOptions::operator=((__int64)a2 + 152, (__int64)a4);
  TouchKeyboardExperienceManager::ApplyRequestedRect((void **)this, a2, v5);
  v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a2 + 1) + 40LL))(*((_QWORD *)a2 + 1), 0LL);
  LastError = v10;
  if ( v10 < 0 )
  {
    v12 = 4487LL;
    goto LABEL_38;
  }
  TouchKeyboardExperienceManager::SetViewInfoCloakAndReportVisibilityChanged(this, a2, 0);
  v27 = *(struct tagRECT *)((char *)a2 + 120);
  v23 = TouchKeyboardExperienceManager::FireInputPaneShowingEvent(
          (KeyboardHosting::TabTipAdapter **)this,
          (const struct tagRECT *)*((unsigned int *)a2 + 26),
          &v27,
          (struct tagRECT *)((char *)a2 + 136));
  if ( v23 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      4493LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
      (const char *)(unsigned int)v23);
  }
LABEL_41:
  if ( !*((_DWORD *)a4 + 3) )
  {
    goto LABEL_46;
  }
  v24 = -1LL;
  if ( *((_DWORD *)a4 + 3) != 1 )
  {
    v24 = 1LL;
  }
  if ( SetWindowPos(hWnd, (HWND)v24, 0, 0, 0, 0, 3u) )
  {
LABEL_46:
    v27.left = *((_DWORD *)a2 + 41);
    TouchKeyboardExperienceTelemetryLogger::ViewShown<unsigned int &,unsigned int>((int *)a2 + 26, &v27.left);
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x1194,
                  (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\touchkeyboardexperiencemanager.cpp",
                  v25);
  }
LABEL_47:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v28);
  return LastError;
}
