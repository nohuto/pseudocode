/*
 * XREFs of ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z
 * Callers:
 *     ?WLGeneric_TimeoutHandler_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_TimeoutHandler_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ
 *     ?CreateLowPrivilegedTokenForScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAX@Z
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z
 *     ?CreateScreenSaverDesktop@CSession@@QEAAKPEAX@Z
 *     ?StartProcessInJob@@YAKPEAU_PROCESS_INFORMATION@@KPEAPEAU_WINLOGON_JOB@@@Z
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?ValidateScreenSaver@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@@Z
 *     memset_0
 *     WPP_SF_D
 *     WPP_SF_Sdd
 */

__int64 __fastcall RunScreenSaver(CSession **a1, struct SCREEN_SAVER_DATA *a2, _LUID **a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  unsigned int ScreenSaverDesktop; // ebx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  unsigned __int16 v11; // dx
  PSID v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  struct _STARTUPINFOW *v16; // [rsp+20h] [rbp-E8h]
  struct _PROCESS_INFORMATION *v17; // [rsp+28h] [rbp-E0h]
  _PROCESS_INFORMATION ProcessInformation; // [rsp+68h] [rbp-A0h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+80h] [rbp-88h] BYREF
  HANDLE hToken; // [rsp+128h] [rbp+20h] BYREF

  memset_0(&StartupInfo, 0, sizeof(StartupInfo));
  memset(&ProcessInformation, 0, sizeof(ProcessInformation));
  if ( (unsigned int)ValidateScreenSaver((WPP_TRACE_CONTROL_BLOCK *)a1, a2) )
  {
    CSession::CaptureInputDesktopForLockScreen(a1[2], v6, v7, v8);
    if ( *((_DWORD *)a2 + 4) )
    {
      v12 = (PSID)*((_QWORD *)a1[4] + 20);
    }
    else
    {
      v12 = g_pSidLocalService;
    }
    ScreenSaverDesktop = CSession::CreateScreenSaverDesktop(a1[2], v12);
    if ( !ScreenSaverDesktop )
    {
      CSession::SwitchDesktop((__int64)a1[2], 1u, 0LL, 0, 0);
      StartupInfo.lpDesktop = L"Winsta0\\Screen-saver";
      StartupInfo.cb = 104;
      StartupInfo.wShowWindow = 2;
      StartupInfo.dwFlags = 0x80000000;
      if ( *((_DWORD *)a2 + 4) )
      {
        ScreenSaverDesktop = CUser::CreateProcessW(
                               a1[4],
                               0LL,
                               *((char **)a2 + 1),
                               3140,
                               &StartupInfo,
                               &ProcessInformation,
                               1);
      }
      else
      {
        ScreenSaverDesktop = CreateLowPrivilegedTokenForScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)a1, &hToken);
        if ( ScreenSaverDesktop )
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
            && WPP_GLOBAL_Control->Level >= 2u )
          {
            v11 = 19;
            goto LABEL_6;
          }
          goto LABEL_39;
        }
        if ( !CreateProcessAsUserW(
                hToken,
                0LL,
                *((LPWSTR *)a2 + 1),
                0LL,
                0LL,
                0,
                0xC44u,
                0LL,
                0LL,
                &StartupInfo,
                &ProcessInformation) )
        {
          ScreenSaverDesktop = GetLastError();
        }
        NtClose(hToken);
      }
      if ( ScreenSaverDesktop )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          v11 = 20;
          goto LABEL_6;
        }
      }
      else
      {
        ScreenSaverDesktop = StartProcessInJob(&ProcessInformation, 0, a3);
        if ( ScreenSaverDesktop )
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
            && WPP_GLOBAL_Control->Level >= 2u )
          {
            v11 = 21;
            goto LABEL_6;
          }
        }
        else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
               && WPP_GLOBAL_Control->Level >= 4u )
        {
          LODWORD(v17) = *(_DWORD *)a2;
          LODWORD(v16) = *((_DWORD *)a2 + 4);
          WPP_SF_Sdd(WPP_GLOBAL_Control->Logger, v13, v14, *((const char **)a2 + 1), v16, v17);
        }
      }
      goto LABEL_39;
    }
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v11 = 18;
      goto LABEL_6;
    }
  }
  else
  {
    ScreenSaverDesktop = 87;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      v11 = 17;
LABEL_6:
      WPP_SF_D(v10->Logger, v11, (__int64)&WPP_b54af73827413bfc417ef0a421968461_Traceguids, ScreenSaverDesktop);
    }
  }
LABEL_39:
  if ( ProcessInformation.hProcess )
  {
    CloseHandle(ProcessInformation.hProcess);
  }
  if ( ProcessInformation.hThread )
  {
    CloseHandle(ProcessInformation.hThread);
  }
  return ScreenSaverDesktop;
}
