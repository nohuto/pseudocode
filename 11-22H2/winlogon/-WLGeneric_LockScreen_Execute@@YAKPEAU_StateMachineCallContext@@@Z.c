/*
 * XREFs of ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400039B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$WluiDisplayLocked@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140002398 (--$WluiDisplayLocked@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEA.c)
 *     ??$WluiDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140002514 (--$WluiDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140002658 (-ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140002A2C (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x140002BB8 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z @ 0x140004008 (-WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z.c)
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140005198 (-GetLockScreenDesktop@CSession@@QEAA-AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WluiDisplayLocked @ 0x1400058D4 (WluiDisplayLocked.c)
 *     ?ResumePowerTransitions@@YAXXZ @ 0x140007A90 (-ResumePowerTransitions@@YAXXZ.c)
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z @ 0x14000B050 (-GetUserSidString@CUser@@QEAAKPEAGK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC30 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x1400110F0 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140013BB0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     WluiWaitForLockScreenDismiss @ 0x140020664 (WluiWaitForLockScreenDismiss.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14002094C (-WLAlloc@@YAPEAX_K@Z.c)
 *     UHHeapFree @ 0x140022984 (UHHeapFree.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140027E54 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140035EB0 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1400564AE (memcpy_0.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     ?WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14007A47C (-WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ??$WluiSecureDisplayLocked@AEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x1400825C4 (--$WluiSecureDisplayLocked@AEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@.c)
 *     ??$WluiSecureDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140082698 (--$WluiSecureDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     WluiSecureDisplayLocked @ 0x1400B1670 (WluiSecureDisplayLocked.c)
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
  __int64 v10; // rdx
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // r15
  unsigned int v15; // r8d
  _WORD *v16; // rax
  int v17; // r9d
  unsigned int v19; // [rsp+30h] [rbp-278h] BYREF
  int v20; // [rsp+34h] [rbp-274h] BYREF
  int v21; // [rsp+38h] [rbp-270h]
  int v22; // [rsp+3Ch] [rbp-26Ch] BYREF
  int v23; // [rsp+40h] [rbp-268h]
  int v24; // [rsp+44h] [rbp-264h]
  int v25; // [rsp+48h] [rbp-260h] BYREF
  void *v26; // [rsp+50h] [rbp-258h] BYREF
  unsigned __int16 v27[264]; // [rsp+60h] [rbp-248h] BYREF

  v1 = 0;
  v2 = *((_QWORD *)a1 + 1);
  v3 = IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2);
  v21 = v3;
  v4 = 0;
  v23 = 0;
  v20 = 1;
  v5 = 0LL;
  v26 = 0LL;
  v6 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 304LL) != 0 ? 4 : 0;
  if ( v3 )
    v6 |= 1u;
  v7 = v6 | 0x10;
  v22 = v7;
  v8 = *(_DWORD *)(*(_QWORD *)(v2 + 32) + 520LL);
  v24 = v8;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( (unsigned int)(v8 - 1) > 1 )
      goto LABEL_6;
    goto LABEL_5;
  }
  if ( (unsigned int)CSession::IsLogonFromUnlockEnabled(v9, (void *)v2) )
  {
LABEL_5:
    v7 |= 8u;
    v22 = v7;
  }
LABEL_6:
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 25LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  ReadCredentialContextReg((struct _WLSM_GLOBAL_CONTEXT *)v2);
  v10 = 0LL;
  if ( g_fNeedLockIgnoreEvent )
  {
    WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
    byte_1400E2485 = 1;
    v10 = 0LL;
  }
  v11 = *(_QWORD *)(v2 + 16);
  v12 = *(unsigned int *)(v11 + 368);
  if ( (_DWORD)v12 != 2 || *(_DWORD *)(v11 + 200) )
  {
    if ( *(_QWORD *)(*(_QWORD *)v2 + 128LL) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 27LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
LABEL_29:
      v19 = WlStateMachineSetSignal(0x29u, 0LL);
      v1 = v19;
      goto LABEL_71;
    }
    if ( !v3 && (_DWORD)v12 != 2 )
    {
      v13 = IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2, 1);
      v10 = 0LL;
      if ( v13 )
      {
LABEL_28:
        if ( v3 )
          goto LABEL_71;
        goto LABEL_29;
      }
    }
    v14 = *(_QWORD *)(*(_QWORD *)(v2 + 32) + 232LL);
    if ( *(_WORD *)(v14 + 88) )
    {
      v16 = WLAlloc(*(unsigned __int16 *)(v14 + 88) + 2LL);
      v5 = v16;
      v26 = v16;
      v10 = 0LL;
      if ( v16 )
      {
        memcpy_0(v16, *(const void **)(v14 + 96), *(unsigned __int16 *)(v14 + 88));
        v12 = (unsigned __int64)*(unsigned __int16 *)(v14 + 88) >> 1;
        v10 = 0LL;
        v5[v12] = 0;
      }
    }
    if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 200LL) )
    {
      if ( (unsigned int)CSession::GetLockScreenDesktop(v12, v2) == 2 )
      {
        memset_0(v27, 0, 0x208uLL);
        CUser::GetUserSidString(*(CUser **)(v2 + 32), v27, v15);
        RecordBlackboxInfo(L"WluiDisplayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        v1 = WluiDisplayLocked(
               (unsigned int)v27,
               *(_QWORD *)(*(_QWORD *)(v2 + 32) + 104LL),
               *(_QWORD *)(*(_QWORD *)(v2 + 32) + 88LL),
               (_DWORD)v5);
        v19 = v1;
        RecordBlackboxInfo(L"WluiDisplayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        v25 = 1;
        WinlogonProvider::WluiDisplayLocked<enum LockScreenType,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
          (char *)&v25,
          &v22,
          (int *)&v19);
        if ( v1 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 29LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v1);
          }
          v20 = 4;
          v4 = 1;
          v3 = v21;
          goto LABEL_27;
        }
        WlAccessibilitySwitchDesktop(v2, 2LL, 0LL, 0LL);
        if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 388LL) )
        {
          WlAccessibilitySessionSwitchToPostSwitch((struct _WLSM_GLOBAL_CONTEXT *)v2);
          *(_DWORD *)(*(_QWORD *)(v2 + 16) + 388LL) = 0;
        }
        LockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
        v3 = v21;
        if ( v21 && !byte_1400E2485 )
        {
          v23 = 1;
          WLEventWrite(&WLDiagEvt_Lock_Stop);
        }
        if ( v24 == 1 )
          ResumePowerTransitions();
        RecordBlackboxInfo(L"WluiDisplayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        v1 = WluiWaitForLockScreenDismiss(0LL);
        v19 = v1;
        RecordBlackboxInfo(L"WluiDisplayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        WinlogonProvider::WluiDisplayLocked_WaitForDismiss<unsigned long &>((int *)&v19);
        UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
        WlAccessibilitySwitchDesktop(v2, 0LL, 0LL, 0LL);
        if ( !v3 || !v1 || v1 == 995 )
        {
LABEL_27:
          if ( v4 )
          {
            WlAccessibilitySwitchDesktop(v2, 0LL, 0LL, 0LL);
            RecordBlackboxInfo(L"WluiSecureDisplayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
            v1 = WluiSecureDisplayLocked(
                   *(_QWORD *)(*(_QWORD *)(v2 + 32) + 104LL),
                   *(_QWORD *)(*(_QWORD *)(v2 + 32) + 88LL),
                   (_DWORD)v5,
                   v17,
                   v7);
            v19 = v1;
            RecordBlackboxInfo(L"WluiSecureDisplayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
            if ( v3 && !byte_1400E2485 && !v23 )
              WLEventWrite(&WLDiagEvt_Lock_Stop);
            WinlogonProvider::WluiSecureDisplayLocked<enum LockScreenType &,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
              &v20,
              &v22,
              &v19);
            if ( v24 == 1 )
              ResumePowerTransitions();
            if ( !v1 )
            {
              RecordBlackboxInfo(L"WluiSecureDisplayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
              v1 = WluiWaitForLockScreenDismiss(0LL);
              v19 = v1;
              RecordBlackboxInfo(L"WluiSecureDisplayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
              WinlogonProvider::WluiSecureDisplayLocked_WaitForDismiss<unsigned long &>(&v19);
            }
          }
          goto LABEL_28;
        }
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 28LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v1);
        }
        v20 = 4;
LABEL_62:
        v4 = 1;
        goto LABEL_27;
      }
      v20 = 3;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
      v20 = 2;
    }
    v3 = v21;
    goto LABEL_62;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 26LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
LABEL_71:
  if ( v5 )
    UHHeapFree(&v26, v10);
  CSession::ResetAutoLock(*(_QWORD *)(v2 + 16), 0, -1);
  return v1;
}
