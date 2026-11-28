/*
 * XREFs of ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004E70
 * Callers:
 *     <none>
 * Callees:
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x140001720 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140005474 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ??$WluiDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x1400054E0 (--$WluiDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$WluiDisplayLocked@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140005610 (--$WluiDisplayLocked@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEA.c)
 *     WluiDisplayLocked @ 0x140005780 (WluiDisplayLocked.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005860 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005C6C (-ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140007D80 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x1400086F0 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WluiWaitForLockScreenDismiss @ 0x14000A6A0 (WluiWaitForLockScreenDismiss.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000AA78 (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140012D90 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140013604 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140013710 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x1400143FC (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?ResumePowerTransitions@@YAXXZ @ 0x140024EE0 (-ResumePowerTransitions@@YAXXZ.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memcpy_0 @ 0x14004063E (memcpy_0.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     ?WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400637CC (-WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??$WluiSecureDisplayLocked@AEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x14006B3D8 (--$WluiSecureDisplayLocked@AEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@.c)
 *     ??$WluiSecureDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14006B480 (--$WluiSecureDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     WluiSecureDisplayLocked @ 0x14009BC44 (WluiSecureDisplayLocked.c)
 */

__int64 __fastcall WLGeneric_LockScreen_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // esi
  __int64 v2; // rbx
  int v3; // r15d
  int v4; // r12d
  _WORD *v5; // r13
  int v6; // edi
  int v7; // edi
  int v8; // r14d
  CSession *v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // r15
  _WORD *v13; // rax
  unsigned int v14; // r8d
  __int64 v15; // rcx
  int v16; // r9d
  unsigned int v18; // [rsp+30h] [rbp-278h] BYREF
  int v19; // [rsp+34h] [rbp-274h] BYREF
  int v20; // [rsp+38h] [rbp-270h]
  int v21; // [rsp+3Ch] [rbp-26Ch] BYREF
  int v22; // [rsp+40h] [rbp-268h]
  int v23; // [rsp+44h] [rbp-264h]
  int v24; // [rsp+48h] [rbp-260h] BYREF
  void *v25; // [rsp+50h] [rbp-258h] BYREF
  unsigned __int16 v26[264]; // [rsp+60h] [rbp-248h] BYREF

  v1 = 0;
  v2 = *((_QWORD *)a1 + 1);
  v3 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2);
  v20 = v3;
  v4 = 0;
  v22 = 0;
  v19 = 1;
  v5 = 0LL;
  v25 = 0LL;
  v6 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 304LL) != 0 ? 4 : 0;
  if ( v3 )
    v6 |= 1u;
  v7 = v6 | 0x10;
  v21 = v7;
  v8 = *(_DWORD *)(*(_QWORD *)(v2 + 32) + 520LL);
  v23 = v8;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( (unsigned int)(v8 - 1) <= 1 )
      goto LABEL_7;
  }
  else if ( (unsigned int)CSession::IsLogonFromUnlockEnabled(v9, (void *)v2) )
  {
LABEL_7:
    v7 |= 8u;
    v21 = v7;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
  }
  ReadCredentialContextReg((struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( g_fNeedLockIgnoreEvent )
  {
    WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
    byte_1400CB438 = 1;
  }
  v10 = *(_QWORD *)(v2 + 16);
  v11 = *(unsigned int *)(v10 + 360);
  if ( (_DWORD)v11 != 2 || *(_DWORD *)(v10 + 200) )
  {
    if ( *(_QWORD *)(*(_QWORD *)v2 + 128LL) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
      }
LABEL_72:
      v18 = WlStateMachineSetSignal(0x29u, 0LL);
      v1 = v18;
      goto LABEL_73;
    }
    if ( !v3 && (_DWORD)v11 != 2 && (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2, 1) )
    {
LABEL_71:
      if ( v3 )
        goto LABEL_73;
      goto LABEL_72;
    }
    v12 = *(_QWORD *)(*(_QWORD *)(v2 + 32) + 232LL);
    if ( *(_WORD *)(v12 + 88) )
    {
      v13 = WLAlloc(*(unsigned __int16 *)(v12 + 88) + 2LL);
      v5 = v13;
      v25 = v13;
      if ( v13 )
      {
        memcpy_0(v13, *(const void **)(v12 + 96), *(unsigned __int16 *)(v12 + 88));
        v11 = (unsigned __int64)*(unsigned __int16 *)(v12 + 88) >> 1;
        v5[v11] = 0;
      }
    }
    if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 200LL) )
    {
      if ( (unsigned int)CSession::GetLockScreenDesktop(v11, v2) == 2 )
      {
        memset_0(v26, 0, 0x208uLL);
        CUser::GetUserSidString(*(CUser **)(v2 + 32), v26, v14);
        RecordBlackboxInfo(L"WluiDisplayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        v1 = WluiDisplayLocked(
               (unsigned int)v26,
               *(_QWORD *)(*(_QWORD *)(v2 + 32) + 104LL),
               *(_QWORD *)(*(_QWORD *)(v2 + 32) + 88LL),
               (_DWORD)v5);
        v18 = v1;
        RecordBlackboxInfo(L"WluiDisplayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        v24 = 1;
        WinlogonProvider::WluiDisplayLocked<enum LockScreenType,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
          &v24,
          &v21,
          &v18);
        if ( v1 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v1);
          }
          v19 = 4;
          v4 = 1;
          v3 = v20;
          goto LABEL_62;
        }
        WlAccessibilitySwitchDesktop(v2, 2LL, 0LL, 0LL);
        v15 = *(_QWORD *)(v2 + 16);
        if ( *(_DWORD *)(v15 + 380) )
        {
          WlAccessibilitySessionSwitchToPostSwitch((struct _WLSM_GLOBAL_CONTEXT *)v2);
          *(_DWORD *)(*(_QWORD *)(v2 + 16) + 380LL) = 0;
          v15 = *(_QWORD *)(v2 + 16);
        }
        LockWindowStation(*(_QWORD *)(v15 + 96));
        v3 = v20;
        if ( v20 && !byte_1400CB438 )
        {
          v22 = 1;
          WLEventWrite(&WLDiagEvt_Lock_Stop);
        }
        if ( v23 == 1 )
          ResumePowerTransitions();
        RecordBlackboxInfo(L"WluiDisplayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        v1 = WluiWaitForLockScreenDismiss(0LL);
        v18 = v1;
        RecordBlackboxInfo(L"WluiDisplayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        WinlogonProvider::WluiDisplayLocked_WaitForDismiss<unsigned long &>(&v18);
        UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
        WlAccessibilitySwitchDesktop(v2, 0LL, 0LL, 0LL);
        if ( !v3 || !v1 || v1 == 995 )
        {
LABEL_62:
          if ( v4 )
          {
            WlAccessibilitySwitchDesktop(v2, 0LL, 0LL, 0LL);
            RecordBlackboxInfo(L"WluiSecureDisplayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
            v1 = WluiSecureDisplayLocked(
                   *(_QWORD *)(*(_QWORD *)(v2 + 32) + 104LL),
                   *(_QWORD *)(*(_QWORD *)(v2 + 32) + 88LL),
                   (_DWORD)v5,
                   v16,
                   v7);
            v18 = v1;
            RecordBlackboxInfo(L"WluiSecureDisplayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
            if ( v3 && !byte_1400CB438 && !v22 )
              WLEventWrite(&WLDiagEvt_Lock_Stop);
            WinlogonProvider::WluiSecureDisplayLocked<enum LockScreenType &,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
              &v19,
              &v21,
              &v18);
            if ( v23 == 1 )
              ResumePowerTransitions();
            if ( !v1 )
            {
              RecordBlackboxInfo(L"WluiSecureDisplayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
              v1 = WluiWaitForLockScreenDismiss(0LL);
              v18 = v1;
              RecordBlackboxInfo(L"WluiSecureDisplayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
              WinlogonProvider::WluiSecureDisplayLocked_WaitForDismiss<unsigned long &>(&v18);
            }
          }
          goto LABEL_71;
        }
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v1);
        }
        v19 = 4;
LABEL_61:
        v4 = 1;
        goto LABEL_62;
      }
      v19 = 3;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
      }
      v19 = 2;
    }
    v3 = v20;
    goto LABEL_61;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
  }
LABEL_73:
  if ( v5 )
    UHHeapFree(&v25);
  CSession::ResetAutoLock(*(_QWORD *)(v2 + 16), 0LL, 0xFFFFFFFFLL);
  return v1;
}
