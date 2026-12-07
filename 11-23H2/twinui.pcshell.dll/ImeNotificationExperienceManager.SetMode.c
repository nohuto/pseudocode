/*
 * XREFs of ?SetMode@ImeNotificationExperienceManager@@UEAAJW4ImeMode@Experience@Shell@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CalculateScaling@ImeNotificationExperienceManager@@AEAAJHPEAUHMONITOR__@@AEBUtagMONITORINFO@@_NPEAH@Z
 *     ?DestroyView@CSingleViewShellExperience@@QEAAJXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall ImeNotificationExperienceManager::SetMode(__int64 a1, int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  int v6; // ebx
  HWND ForegroundWindow; // rax
  HMONITOR v8; // r14
  ImeNotificationExperienceManager *v9; // rcx
  int v10; // eax
  HSTRING_HEADER *v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-49h]
  PEVENT_DATA_DESCRIPTOR v17; // [rsp+28h] [rbp-41h]
  int v18; // [rsp+40h] [rbp-29h] BYREF
  const WCHAR *v19[3]; // [rsp+48h] [rbp-21h] BYREF
  tagMONITORINFO mi; // [rsp+60h] [rbp-9h] BYREF
  HSTRING_HEADER v21; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  if ( *(_DWORD *)(a1 + 88) != 2
    || (v4 = CSingleViewShellExperience::DestroyView((CSingleViewShellExperience *)(a1 + 48)), (v4 & 0x80000000) == 0) )
  {
    v6 = 0;
    if ( a2 == 1 || a2 == 2 )
    {
      v6 = 1041;
    }
    v18 = 18;
    ForegroundWindow = GetForegroundWindow();
    v8 = MonitorFromWindow(ForegroundWindow, 2u);
    memset(&mi, 0, sizeof(mi));
    mi.cbSize = 40;
    if ( !GetMonitorInfoW(v8, &mi) )
    {
      v4 = -2147467259;
      v5 = 206LL;
      goto LABEL_4;
    }
    v10 = ImeNotificationExperienceManager::CalculateScaling(v9, 18, (ExperienceManagerUtils *)v8, &mi, 1, &v18);
    if ( v10 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        209LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\imestatusnotificationexperiencemanager.cpp",
        (const char *)(unsigned int)v10);
    }
    memset(v19, 0, sizeof(v19));
    LODWORD(v17) = v6;
    LODWORD(v16) = v18;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
      (__int64)v19,
      L"%s %ld %ld %ld %ld",
      L"Windows.Internal.ShellExperience.ImeStatusNotification",
      18LL,
      v16,
      v17,
      a2);
    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v21, v19);
    v12 = CSingleViewShellExperience::SetArgs((HSTRING *)(a1 + 48), (HSTRING)v11[1].Reserved.Reserved1);
    v4 = v12;
    if ( v12 >= 0 )
    {
      v12 = CSingleViewShellExperience::Show(
              a1 + 48,
              (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)1);
      v4 = v12;
      if ( v12 >= 0 )
      {
        if ( (unsigned int)dword_180986E18 > 5 && tlgKeywordOn((__int64)&dword_180986E18, 0x400000000000LL) )
        {
          tlgWriteTransfer_EventWriteTransfer(
            v14,
            (unsigned __int8 *)dword_18084CAC5,
            0LL,
            0LL,
            2u,
            (PEVENT_DATA_DESCRIPTOR)&v21);
        }
        v4 = 0;
        goto LABEL_21;
      }
      v13 = 220LL;
    }
    else
    {
      v13 = 219LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\imestatusnotificationexperiencemanager.cpp",
      (const char *)(unsigned int)v12);
LABEL_21:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    return v4;
  }
  v5 = 188LL;
LABEL_4:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\imestatusnotificationexperiencemanager.cpp",
    (const char *)v4);
  return v4;
}
