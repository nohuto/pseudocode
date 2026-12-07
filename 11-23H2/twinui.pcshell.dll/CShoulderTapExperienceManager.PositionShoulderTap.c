/*
 * XREFs of ?PositionShoulderTap@CShoulderTapExperienceManager@@AEAAJXZ
 * Callers:
 *     ?OnViewPropertiesChanging@CShoulderTapExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 * Callees:
 *     ??$PositionShoulderTapEnd@PEBGHAEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJAEAJ@ShoulderTapExperienceManagerTelemetry@@SAX$$QEAPEBG$$QEAHAEAJ22222222222@Z
 *     ??$PositionShoulderTapStart@PEBG@ShoulderTapExperienceManagerTelemetry@@SAX$$QEAPEBG@Z
 *     ?GetPeopleBarScreenEdge@CShoulderTapExperienceManager@@AEAAJPEAW4EDGEUI_TRAYSTUCKPLACE@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleByPerMonitorDPI@ExperienceManagerUtils@@YAHHPEAUHMONITOR__@@@Z
 *     ?SetPosition@CSingleViewShellExperience@@QEAAJPEBUtagRECT@@@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShoulderTapExperienceManager::PositionShoulderTap(CShoulderTapExperienceManager *this)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, PCWSTR, RECT *); // rbx
  PCWSTR v4; // rax
  int v5; // eax
  unsigned int LastError; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, SID *, GUID *, __int64 *); // rbx
  int v9; // eax
  ExperienceManagerUtils *v10; // r14
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, ExperienceManagerUtils *, SID *, GUID *, int *); // rdi
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  int PeopleBarScreenEdge; // eax
  int v17; // eax
  unsigned int v18; // r9d
  LONG bottom; // eax
  UINT v20; // ebx
  LONG left; // eax
  HMONITOR v22; // r8
  const char *v23; // r9
  int v24; // eax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v25; // rdx
  HWND v26; // rax
  POINT anchorPoint; // [rsp+70h] [rbp-39h] BYREF
  SIZE windowSize; // [rsp+78h] [rbp-31h] BYREF
  int v30; // [rsp+80h] [rbp-29h] BYREF
  int v31[2]; // [rsp+88h] [rbp-21h] BYREF
  __int64 v32; // [rsp+90h] [rbp-19h] BYREF
  UINT32 length; // [rsp+98h] [rbp-11h] BYREF
  PCWSTR StringRawBuffer; // [rsp+A0h] [rbp-9h] BYREF
  PCWSTR v35; // [rsp+A8h] [rbp-1h] BYREF
  RECT rc; // [rsp+B0h] [rbp+7h] BYREF
  RECT excludeRect; // [rsp+C0h] [rbp+17h] BYREF
  RECT popupWindowPosition; // [rsp+D0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 34), 0LL);
  ShoulderTapExperienceManagerTelemetry::PositionShoulderTapStart<unsigned short const *>(&StringRawBuffer);
  rc = 0LL;
  length = 0;
  v2 = *((_QWORD *)this + 32);
  v3 = *(__int64 (__fastcall **)(__int64, PCWSTR, RECT *))(*(_QWORD *)v2 + 112LL);
  v4 = WindowsGetStringRawBuffer(*((HSTRING *)this + 33), &length);
  v5 = v3(v2, v4, &rc);
  LastError = v5;
  if ( v5 >= 0 )
  {
    v32 = 0LL;
    v7 = *((_QWORD *)this + 31);
    v8 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v32);
    v9 = v8(v7, &SID_IImmersiveMonitorService, &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &v32);
    LastError = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        278LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\shouldertapexperiencemanager.cpp",
        (const char *)(unsigned int)v9);
LABEL_30:
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v32);
      return LastError;
    }
    v10 = (ExperienceManagerUtils *)MonitorFromRect(&rc, 1u);
    *(_QWORD *)v31 = 0LL;
    v11 = v32;
    v12 = *(__int64 (__fastcall **)(__int64, ExperienceManagerUtils *, SID *, GUID *, int *))(*(_QWORD *)v32 + 72LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v31);
    v13 = v12(v11, v10, &SID_EdgeUi, &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e, v31);
    LastError = v13;
    if ( v13 < 0 )
    {
      v14 = (unsigned int)v13;
      v15 = 283LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\shouldertapexperiencemanager.cpp",
        (const char *)v14);
      goto LABEL_29;
    }
    v30 = -1;
    PeopleBarScreenEdge = CShoulderTapExperienceManager::GetPeopleBarScreenEdge(
                            this,
                            (enum EDGEUI_TRAYSTUCKPLACE *)&v30);
    LastError = PeopleBarScreenEdge;
    if ( PeopleBarScreenEdge < 0 )
    {
      v14 = (unsigned int)PeopleBarScreenEdge;
      v15 = 286LL;
      goto LABEL_28;
    }
    excludeRect = 0LL;
    v17 = (*(__int64 (__fastcall **)(_QWORD, RECT *))(**(_QWORD **)v31 + 168LL))(*(_QWORD *)v31, &excludeRect);
    LastError = v17;
    if ( v17 < 0 )
    {
      v14 = (unsigned int)v17;
      v15 = 289LL;
      goto LABEL_28;
    }
    v18 = 184;
    windowSize.cx = 184;
    windowSize.cy = 184;
    if ( v30 == -1 )
    {
      goto LABEL_27;
    }
    if ( v30 )
    {
      if ( v30 == 1 )
      {
        anchorPoint.x = (rc.left + rc.right) / 2;
        bottom = rc.bottom;
        v20 = 65540;
        goto LABEL_17;
      }
      if ( v30 != 2 )
      {
        if ( v30 == 3 )
        {
          anchorPoint.x = (rc.left + rc.right) / 2;
          bottom = rc.top;
          v20 = 65572;
LABEL_17:
          windowSize.cy = 202;
          goto LABEL_22;
        }
LABEL_27:
        LastError = -2147024809;
        v14 = 2147942487LL;
        v15 = 329LL;
        goto LABEL_28;
      }
      left = excludeRect.left;
      v20 = 65560;
    }
    else
    {
      left = excludeRect.right;
      v20 = 65552;
    }
    anchorPoint.x = left;
    v18 = 202;
    windowSize.cx = 202;
    bottom = (rc.bottom + rc.top) / 2;
LABEL_22:
    anchorPoint.y = bottom;
    windowSize.cx = ExperienceManagerUtils::ScaleByPerMonitorDPI((ExperienceManagerUtils *)v18, v10, (HMONITOR)2);
    windowSize.cy = ExperienceManagerUtils::ScaleByPerMonitorDPI(
                      (ExperienceManagerUtils *)(unsigned int)windowSize.cy,
                      v10,
                      v22);
    if ( CalculatePopupWindowPosition(&anchorPoint, &windowSize, v20, &excludeRect, &popupWindowPosition) )
    {
      v24 = CSingleViewShellExperience::SetPosition(
              (CShoulderTapExperienceManager *)((char *)this + 40),
              &popupWindowPosition);
      LastError = v24;
      if ( v24 < 0 )
      {
        v14 = (unsigned int)v24;
        v15 = 339LL;
        goto LABEL_28;
      }
      v26 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 8), v25);
      SetWindowPos(v26, 0LL, 0, 0, 0, 0, 0x13u);
      CSingleViewShellExperience::Show(
        (__int64)this + 40,
        (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)1);
      LODWORD(StringRawBuffer) = v30;
      v35 = WindowsGetStringRawBuffer(*((HSTRING *)this + 34), 0LL);
      ShoulderTapExperienceManagerTelemetry::PositionShoulderTapEnd<unsigned short const *,int,long &,long &,long &,long &,long &,long &,long &,long &,long &,long &,long &,long &>(
        &v35,
        (int *)&StringRawBuffer,
        (int *)&anchorPoint,
        &anchorPoint.y,
        (int *)&windowSize,
        &windowSize.cy,
        &rc.left,
        &rc.right,
        &excludeRect.top,
        &excludeRect.bottom,
        &popupWindowPosition.left,
        &popupWindowPosition.top,
        &popupWindowPosition.right,
        &popupWindowPosition.bottom);
      LastError = 0;
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x152,
                    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\shouldertapexperiencemanager.cpp",
                    v23);
    }
LABEL_29:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v31);
    goto LABEL_30;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    274LL,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\shouldertapexperiencemanager.cpp",
    (const char *)(unsigned int)v5);
  return LastError;
}
