/*
 * XREFs of ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140068120
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x1400044B0 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z @ 0x1400047EC (-SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z.c)
 *     ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z @ 0x140004884 (-SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z.c)
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x140005D44 (-CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140007D80 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140012180 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140012D90 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140036CA8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x140039400 (-AsyncLogoff@@YAKK@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140067B10 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140067C04 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x14006AB0C (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x14007C3F4 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ @ 0x14007ECD4 (-DestroyScreenSaverDesktop@CSession@@QEAAXXZ.c)
 *     ?GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z @ 0x14007F45C (-GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x140087D98 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 */

__int64 __fastcall WLGeneric_TimeoutHandler_Logged_On_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // ebx
  int v3; // edi
  __int64 v4; // rdx
  int v5; // r13d
  __int64 v6; // r15
  CSession *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int InactivitySettings; // eax
  CUser *v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // eax
  CUser *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r9
  void *v18; // rax
  unsigned int v19; // r12d
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // ecx
  struct _StateMachineSignalData *v23; // rdx
  unsigned int v24; // ecx
  BOOL v26; // [rsp+34h] [rbp-2D4h]
  int v27; // [rsp+38h] [rbp-2D0h]
  struct _WINLOGON_JOB *v28; // [rsp+40h] [rbp-2C8h] BYREF
  DWORD v29; // [rsp+48h] [rbp-2C0h]
  DWORD TickCount; // [rsp+4Ch] [rbp-2BCh]
  int v31; // [rsp+50h] [rbp-2B8h]
  BOOL v32; // [rsp+54h] [rbp-2B4h]
  struct _StateMachineCallContext *v33; // [rsp+58h] [rbp-2B0h]
  _DWORD v34[2]; // [rsp+60h] [rbp-2A8h] BYREF
  void *v35; // [rsp+68h] [rbp-2A0h] BYREF
  int v36; // [rsp+70h] [rbp-298h]
  _DWORD v37[2]; // [rsp+78h] [rbp-290h] BYREF
  char *v38; // [rsp+80h] [rbp-288h]
  int v39; // [rsp+88h] [rbp-280h]
  __int128 v40; // [rsp+90h] [rbp-278h] BYREF
  __int64 v41; // [rsp+A0h] [rbp-268h]
  unsigned int v42; // [rsp+B0h] [rbp-258h] BYREF
  int v43; // [rsp+B4h] [rbp-254h]
  char v44; // [rsp+BCh] [rbp-24Ch] BYREF

  v33 = a1;
  v2 = 0;
  v28 = 0LL;
  v3 = 12;
  v40 = 0LL;
  v41 = 0LL;
  memset_0(&v42, 0, 0x224uLL);
  TickCount = 0;
  v29 = 0;
  v5 = 0;
  v26 = 0;
  v27 = 0;
  v6 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids);
  }
  v7 = *(CSession **)(v6 + 16);
  if ( !*((_BYTE *)v7 + 389) )
  {
    LOBYTE(v4) = 1;
    CSession::SetInputDesktopCapturedBeforeLockAction(v7, v4);
    CSession::SetInputDesktopForLockScreenCaptured(*(CSession **)(v6 + 16), 0LL);
    CSession::CaptureInputDesktopForLockScreen(*(CSession **)(v6 + 16), v8, v9, v10);
  }
  InactivitySettings = CSession::GetInactivitySettings(*(CSession **)(v6 + 16), (struct _INACTIVITY_SETTINGS *)&v42);
  DWORD2(v40) = 2;
  if ( InactivitySettings )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        29LL,
        &WPP_9c18ab671221381626cab8868253e78d_Traceguids,
        InactivitySettings);
    }
    v3 = 12;
    goto LABEL_80;
  }
  switch ( v42 )
  {
    case 0u:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids);
      }
      goto LABEL_79;
    case 1u:
      v3 = 0;
      goto LABEL_34;
    case 2u:
      v3 = 12;
      if ( !v43 )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_80;
        }
        v13 = 31LL;
