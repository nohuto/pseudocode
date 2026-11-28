/*
 * XREFs of ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008DC00
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140002A2C (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x1400059B4 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC30 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x1400226C0 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x14002280C (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140025F80 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14002E344 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032E6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x140042B80 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140045168 (IsWinStationConnectAndLockDesktopPresent.c)
 *     memset_0 @ 0x1400564C6 (memset_0.c)
 *     WPP_SF_DD @ 0x140087644 (WPP_SF_DD_ea_140087644.c)
 *     ?CleanupCredentialContextReg@@YAXXZ @ 0x14009EB40 (-CleanupCredentialContextReg@@YAXXZ.c)
 *     ?SetCredentialContextReg@@YAXPEBG@Z @ 0x1400A1DFC (-SetCredentialContextReg@@YAXPEBG@Z.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x1400B1934 (WmsgSendReconnectionUpdateMessage.c)
 */

__int64 __fastcall WLGeneric_FindDestinationSession_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  DWORD LastError; // r15d
  __int64 *v2; // r14
  CUser *v3; // rcx
  ULONG *v4; // rax
  ULONG v5; // ebx
  __int64 v6; // rdx
  CUser *v7; // rcx
  __int64 v8; // rdx
  const void *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  RPC_STATUS updated; // eax
  RTL_SRWLOCK *v13; // rbx
  BOOL IsBoundToConsole; // eax
  int v15; // eax
  DWORD ReturnLength; // [rsp+50h] [rbp-188h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+54h] [rbp-184h] BYREF
  ULONG AuthenticationPackage; // [rsp+58h] [rbp-180h] BYREF
  HANDLE LsaHandle; // [rsp+60h] [rbp-178h] BYREF
  ULONG ReturnBufferLength; // [rsp+68h] [rbp-170h] BYREF
  PVOID ProtocolReturnBuffer; // [rsp+70h] [rbp-168h] BYREF
  __int128 v23; // [rsp+80h] [rbp-158h] BYREF
  __int128 v24; // [rsp+90h] [rbp-148h]
  _BYTE v25[64]; // [rsp+A0h] [rbp-138h]
  _BYTE v26[16]; // [rsp+E0h] [rbp-F8h] BYREF
  HANDLE TokenHandle; // [rsp+F0h] [rbp-E8h]
  _OWORD v28[6]; // [rsp+100h] [rbp-D8h] BYREF
  _BYTE ProtocolSubmitBuffer[24]; // [rsp+160h] [rbp-78h] BYREF
  _OWORD TokenInformation[3]; // [rsp+178h] [rbp-60h] BYREF
  __int64 v31; // [rsp+1A8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  LastError = 0;
  v2 = (__int64 *)*((_QWORD *)a1 + 1);
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 141LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  v4 = (ULONG *)v2[2];
  v5 = v4[72];
  if ( v5 == -1 )
  {
    LastError = 87;
    if ( v3 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 2u )
    {
      v6 = 142LL;
LABEL_10:
      WPP_SF_(*((_QWORD *)v3 + 2), v6, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      goto LABEL_79;
    }
    goto LABEL_79;
  }
  if ( !v4[92] )
  {
    if ( !WTSConnectSessionW(v5, v4[22], (PWSTR)&pPassword, 0) )
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 143LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      }
      goto LABEL_79;
    }
    goto LABEL_17;
  }
  if ( v3 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
    WPP_SF_l(*((_QWORD *)v3 + 2), 144LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  CSession::ResetAutoLock(v2[2], 2, v5);
  if ( IsWinStationConnectAndLockDesktopPresent() )
  {
    v9 = *(const void **)(*v2 + 120);
    if ( v9 )
      SetCredentialContextReg(v9);
    if ( !(unsigned __int8)WinStationConnectAndLockDesktop(0LL, v5) )
    {
      LastError = GetLastError();
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 146LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      }
      CleanupCredentialContextReg();
      goto LABEL_79;
    }
LABEL_17:
    WLEventWrite(&WLDiagEvt_UnlockSuccess_Stop);
    ProtocolStatus = 0;
    ProtocolReturnBuffer = 0LL;
    LsaHandle = 0LL;
    memset(TokenInformation, 0, sizeof(TokenInformation));
    v31 = 0LL;
    if ( (unsigned int)CGlobalStore::GetLsaHandle((CGlobalStore *)*v2, &LsaHandle) )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_66;
      }
      v8 = 147LL;
    }
    else if ( (unsigned int)CGlobalStore::GetNegotiatePackage((CGlobalStore *)*v2, &AuthenticationPackage) )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_66;
      }
      v8 = 148LL;
    }
    else
    {
      if ( (unsigned __int8)WinStationQueryInformationW(0LL, v5, 14LL, v26, 24, &ReturnLength) )
      {
        if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) )
        {
          *(_OWORD *)ProtocolSubmitBuffer = 0LL;
          *(_QWORD *)&ProtocolSubmitBuffer[16] = 0x400000000LL;
          *(_DWORD *)ProtocolSubmitBuffer = 1026;
          *(_QWORD *)&ProtocolSubmitBuffer[4] = *(_QWORD *)(v2[5] + 128);
          *(_QWORD *)&ProtocolSubmitBuffer[12] = *((_QWORD *)&TokenInformation[0] + 1);
          if ( LsaCallAuthenticationPackage(
                 LsaHandle,
                 AuthenticationPackage,
                 ProtocolSubmitBuffer,
                 0x18u,
                 &ProtocolReturnBuffer,
                 &ReturnBufferLength,
                 &ProtocolStatus) < 0
            || ProtocolStatus < 0 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_DD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                151LL,
                (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
            }
          }
          else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              152LL,
              (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
          }
        }
        else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
               && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          GetLastError();
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            150LL,
            (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
        }
        CloseHandle(TokenHandle);
        goto LABEL_66;
      }
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_66:
        memset_0(&v23, 0, 0x60uLL);
        v10 = v2[5];
        v11 = *(_QWORD *)(v10 + 232);
        *(_QWORD *)&v23 = *(_QWORD *)(v11 + 16);
        *((_QWORD *)&v23 + 1) = *(_QWORD *)(v11 + 32);
        v24 = *(_OWORD *)(v11 + 40);
        *(_DWORD *)&v25[56] = *(_DWORD *)(v11 + 152);
        *(_QWORD *)v25 = *(_QWORD *)(v10 + 244);
        *(_OWORD *)&v25[8] = *(_OWORD *)(v10 + 168);
        *(_OWORD *)&v25[24] = *(_OWORD *)(v10 + 184);
        *(_OWORD *)&v25[40] = *(_OWORD *)(v10 + 200);
        v28[0] = v23;
        v28[1] = v24;
        v28[2] = *(_OWORD *)v25;
        v28[3] = *(_OWORD *)&v25[16];
        v28[4] = *(_OWORD *)&v25[32];
        v28[5] = *(_OWORD *)&v25[48];
        updated = WmsgSendReconnectionUpdateMessage(v5, v28, &ReturnLength);
        if ( updated )
          ReturnLength = I_RpcMapWin32Status(updated);
        if ( (ReturnLength & 0x80000000) == 0 )
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              154LL,
              (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
          }
        }
        else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
               && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
               && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_l(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            153LL,
            (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
        }
        v13 = (RTL_SRWLOCK *)*v2;
        IsBoundToConsole = CSession::IsBoundToConsole((CSession *)v2[2]);
        v15 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
                v13,
                *(_DWORD *)(v2[2] + 88),
                1,
                1,
                !IsBoundToConsole,
                0,
                0,
                0,
                0);
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xE62,
            (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
            (const char *)(unsigned int)v15);
        goto LABEL_79;
      }
      GetLastError();
      v7 = WPP_GLOBAL_Control;
      v8 = 149LL;
    }
    WPP_SF_l(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    goto LABEL_66;
  }
  LastError = 5;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 145LL;
    goto LABEL_10;
  }
LABEL_79:
  if ( LastError )
  {
    if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 155LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      }
      *(_DWORD *)(v2[1] + 92) = 0;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 156LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      }
    }
    WLEventWrite(&WLDiagEvt_UnlockFailure_Stop);
  }
  CGlobalStore::FreeCredentialContext(*v2, 0LL);
  return WlStateMachineSetSignal(0LL, 0LL);
}
