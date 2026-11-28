/*
 * XREFs of ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007F240
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140002CE8 (-ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140004008 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x140006EC8 (-CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ.c)
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z @ 0x1400070CC (-SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z.c)
 *     ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z @ 0x140007160 (-SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x1400085DC (-AsyncLogoff@@YAKK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400110F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002094C (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x14003D490 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x140078D50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007EC34 (-NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x14007ED28 (-NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z @ 0x140081C48 (-WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z.c)
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z @ 0x140092F88 (-RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z.c)
 *     ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ @ 0x140095898 (-DestroyScreenSaverDesktop@CSession@@QEAAXXZ.c)
 *     ?GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z @ 0x140095FAC (-GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z.c)
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z @ 0x14009E414 (-WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z.c)
 */

__int64 __fastcall WLGeneric_TimeoutHandler_Logged_On_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  __int64 v4; // rdx
  int v5; // r13d
  __int64 v6; // r15
  CSession *v7; // rcx
  __int64 v8; // rdx
  unsigned int InactivitySettings; // eax
  CUser *v10; // rcx
  __int64 v11; // rdx
  CUser *v12; // rcx
  __int64 v13; // rdx
  void *v14; // rax
  unsigned int v15; // r12d
  unsigned int v16; // ecx
  struct _StateMachineSignalData *v17; // rdx
  __int64 v18; // rcx
  BOOL v20; // [rsp+34h] [rbp-2D4h]
  int v21; // [rsp+38h] [rbp-2D0h]
  struct _WINLOGON_JOB *v22; // [rsp+40h] [rbp-2C8h] BYREF
  DWORD v23; // [rsp+48h] [rbp-2C0h]
  DWORD TickCount; // [rsp+4Ch] [rbp-2BCh]
  int v25; // [rsp+50h] [rbp-2B8h]
  BOOL v26; // [rsp+54h] [rbp-2B4h]
  struct _StateMachineCallContext *v27; // [rsp+58h] [rbp-2B0h]
  _DWORD v28[2]; // [rsp+60h] [rbp-2A8h] BYREF
  void *v29; // [rsp+68h] [rbp-2A0h] BYREF
  int v30; // [rsp+70h] [rbp-298h]
  _DWORD v31[2]; // [rsp+78h] [rbp-290h] BYREF
  char *v32; // [rsp+80h] [rbp-288h]
  int v33; // [rsp+88h] [rbp-280h]
  __int128 v34; // [rsp+90h] [rbp-278h] BYREF
  __int64 v35; // [rsp+A0h] [rbp-268h]
  int v36; // [rsp+B0h] [rbp-258h] BYREF
  int v37; // [rsp+B4h] [rbp-254h]
  char v38; // [rsp+BCh] [rbp-24Ch] BYREF

  v27 = a1;
  v2 = 0;
  v22 = 0LL;
  v3 = 12;
  v34 = 0LL;
  v35 = 0LL;
  memset_0(&v36, 0, 0x224uLL);
  TickCount = 0;
  v23 = 0;
  v5 = 0;
  v20 = 0;
  v21 = 0;
  v6 = *((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
  }
  v7 = *(CSession **)(v6 + 16);
  if ( !*((_BYTE *)v7 + 397) )
  {
    LOBYTE(v4) = 1;
    CSession::SetInputDesktopCapturedBeforeLockAction(v7, v4);
    CSession::SetInputDesktopForLockScreenCaptured(*(CSession **)(v6 + 16), 0LL);
    CSession::CaptureInputDesktopForLockScreen(*(CSession **)(v6 + 16), v8);
  }
  InactivitySettings = CSession::GetInactivitySettings(*(CSession **)(v6 + 16), (struct _INACTIVITY_SETTINGS *)&v36);
  DWORD2(v34) = 2;
  if ( InactivitySettings )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
    }
    v3 = 12;
    goto LABEL_81;
  }
  switch ( v36 )
  {
    case 0:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
      }
      goto LABEL_80;
    case 1:
      v3 = 0;
      goto LABEL_34;
    case 2:
      v3 = 12;
      if ( !v37 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_81;
        }
        v11 = 31LL;
