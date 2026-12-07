/*
 * XREFs of ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WluiDisplayLocked@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z
 *     ??$WluiDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z
 *     ??$WluiSecureDisplayLocked@AEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z
 *     ??$WluiSecureDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z
 *     ?GetLockScreenDesktop@CSession@@QEAA?AW4_DESKTOPID@@PEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?GetUserSidString@CUser@@QEAAKPEAGK@Z
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z
 *     ?ResumePowerTransitions@@YAXXZ
 *     ?WlAccessibilitySessionSwitchToPostSwitch@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WlAccessibilitySwitchDesktop@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@W4_DESKTOPID@@KK@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     memcpy_0
 *     memset_0
 *     UHHeapFree
 *     WluiDisplayLocked
 *     WluiSecureDisplayLocked
 *     WluiWaitForLockScreenDismiss
 *     WPP_SF_
 *     WPP_SF_l
 */

__int64 __fastcall WLGeneric_LockScreen_Execute(struct _StateMachineCallContext *a1)
{
  unsigned int v1; // esi
  __int64 v2; // rbx
  int v3; // r15d
  int v4; // r12d
  __int64 v5; // r13
  int v6; // edi
  int v7; // edi
  int v8; // r14d
  CSession *v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // r15
  __int64 v13; // rdx
  __int64 v14; // r8
  void *v15; // rax
  __int64 v16; // r9
  __int64 v18; // [rsp+20h] [rbp-288h]
  unsigned int v19; // [rsp+30h] [rbp-278h] BYREF
  int v20; // [rsp+34h] [rbp-274h] BYREF
  int v21; // [rsp+38h] [rbp-270h]
  int v22; // [rsp+3Ch] [rbp-26Ch] BYREF
  int v23; // [rsp+40h] [rbp-268h]
  int v24; // [rsp+44h] [rbp-264h]
  int v25; // [rsp+48h] [rbp-260h] BYREF
  void *v26; // [rsp+50h] [rbp-258h] BYREF
  char v27[528]; // [rsp+60h] [rbp-248h] BYREF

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
  {
    v6 |= 1u;
  }
  v7 = v6 | 0x10;
  v22 = v7;
  v8 = *(_DWORD *)(*(_QWORD *)(v2 + 32) + 520LL);
  v24 = v8;
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( (unsigned int)(v8 - 1) > 1 )
    {
      goto LABEL_6;
    }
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x19u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  ReadCredentialContextReg((struct _WLSM_GLOBAL_CONTEXT *)v2);
  if ( g_fNeedLockIgnoreEvent )
  {
    WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
    byte_1400E3485 = 1;
  }
  v10 = *(_QWORD *)(v2 + 16);
  v11 = *(unsigned int *)(v10 + 368);
  if ( (_DWORD)v11 != 2 || *(_DWORD *)(v10 + 200) )
  {
    if ( *(_QWORD *)(*(_QWORD *)v2 + 128LL) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Bu, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
      }
LABEL_29:
      v19 = WlStateMachineSetSignal(0x29u, 0LL);
      v1 = v19;
      goto LABEL_71;
    }
    if ( !v3 && (_DWORD)v11 != 2 && (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2, 1) )
    {
LABEL_28:
      if ( v3 )
      {
        goto LABEL_71;
      }
      goto LABEL_29;
    }
    v12 = *(_QWORD *)(*(_QWORD *)(v2 + 32) + 232LL);
    if ( *(_WORD *)(v12 + 88) )
    {
      v15 = WLAlloc(*(unsigned __int16 *)(v12 + 88) + 2LL);
      v5 = (__int64)v15;
      v26 = v15;
      if ( v15 )
      {
        memcpy_0(v15, *(const void **)(v12 + 96), *(unsigned __int16 *)(v12 + 88));
        v11 = (unsigned __int64)*(unsigned __int16 *)(v12 + 88) >> 1;
        *(_WORD *)(v5 + 2 * v11) = 0;
      }
    }
    if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 200LL) )
    {
      if ( (unsigned int)CSession::GetLockScreenDesktop(v11, (struct _WLSM_GLOBAL_CONTEXT *)v2) == 2 )
      {
        memset_0(v27, 0, 0x208uLL);
        CUser::GetUserSidString(*(PSID **)(v2 + 32), v27);
        RecordBlackboxInfo(L"WluiDisplayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        v1 = WluiDisplayLocked(
               (__int64)v27,
               *(_QWORD *)(*(_QWORD *)(v2 + 32) + 104LL),
               *(_QWORD *)(*(_QWORD *)(v2 + 32) + 88LL),
               v5,
               v18,
               v7);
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
            WPP_SF_l(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x1Du,
              (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
              v1);
          }
          v20 = 4;
          v4 = 1;
          v3 = v21;
          goto LABEL_27;
        }
        WlAccessibilitySwitchDesktop(v2, 2u, 0, 0);
        if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 388LL) )
        {
          WlAccessibilitySessionSwitchToPostSwitch((CSession **)v2, v13, v14);
          *(_DWORD *)(*(_QWORD *)(v2 + 16) + 388LL) = 0;
        }
        LockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
        v3 = v21;
        if ( v21 && !byte_1400E3485 )
        {
          v23 = 1;
          WLEventWrite(&WLDiagEvt_Lock_Stop);
        }
        if ( v24 == 1 )
        {
          ResumePowerTransitions();
        }
        RecordBlackboxInfo(L"WluiDisplayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        v1 = WluiWaitForLockScreenDismiss(0LL);
        v19 = v1;
        RecordBlackboxInfo(L"WluiDisplayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
        WinlogonProvider::WluiDisplayLocked_WaitForDismiss<unsigned long &>((int *)&v19);
        UnlockWindowStation(*(_QWORD *)(*(_QWORD *)(v2 + 16) + 96LL));
        WlAccessibilitySwitchDesktop(v2, 0, 0, 0);
        if ( !v3 || !v1 || v1 == 995 )
        {
LABEL_27:
          if ( v4 )
          {
            WlAccessibilitySwitchDesktop(v2, 0, 0, 0);
            RecordBlackboxInfo(L"WluiSecureDisplayLocked", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
            v1 = WluiSecureDisplayLocked(
                   *(_QWORD *)(*(_QWORD *)(v2 + 32) + 104LL),
                   *(_QWORD *)(*(_QWORD *)(v2 + 32) + 88LL),
                   v5,
                   v16,
                   v7);
            v19 = v1;
            RecordBlackboxInfo(L"WluiSecureDisplayLocked", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
            if ( v3 && !byte_1400E3485 && !v23 )
            {
              WLEventWrite(&WLDiagEvt_Lock_Stop);
            }
            WinlogonProvider::WluiSecureDisplayLocked<enum LockScreenType &,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
              &v20,
              &v22,
              (int *)&v19);
            if ( v24 == 1 )
            {
              ResumePowerTransitions();
            }
            if ( !v1 )
            {
              RecordBlackboxInfo(L"WluiSecureDisplayLocked_WaitForDismiss", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
              v1 = WluiWaitForLockScreenDismiss(0LL);
              v19 = v1;
              RecordBlackboxInfo(L"WluiSecureDisplayLocked_WaitForDismiss", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
              WinlogonProvider::WluiSecureDisplayLocked_WaitForDismiss<unsigned long &>((int *)&v19);
            }
          }
          goto LABEL_28;
        }
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Cu,
            (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
            v1);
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
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
LABEL_71:
  if ( v5 )
  {
    UHHeapFree(&v26);
  }
  CSession::ResetAutoLock(*(_QWORD *)(v2 + 16), 0, -1);
  return v1;
}
