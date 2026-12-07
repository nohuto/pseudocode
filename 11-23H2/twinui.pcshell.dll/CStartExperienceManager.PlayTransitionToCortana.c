/*
 * XREFs of ?PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z
 *     ??$SetValue@N@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJNPEAPEAUIInspectable@@@ZN@Z
 *     ??$SetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJUSize@63@PEAPEAUIInspectable@@@Z1@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetDefaultCortanaWidthWithoutGutter@@YAHPEBUtagRECT@@H@Z
 *     ?GetDWORD@CortanaFeatureConfiguration@@YAJW4FeatureId@1@PEAK@Z
 *     ?GetMonitorInformation@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_NPEAPEAUHMONITOR__@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsWideQFDeltaEnabled@CortanaFlightingHelpers@@YAEXZ
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CStartExperienceManager::PlayTransitionToCortana(
        CStartExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  char v3; // si
  struct CSingleViewShellExperience *v4; // rdx
  int MonitorInformation; // ebx
  int v6; // eax
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // ecx
  CortanaFlightingHelpers *v10; // rcx
  int DpiForMonitor; // eax
  HSTRING_HEADER *v12; // rax
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // r8
  HSTRING_HEADER *v14; // rax
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // r8
  bool v16; // zf
  char v17; // bl
  HSTRING_HEADER *v18; // rax
  __int64 (__fastcall ***v19)(_QWORD, GUID *, __int64 *); // r8
  HSTRING v20; // rbx
  HSTRING_HEADER *v21; // rax
  bool v23[4]; // [rsp+48h] [rbp-69h] BYREF
  int v24; // [rsp+4Ch] [rbp-65h] BYREF
  int v25; // [rsp+50h] [rbp-61h] BYREF
  HSTRING v26; // [rsp+58h] [rbp-59h] BYREF
  HSTRING v27; // [rsp+60h] [rbp-51h] BYREF
  HMONITOR hMonitor; // [rsp+68h] [rbp-49h] BYREF
  HWND hWnd; // [rsp+70h] [rbp-41h] BYREF
  _BYTE v30[8]; // [rsp+78h] [rbp-39h] BYREF
  HWND *p_hWnd; // [rsp+80h] [rbp-31h]
  char v32; // [rsp+88h] [rbp-29h]
  HSTRING_HEADER hstringHeader; // [rsp+90h] [rbp-21h] BYREF
  __int64 v34; // [rsp+A8h] [rbp-9h]
  tagMONITORINFO mi; // [rsp+B0h] [rbp-1h] BYREF
  HSTRING_HEADER v36; // [rsp+D8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  hWnd = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(*((ExperienceManagerUtils **)this + 38), a2);
  EnableWindow(hWnd, 0);
  p_hWnd = &hWnd;
  v3 = 1;
  v32 = 1;
  MonitorInformation = CStartExperienceManager::GetMonitorInformation(
                         (CStartExperienceManager *)((char *)this - 40),
                         v4,
                         (struct tagRECT *)&hstringHeader,
                         (enum EDGEUI_TRAYSTUCKPLACE *)&v25,
                         v23,
                         &hMonitor);
  if ( MonitorInformation >= 0 )
  {
    v27 = 0LL;
    v34 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v34,
           (__int64 *)&v27);
    MonitorInformation = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1361LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)(unsigned int)v6);
LABEL_28:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v27);
      goto LABEL_29;
    }
    v26 = v27;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v26);
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( !GetMonitorInfoW(hMonitor, &mi) )
    {
      MonitorInformation = -2147418113;
      v7 = 2147549183LL;
      v8 = 1369LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        (const char *)v7);
LABEL_27:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
      goto LABEL_28;
    }
    *(_DWORD *)&hstringHeader.Reserved.Reserved2[4] = *((_DWORD *)this + 175);
    v9 = 344;
    if ( mi.rcMonitor.right - mi.rcMonitor.left < 1196 )
    {
      v9 = 320;
    }
    *(float *)&hstringHeader.Reserved.Reserved1 = (float)v9 + 48.0;
    v24 = 0;
    CortanaFeatureConfiguration::GetDWORD((CortanaFeatureConfiguration *)0x37, &v24);
    if ( v24 || CortanaFlightingHelpers::IsWideQFDeltaEnabled(v10) )
    {
      DpiForMonitor = GetDpiForMonitor((__int64)hMonitor, 0LL, (__int64)&v24, (__int64)v30);
      MonitorInformation = DpiForMonitor;
      if ( DpiForMonitor < 0 )
      {
        v8 = 1378LL;
LABEL_24:
        v7 = (unsigned int)DpiForMonitor;
        goto LABEL_25;
      }
      *(float *)&hstringHeader.Reserved.Reserved1 = (float)(int)GetDefaultCortanaWidthWithoutGutter(&mi.rcMonitor, v24)
                                                  + 48.0;
    }
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, (const WCHAR **)&off_1807F4450);
    DpiForMonitor = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<Windows::Foundation::Size>(
                      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v26,
                      (HSTRING)v12[1].Reserved.Reserved1,
                      v13,
                      (__int64)hstringHeader.Reserved.Reserved1);
    MonitorInformation = DpiForMonitor;
    if ( DpiForMonitor >= 0 )
    {
      v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, (const WCHAR **)&off_1807F4440);
      DpiForMonitor = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<double>(
                        (Windows::Internal::ShellHelpers::PropertySetHelper *)&v26,
                        (HSTRING)v14[1].Reserved.Reserved1,
                        v15);
      MonitorInformation = DpiForMonitor;
      if ( DpiForMonitor >= 0 )
      {
        if ( v23[0] )
        {
          v16 = v25 == 0;
        }
        else
        {
          v16 = v25 == 2;
        }
        v17 = !v16;
        v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, (const WCHAR **)&off_1807F4460);
        DpiForMonitor = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
                          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v26,
                          (HSTRING)v18[1].Reserved.Reserved1,
                          v19,
                          v17);
        MonitorInformation = DpiForMonitor;
        if ( DpiForMonitor >= 0 )
        {
          v20 = v27;
          v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, (const WCHAR **)&off_1807F4438);
          DpiForMonitor = ExperienceManagerUtils::RaiseReactivatedEvent(
                            *((ExperienceManagerUtils **)this + 38),
                            (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)this
                                                                                                 + 102),
                            *((HSTRING *)this + 36),
                            *((HSTRING *)this + 37),
                            (HSTRING)v21[1].Reserved.Reserved1,
                            v20);
          MonitorInformation = DpiForMonitor;
          if ( DpiForMonitor >= 0 )
          {
            *((_BYTE *)this + 720) = 1;
            v3 = 0;
            MonitorInformation = 0;
            goto LABEL_27;
          }
          v8 = 1417LL;
        }
        else
        {
          v8 = 1412LL;
        }
      }
      else
      {
        v8 = 1390LL;
      }
    }
    else
    {
      v8 = 1387LL;
    }
    goto LABEL_24;
  }
LABEL_29:
  if ( v3 )
  {
    EnableWindow(hWnd, 1);
  }
  return (unsigned int)MonitorInformation;
}