LABEL_32:
        WPP_SF_(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
        goto LABEL_81;
      }
LABEL_34:
      if ( v36 != 1 && (v36 == 2 || v36 == 3) )
      {
        v28[1] = 1;
        v28[0] = 1;
        v30 = 1;
        v14 = WLAlloc(0x20uLL);
        v29 = v14;
        if ( !v14 )
          goto LABEL_81;
        StringCchCopyW((unsigned __int16 *)v14, 0x10uLL, (size_t *)L"scrnsave.scr /s");
        v15 = RunScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)v6, (struct SCREEN_SAVER_DATA *)v28, &v22);
        UHHeapFree(&v29);
        if ( v15 )
        {
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_81;
          }
          v13 = 34LL;
LABEL_48:
          WPP_SF_l(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
          goto LABEL_81;
        }
        WlStateMachine_Execute_SetContext(v27, v22);
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
        if ( WaitForJob(v22, 1000 * v37) )
        {
          v21 = 0;
          v25 = 0;
          v3 = 0;
        }
        RecordBlackboxInfo(L"WaitForScreenSaverDismisss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v6);
      }
      else
      {
        v31[1] = 1;
        v31[0] = v36 == 4;
        v33 = 1;
        v32 = &v38;
        if ( RunScreenSaver((struct _WLSM_GLOBAL_CONTEXT *)v6, (struct SCREEN_SAVER_DATA *)v31, &v22) )
        {
          v12 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_81;
          }
          v13 = 35LL;
          goto LABEL_48;
        }
        TickCount = GetTickCount();
        WlStateMachine_Execute_SetContext(a1, v22);
        if ( (unsigned int)ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v6, 0x12C2u)
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 36LL, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
        }
        NotifyScreenSaverStarted((CGlobalStore **)v6, 1u);
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v6);
        if ( WaitForJob(v22, 0xFFFFFFFF) )
        {
          v23 = GetTickCount();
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
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 37LL, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
        }
        v20 = *((_QWORD *)a1 + 2) == 0LL;
        v26 = v20;
        if ( (unsigned int)ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v6, 0x12C3u)
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 38LL, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
        }
        NotifyScreenSaverStopped((CGlobalStore **)v6, 1u);
      }
      if ( !v5 || !v3 )
        goto LABEL_81;
      v16 = v23 - TickCount - 1;
      if ( v23 > TickCount )
        v16 = v23 - TickCount;
      if ( v16 >= 1000 * v37 )
      {
        DWORD2(v34) = 3;
        goto LABEL_81;
      }
LABEL_80:
      v3 = 0;
      goto LABEL_81;
    case 3:
      v21 = 1;
      v25 = 1;
      if ( !v37 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_81;
        }
        v11 = 32LL;
        goto LABEL_32;
      }
      goto LABEL_34;
  }
  v3 = 12;
  if ( v36 == 4 )
    goto LABEL_34;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 33LL, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
  }
LABEL_81:
  if ( v3 )
    WlAccessibilitySwitchDesktop(v6, 0LL, 0, 0);
  else
    CSession::SwitchDesktop(*(_QWORD *)(v6 + 16), 2u, 0LL, 0, 0);
  CSession::DestroyScreenSaverDesktop(*(CSession **)(v6 + 16));
  if ( !v20 )
  {
    if ( v21 )
      AsyncLogoff((PVOID)0x14);
    if ( v3 == 12 )
    {
      v17 = (struct _StateMachineSignalData *)&v34;
      v18 = 12LL;
    }
    else
    {
      v17 = 0LL;
      v18 = v3;
    }
    return (unsigned int)WlStateMachineSetSignal(v18, v17);
  }
  return v2;
}
