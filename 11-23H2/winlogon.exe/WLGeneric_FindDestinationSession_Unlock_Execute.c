/*
 * XREFs of ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CleanupCredentialContextReg@@YAXXZ
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z
 *     ?IsBoundToConsole@CSession@@QEAAHXZ
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z
 *     ?SetCredentialContextReg@@YAXPEBG@Z
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     __security_check_cookie
 *     IsWinStationConnectAndLockDesktopPresent
 *     memset_0
 *     WmsgSendReconnectionUpdateMessage
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_DD
 *     WPP_SF_l
 */

__int64 __fastcall WLGeneric_FindDestinationSession_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  int v1; // r15d
  __int64 *v2; // r14
  CUser *v3; // rcx
  ULONG *v4; // rax
  ULONG v5; // ebx
  unsigned __int16 v6; // dx
  int v7; // r9d
  DWORD LastError; // eax
  int NegotiatePackage; // eax
  CUser *v10; // rcx
  unsigned __int16 v11; // dx
  _WORD *v12; // rcx
  DWORD v13; // eax
  DWORD v14; // eax
  NTSTATUS v15; // r9d
  __int64 v16; // rdx
  __int64 v17; // rcx
  RPC_STATUS updated; // eax
  CGlobalStore *v19; // rbx
  BOOL IsBoundToConsole; // eax
  int v21; // eax
  DWORD v22; // eax
  PDWORD ReturnLength; // [rsp+20h] [rbp-1B8h]
  PDWORD ReturnLengtha; // [rsp+20h] [rbp-1B8h]
  DWORD v26; // [rsp+50h] [rbp-188h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+54h] [rbp-184h] BYREF
  ULONG AuthenticationPackage; // [rsp+58h] [rbp-180h] BYREF
  HANDLE LsaHandle; // [rsp+60h] [rbp-178h] BYREF
  ULONG ReturnBufferLength; // [rsp+68h] [rbp-170h] BYREF
  PVOID ProtocolReturnBuffer; // [rsp+70h] [rbp-168h] BYREF
  __int128 v32; // [rsp+80h] [rbp-158h] BYREF
  __int128 v33; // [rsp+90h] [rbp-148h]
  _BYTE v34[64]; // [rsp+A0h] [rbp-138h]
  _BYTE v35[16]; // [rsp+E0h] [rbp-F8h] BYREF
  HANDLE TokenHandle; // [rsp+F0h] [rbp-E8h]
  _OWORD v37[6]; // [rsp+100h] [rbp-D8h] BYREF
  _BYTE ProtocolSubmitBuffer[24]; // [rsp+160h] [rbp-78h] BYREF
  _OWORD TokenInformation[3]; // [rsp+178h] [rbp-60h] BYREF
  __int64 v40; // [rsp+1A8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v1 = 0;
  v2 = (__int64 *)*((_QWORD *)a1 + 1);
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Du, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  v4 = (ULONG *)v2[2];
  v5 = v4[72];
  if ( v5 == -1 )
  {
    v1 = 87;
    if ( v3 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 2u )
    {
      v6 = 142;
LABEL_10:
      WPP_SF_(*((_QWORD *)v3 + 2), v6, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      goto LABEL_79;
    }
    goto LABEL_79;
  }
  v7 = v4[92];
  if ( !v7 )
  {
    if ( !WTSConnectSessionW(v5, v4[22], (PWSTR)&pPassword, 0) )
    {
      LastError = GetLastError();
      v1 = LastError;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x8Fu,
          (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
          LastError);
      }
      goto LABEL_79;
    }
    goto LABEL_17;
  }
  if ( v3 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
  {
    WPP_SF_l(*((_QWORD *)v3 + 2), 0x90u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v7);
  }
  CSession::ResetAutoLock(v2[2], 2, v5);
  if ( IsWinStationConnectAndLockDesktopPresent() )
  {
    v12 = *(_WORD **)(*v2 + 120);
    if ( v12 )
    {
      SetCredentialContextReg(v12);
    }
    if ( !(unsigned __int8)WinStationConnectAndLockDesktop(0LL, v5) )
    {
      v13 = GetLastError();
      v1 = v13;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x92u,
          (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
          v13);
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
    v40 = 0LL;
    NegotiatePackage = CGlobalStore::GetLsaHandle((CGlobalStore *)*v2, &LsaHandle);
    if ( NegotiatePackage )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_66;
      }
      v11 = 147;
    }
    else
    {
      NegotiatePackage = CGlobalStore::GetNegotiatePackage((CGlobalStore *)*v2, &AuthenticationPackage);
      if ( NegotiatePackage )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_66;
        }
        v11 = 148;
      }
      else
      {
        LODWORD(ReturnLength) = 24;
        if ( (unsigned __int8)WinStationQueryInformationW(
                                0LL,
                                v5,
                                14LL,
                                (__int64)v35,
                                (__int64)ReturnLength,
                                (__int64)&v26) )
        {
          if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &v26) )
          {
            *(_OWORD *)ProtocolSubmitBuffer = 0LL;
            *(_QWORD *)&ProtocolSubmitBuffer[16] = 0x400000000LL;
            *(_DWORD *)ProtocolSubmitBuffer = 1026;
            *(_QWORD *)&ProtocolSubmitBuffer[4] = *(_QWORD *)(v2[5] + 128);
            *(_QWORD *)&ProtocolSubmitBuffer[12] = *((_QWORD *)&TokenInformation[0] + 1);
            v15 = LsaCallAuthenticationPackage(
                    LsaHandle,
                    AuthenticationPackage,
                    ProtocolSubmitBuffer,
                    0x18u,
                    &ProtocolReturnBuffer,
                    &ReturnBufferLength,
                    &ProtocolStatus);
            if ( v15 < 0 || ProtocolStatus < 0 )
            {
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                LODWORD(ReturnLengtha) = ProtocolStatus;
                WPP_SF_DD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x97u,
                  (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
                  v15,
                  ReturnLengtha);
              }
            }
            else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                   && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x98u,
                (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
            }
          }
          else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = GetLastError();
            WPP_SF_l(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x96u,
              (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
              v14);
          }
          CloseHandle(TokenHandle);
          goto LABEL_66;
        }
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_66:
          memset_0(&v32, 0, 0x60uLL);
          v16 = v2[5];
          v17 = *(_QWORD *)(v16 + 232);
          *(_QWORD *)&v32 = *(_QWORD *)(v17 + 16);
          *((_QWORD *)&v32 + 1) = *(_QWORD *)(v17 + 32);
          v33 = *(_OWORD *)(v17 + 40);
          *(_DWORD *)&v34[56] = *(_DWORD *)(v17 + 152);
          *(_QWORD *)v34 = *(_QWORD *)(v16 + 244);
          *(_OWORD *)&v34[8] = *(_OWORD *)(v16 + 168);
          *(_OWORD *)&v34[24] = *(_OWORD *)(v16 + 184);
          *(_OWORD *)&v34[40] = *(_OWORD *)(v16 + 200);
          v37[0] = v32;
          v37[1] = v33;
          v37[2] = *(_OWORD *)v34;
          v37[3] = *(_OWORD *)&v34[16];
          v37[4] = *(_OWORD *)&v34[32];
          v37[5] = *(_OWORD *)&v34[48];
          updated = WmsgSendReconnectionUpdateMessage(v5, v37, (RPC_STATUS *)&v26);
          if ( updated )
          {
            v26 = I_RpcMapWin32Status(updated);
          }
          if ( (v26 & 0x80000000) == 0 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                0x9Au,
                (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
            }
          }
          else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_l(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x99u,
              (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
              v26);
          }
          v19 = (CGlobalStore *)*v2;
          IsBoundToConsole = CSession::IsBoundToConsole((CSession *)v2[2]);
          v21 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
                  (RTL_SRWLOCK *)v19,
                  *(_DWORD *)(v2[2] + 88),
                  1,
                  1,
                  !IsBoundToConsole,
                  0,
                  0,
                  0,
                  0);
          if ( v21 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              3682LL,
              (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
              (const char *)(unsigned int)v21);
          }
          goto LABEL_79;
        }
        NegotiatePackage = GetLastError();
        v10 = WPP_GLOBAL_Control;
        v11 = 149;
      }
    }
    WPP_SF_l(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, NegotiatePackage);
    goto LABEL_66;
  }
  v1 = 5;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 145;
    goto LABEL_10;
  }
LABEL_79:
  if ( v1 )
  {
    if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v22 = GetLastError();
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x9Bu,
          (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
          v22);
      }
      *(_DWORD *)(v2[1] + 92) = 0;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x9Cu, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
      }
    }
    WLEventWrite(&WLDiagEvt_UnlockFailure_Stop);
  }
  CGlobalStore::FreeCredentialContext(*v2, 0);
  return WlStateMachineSetSignal(0, 0LL);
}