LABEL_32:
        WPP_SF_(*((_QWORD *)v12 + 2), v13, &WPP_9c18ab671221381626cab8868253e78d_Traceguids);
        goto LABEL_80;
      }
LABEL_34:
      if ( v42 == 1 || v42 > 3 )
      {
        v37[1] = 1;
        v37[0] = v42 == 4;
        v39 = 1;
        v38 = &v44;
        v14 = RunScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)v6, (struct SCREEN_SAVER_DATA *)v37, &v28);
        if ( v14 )
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_80;
          }
          v16 = 35LL;
          v17 = v14;
          goto LABEL_47;
        }
        TickCount = GetTickCount();
        WlStateMachine_Execute_SetContext(a1, v28);
        v20 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v6, 0x12C2u);
        if ( v20
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids, v20);
        }
        NotifyScreenSaverStarted((CGlobalStore **)v6, 1u);
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
        if ( WaitForJob(v28, 0xFFFFFFFF) )
        {
          v29 = GetTickCount();
          v5 = 1;
        }
        else
        {
          v5 = 0;
        }
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids);
        }
        v26 = *((_QWORD *)a1 + 2) == 0LL;
        v32 = v26;
        v21 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v6, 0x12C3u);
        if ( v21
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids, v21);
        }
        NotifyScreenSaverStopped((CGlobalStore **)v6, 1u);
      }
      else
      {
        v34[1] = 1;
        v34[0] = 1;
        v36 = 1;
        v18 = WLAlloc(0x20uLL);
        v35 = v18;
        if ( !v18 )
          goto LABEL_80;
        StringCchCopyW((char *)v18, 16LL, (char *)L"scrnsave.scr /s");
        v19 = RunScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)v6, (struct SCREEN_SAVER_DATA *)v34, &v28);
        UHHeapFree(&v35);
        if ( v19 )
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_80;
          }
          v16 = 34LL;
          v17 = v19;
LABEL_47:
          WPP_SF_l(*((_QWORD *)v15 + 2), v16, &WPP_9c18ab671221381626cab8868253e78d_Traceguids, v17);
          goto LABEL_80;
        }
        WlStateMachine_Execute_SetContext(v33, v28);
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
        if ( WaitForJob(v28, 1000 * v43) )
        {
          v27 = 0;
          v31 = 0;
          v3 = 0;
        }
        RecordBlackboxInfo(L"WaitForScreenSaverDismisss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      }
      if ( !v5 || !v3 )
        goto LABEL_80;
      v22 = v29 - TickCount - 1;
      if ( v29 > TickCount )
        v22 = v29 - TickCount;
      if ( v22 >= 1000 * v43 )
      {
        DWORD2(v40) = 3;
        goto LABEL_80;
      }
LABEL_79:
      v3 = 0;
      goto LABEL_80;
    case 3u:
      v27 = 1;
      v31 = 1;
      if ( !v43 )
      {
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_80;
        }
        v13 = 32LL;
        goto LABEL_32;
      }
      goto LABEL_34;
  }
  v3 = 12;
  if ( v42 == 4 )
    goto LABEL_34;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, &WPP_9c18ab671221381626cab8868253e78d_Traceguids, v42);
  }
LABEL_80:
  if ( v3 )
    WlAccessibilitySwitchDesktop(v6, 0, 0, 0);
  else
    CSession::SwitchDesktop(*(_QWORD *)(v6 + 16), 2u, 0LL, 0, 0);
  CSession::DestroyScreenSaverDesktop(*(CSession **)(v6 + 16));
  if ( !v26 )
  {
    if ( v27 )
      AsyncLogoff((PVOID)0x14);
    if ( v3 == 12 )
    {
      v23 = (struct _StateMachineSignalData *)&v40;
      v24 = 12;
    }
    else
    {
      v23 = 0LL;
      v24 = v3;
    }
    return (unsigned int)WlStateMachineSetSignal(v24, v23);
  }
  return v2;
}
