/*
 * XREFs of ?WLGeneric_TimeoutHandler_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AsyncLogoff@@YAKK@Z
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ
 *     ?DestroyScreenSaverDesktop@CSession@@QEAAXXZ
 *     ?GetInactivitySettings@CSession@@QEAAKPEAU_INACTIVITY_SETTINGS@@@Z
 *     ?NotifyScreenSaverStarted@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?NotifyScreenSaverStopped@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReportAuditingLog@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?RunScreenSaver@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAUSCREEN_SAVER_DATA@@PEAPEAU_WINLOGON_JOB@@@Z
 *     ?SetInputDesktopCapturedBeforeLockAction@CSession@@QEAAX_N@Z
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z
 *     ?WaitForJob@@YAHPEAU_WINLOGON_JOB@@K@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WlStateMachine_Execute_SetContext@@YAXPEAU_StateMachineCallContext@@PEAX@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     memset_0
 *     UHHeapFree
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_l
 */

__int64 __fastcall WLGeneric_TimeoutHandler_Logged_On_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v2; // ebx
  int v3; // edi
  __int64 v4; // r8
  int *v5; // r9
  int v6; // r13d
  CSession **v7; // r15
  CSession *v8; // rcx
  __int64 v9; // r8
  int *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  int *v13; // r9
  int InactivitySettings; // eax
  CUser *v15; // rcx
  unsigned __int16 v16; // dx
  int v17; // eax
  CUser *v18; // rcx
  unsigned __int16 v19; // dx
  int v20; // r9d
  void *v21; // rax
  int v22; // r12d
  __int64 v23; // r8
  int v24; // eax
  __int64 v25; // r8
  int v26; // eax
  unsigned int v27; // ecx
  struct _StateMachineSignalData *v28; // rdx
  unsigned int v29; // ecx
  BOOL v31; // [rsp+34h] [rbp-2D4h]
  int v32; // [rsp+38h] [rbp-2D0h]
  struct _WINLOGON_JOB *v33; // [rsp+40h] [rbp-2C8h] BYREF
  DWORD v34; // [rsp+48h] [rbp-2C0h]
  DWORD TickCount; // [rsp+4Ch] [rbp-2BCh]
  int v36; // [rsp+50h] [rbp-2B8h]
  BOOL v37; // [rsp+54h] [rbp-2B4h]
  struct _StateMachineCallContext *v38; // [rsp+58h] [rbp-2B0h]
  _DWORD v39[2]; // [rsp+60h] [rbp-2A8h] BYREF
  void *v40; // [rsp+68h] [rbp-2A0h] BYREF
  int v41; // [rsp+70h] [rbp-298h]
  _DWORD v42[2]; // [rsp+78h] [rbp-290h] BYREF
  char *v43; // [rsp+80h] [rbp-288h]
  int v44; // [rsp+88h] [rbp-280h]
  __int128 v45; // [rsp+90h] [rbp-278h] BYREF
  __int64 v46; // [rsp+A0h] [rbp-268h]
  int v47; // [rsp+B0h] [rbp-258h] BYREF
  int v48; // [rsp+B4h] [rbp-254h]
  char v49; // [rsp+BCh] [rbp-24Ch] BYREF

  v38 = a1;
  v2 = 0;
  v33 = 0LL;
  v3 = 12;
  v45 = 0LL;
  v46 = 0LL;
  memset_0(&v47, 0, 0x224uLL);
  TickCount = 0;
  v34 = 0;
  v6 = 0;
  v31 = 0;
  v32 = 0;
  v7 = (CSession **)*((_QWORD *)a1 + 1);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Cu, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
  }
  v8 = v7[2];
  if ( !*((_BYTE *)v8 + 397) )
  {
    CSession::SetInputDesktopCapturedBeforeLockAction(v8, 1, v4, v5);
    CSession::SetInputDesktopForLockScreenCaptured(v7[2], 0, v9, v10);
    CSession::CaptureInputDesktopForLockScreen(v7[2], v11, v12, v13);
  }
  InactivitySettings = CSession::GetInactivitySettings(v7[2], (struct _INACTIVITY_SETTINGS *)&v47);
  DWORD2(v45) = 2;
  if ( InactivitySettings )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Du,
        (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids,
        InactivitySettings);
    }
    v3 = 12;
    goto LABEL_81;
  }
  switch ( v47 )
  {
    case 0:
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
      }
      goto LABEL_80;
    case 1:
      v3 = 0;
      goto LABEL_34;
    case 2:
      v3 = 12;
      if ( !v48 )
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_81;
        }
        v16 = 31;
