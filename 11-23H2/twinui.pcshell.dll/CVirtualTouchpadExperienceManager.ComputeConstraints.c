/*
 * XREFs of ?ComputeConstraints@CVirtualTouchpadExperienceManager@@AEAAJAEBUTouchpadPositionAnchorInternal@@_N@Z
 * Callers:
 *     ?Show@CVirtualTouchpadExperienceManager@@UEAAJW4VirtualTouchpadPosition@Experience@Shell@Internal@Windows@@URect@Foundation@6@@Z
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 *     ?ComputeDesiredSize@CVirtualTouchpadExperienceManager@@AEAAJPEAUHMONITOR__@@PEBUtagRECT@@PEBW4DEVICE_SCALE_FACTOR@@@Z
 *     ?FindMonitor@@YAPEAUHMONITOR__@@$$QEAV?$function@$$A6A_NPEAUHMONITOR__@@@Z@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPointerDeviceSupportedOnMonitor@CVirtualTouchpadExperienceManager@@CA_NPEAUHMONITOR__@@W4tagPOINTER_DEVICE_TYPE@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVirtualTouchpadExperienceManager::ComputeConstraints(
        CVirtualTouchpadExperienceManager *this,
        HMONITOR *a2,
        char a3)
{
  char v6; // r15
  HMONITOR Monitor; // r14
  __int64 v8; // rdx
  const char *v9; // r9
  __int64 v10; // rdx
  int ScaleFactorForMonitor; // ebx
  __int64 v13; // rdx
  __int32 v14; // r9d
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, SID *, GUID *, __int64 *); // rbx
  int v17; // eax
  __int64 v18; // rbx
  __int64 (__fastcall *v19)(__int64, HMONITOR, SID *, GUID *, int *); // rdi
  int v20; // eax
  __int64 v21; // rdx
  __int32 v22; // edi
  __int32 v23; // r14d
  LONG v24; // ecx
  enum DEVICE_SCALE_FACTOR v25; // [rsp+30h] [rbp-69h] BYREF
  int v26[2]; // [rsp+38h] [rbp-61h] BYREF
  __int64 v27; // [rsp+40h] [rbp-59h] BYREF
  int v28; // [rsp+48h] [rbp-51h] BYREF
  tagMONITORINFO mi; // [rsp+50h] [rbp-49h] BYREF
  _QWORD v30[8]; // [rsp+80h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v6 = 0;
  Monitor = *a2;
  if ( !CVirtualTouchpadExperienceManager::IsPointerDeviceSupportedOnMonitor(*a2, (enum tagPOINTER_DEVICE_TYPE)a2) )
  {
    v6 = 1;
    v30[0] = off_1807D5478;
    v30[7] = v30;
    Monitor = (HMONITOR)FindMonitor((__int64)v30);
    std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
      (__int64)v30,
      v8);
    if ( !Monitor )
    {
      v10 = 298LL;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v10,
               (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
               v9);
    }
  }
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( !GetMonitorInfoW(Monitor, &mi) )
  {
    v10 = 302LL;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v10,
             (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
             v9);
  }
  ScaleFactorForMonitor = GetScaleFactorForMonitor((__int64)Monitor, (__int64)&v25);
  if ( ScaleFactorForMonitor < 0 )
  {
    v13 = 304LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
      (const char *)(unsigned int)ScaleFactorForMonitor);
    return (unsigned int)ScaleFactorForMonitor;
  }
  ScaleFactorForMonitor = CVirtualTouchpadExperienceManager::ComputeDesiredSize(
                            this,
                            (__int64)Monitor,
                            &mi.rcMonitor,
                            &v25);
  if ( ScaleFactorForMonitor < 0 )
  {
    v13 = 305LL;
    goto LABEL_9;
  }
  if ( v6 || !a3 )
  {
    v27 = 0LL;
    v15 = *((_QWORD *)this + 41);
    v16 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v15 + 24LL);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v27);
    v17 = v16(v15, &SID_IImmersiveMonitorService, &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &v27);
    ScaleFactorForMonitor = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        310LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
        (const char *)(unsigned int)v17);
LABEL_23:
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v27);
      return (unsigned int)ScaleFactorForMonitor;
    }
    *(_QWORD *)v26 = 0LL;
    v18 = v27;
    v19 = *(__int64 (__fastcall **)(__int64, HMONITOR, SID *, GUID *, int *))(*(_QWORD *)v27 + 72LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v26);
    v20 = v19(v18, Monitor, &SID_EdgeUi, &GUID_6e6c3c52_5a5e_4b4b_a0f8_7fe12621a93e, v26);
    ScaleFactorForMonitor = v20;
    if ( v20 < 0 )
    {
      v21 = 313LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v21,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\touchpadcontrollerexperiencemanager.cpp",
        (const char *)(unsigned int)v20);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v26);
      goto LABEL_23;
    }
    v22 = *((_DWORD *)this + 73) * v25 / 100;
    v23 = *((_DWORD *)this + 74) * v25 / 100;
    *((_BYTE *)this + 316) = v6;
    v20 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v26 + 80LL))(*(_QWORD *)v26, &v28);
    ScaleFactorForMonitor = v20;
    if ( v20 < 0 )
    {
      v21 = 321LL;
      goto LABEL_22;
    }
    if ( !v28 )
    {
      *((_DWORD *)this + 81) = mi.rcWork.bottom - *((_DWORD *)this + 76) / 2;
      *((_DWORD *)this + 80) = v22 + mi.rcWork.left + *((_DWORD *)this + 75) / 2;
      goto LABEL_34;
    }
    if ( v28 == 1 )
    {
      *((_DWORD *)this + 81) = v23 + mi.rcWork.top + *((_DWORD *)this + 76) / 2;
    }
    else
    {
      if ( v28 == 2 )
      {
        v24 = mi.rcWork.bottom - *((_DWORD *)this + 76) / 2;
      }
      else
      {
        if ( v28 != 3 )
        {
LABEL_34:
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v26);
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v27);
          return 0LL;
        }
        v24 = mi.rcWork.bottom - *((_DWORD *)this + 76) / 2 - v23;
      }
      *((_DWORD *)this + 81) = v24;
    }
    *((_DWORD *)this + 80) = mi.rcWork.right - *((_DWORD *)this + 75) / 2 - v22;
    goto LABEL_34;
  }
  v14 = *((_DWORD *)a2 + 3) * v25 / 100;
  *((_DWORD *)this + 80) = mi.rcMonitor.right + *((_DWORD *)this + 75) / -2 - *((_DWORD *)a2 + 2) * v25 / 100;
  *((_DWORD *)this + 81) = mi.rcMonitor.bottom - *((_DWORD *)this + 76) / 2 - v14;
  return 0LL;
}