LABEL_32:
        WPP_SF_(*((_QWORD *)v15 + 2), v16, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
        goto LABEL_81;
      }
LABEL_34:
      if ( v47 != 1 && (v47 == 2 || v47 == 3) )
      {
        v39[1] = 1;
        v39[0] = 1;
        v41 = 1;
        v21 = WLAlloc(0x20uLL);
        v40 = v21;
        if ( !v21 )
        {
          goto LABEL_81;
        }
        StringCchCopyW((unsigned __int16 *)v21, 0x10uLL, (size_t *)L"scrnsave.scr /s");
        v22 = RunScreenSaver(v7, (struct SCREEN_SAVER_DATA *)v39, (_LUID **)&v33);
        UHHeapFree(&v40);
        if ( v22 )
        {
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_81;
          }
          v19 = 34;
          v20 = v22;
LABEL_48:
          WPP_SF_l(*((_QWORD *)v18 + 2), v19, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids, v20);
          goto LABEL_81;
        }
        WlStateMachine_Execute_SetContext(v38, v33);
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v7);
        if ( (unsigned int)WaitForJob(v33, 1000 * v48, v23) )
        {
          v32 = 0;
          v36 = 0;
          v3 = 0;
        }
        RecordBlackboxInfo(L"WaitForScreenSaverDismisss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v7);
      }
      else
      {
        v42[1] = 1;
        v42[0] = v47 == 4;
        v44 = 1;
        v43 = &v49;
        v17 = RunScreenSaver(v7, (struct SCREEN_SAVER_DATA *)v42, (_LUID **)&v33);
        if ( v17 )
        {
          v18 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_81;
          }
          v19 = 35;
          v20 = v17;
          goto LABEL_48;
        }
        TickCount = GetTickCount();
        WlStateMachine_Execute_SetContext(a1, v33);
        v24 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v7, 0x12C2u);
        if ( v24
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x24u,
            (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids,
            v24);
        }
        NotifyScreenSaverStarted(v7, 1);
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v7);
        if ( (unsigned int)WaitForJob(v33, 0xFFFFFFFF, v25) )
        {
          v34 = GetTickCount();
          v6 = 1;
        }
        else
        {
          v6 = 0;
        }
        RecordBlackboxInfo(L"WaitForScreenSaverDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v7);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x25u, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids);
        }
        v31 = *((_QWORD *)a1 + 2) == 0LL;
        v37 = v31;
        v26 = ReportAuditingLog((struct _WLSM_GLOBAL_CONTEXT *)v7, 0x12C3u);
        if ( v26
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x26u,
            (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids,
            v26);
        }
        NotifyScreenSaverStopped(v7, 1);
      }
      if ( !v6 || !v3 )
      {
        goto LABEL_81;
      }
      v27 = v34 - TickCount - 1;
      if ( v34 > TickCount )
      {
        v27 = v34 - TickCount;
      }
      if ( v27 >= 1000 * v48 )
      {
        DWORD2(v45) = 3;
        goto LABEL_81;
      }
LABEL_80:
      v3 = 0;
      goto LABEL_81;
    case 3:
      v32 = 1;
      v36 = 1;
      if ( !v48 )
      {
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_81;
        }
        v16 = 32;
        goto LABEL_32;
      }
      goto LABEL_34;
  }
  v3 = 12;
  if ( v47 == 4 )
  {
    goto LABEL_34;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x20000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x21u, (__int64)&WPP_9c18ab671221381626cab8868253e78d_Traceguids, v47);
  }
LABEL_81:
  if ( v3 )
  {
    WlAccessibilitySwitchDesktop((__int64)v7, 0, 0, 0);
  }
  else
  {
    CSession::SwitchDesktop((__int64)v7[2], 2u, 0LL, 0, 0);
  }
  CSession::DestroyScreenSaverDesktop(v7[2]);
  if ( !v31 )
  {
    if ( v32 )
    {
      AsyncLogoff((PVOID)0x14);
    }
    if ( v3 == 12 )
    {
      v28 = (struct _StateMachineSignalData *)&v45;
      v29 = 12;
    }
    else
    {
      v28 = 0LL;
      v29 = v3;
    }
    return (unsigned int)WlStateMachineSetSignal(v29, v28);
  }
  return v2;
}
