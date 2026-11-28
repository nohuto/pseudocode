/*
 * XREFs of ?WLGeneric_FindDestinationSession_Unlock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400770C0
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x140003254 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140005474 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x1400078E0 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14000A904 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400165C8 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x1400167F8 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031FFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003E5AC (IsWinStationConnectAndLockDesktopPresent.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     WPP_SF_DD @ 0x140070614 (WPP_SF_DD_ea_140070614.c)
 *     ?CleanupCredentialContextReg@@YAXXZ @ 0x140088554 (-CleanupCredentialContextReg@@YAXXZ.c)
 *     ?SetCredentialContextReg@@YAXPEBG@Z @ 0x14008B574 (-SetCredentialContextReg@@YAXPEBG@Z.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x14009BF14 (WmsgSendReconnectionUpdateMessage.c)
 */

__int64 __fastcall WLGeneric_FindDestinationSession_Unlock_Execute(struct _StateMachineCallContext *a1)
{
  int v1; // r15d
  CGlobalStore **v2; // r14
  CUser *v3; // rcx
  ULONG *v4; // rax
  ULONG v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  DWORD LastError; // eax
  unsigned int NegotiatePackage; // eax
  CUser *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r10
  const void *v13; // rcx
  DWORD v14; // eax
  DWORD v15; // eax
  NTSTATUS v16; // eax
  CGlobalStore *v17; // rdx
  __int64 v18; // rcx
  RPC_STATUS updated; // eax
  CGlobalStore *v20; // rbx
  BOOL IsBoundToConsole; // eax
  int v22; // eax
  DWORD v23; // eax
  DWORD ReturnLength; // [rsp+50h] [rbp-188h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+54h] [rbp-184h] BYREF
  ULONG AuthenticationPackage; // [rsp+58h] [rbp-180h] BYREF
  HANDLE LsaHandle; // [rsp+60h] [rbp-178h] BYREF
  ULONG ReturnBufferLength; // [rsp+68h] [rbp-170h] BYREF
  PVOID ProtocolReturnBuffer; // [rsp+70h] [rbp-168h] BYREF
  __int128 v31; // [rsp+80h] [rbp-158h] BYREF
  __int128 v32; // [rsp+90h] [rbp-148h]
  _BYTE v33[64]; // [rsp+A0h] [rbp-138h]
  char v34[16]; // [rsp+E0h] [rbp-F8h] BYREF
  HANDLE TokenHandle; // [rsp+F0h] [rbp-E8h]
  _OWORD v36[6]; // [rsp+100h] [rbp-D8h] BYREF
  _BYTE ProtocolSubmitBuffer[24]; // [rsp+160h] [rbp-78h] BYREF
  _OWORD TokenInformation[3]; // [rsp+178h] [rbp-60h] BYREF
  __int64 v39; // [rsp+1A8h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v1 = 0;
  v2 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 126LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
    v3 = WPP_GLOBAL_Control;
  }
  v4 = (ULONG *)v2[2];
  v5 = v4[72];
  if ( v5 == -1 )
  {
    v1 = 87;
    if ( v3 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 2u )
    {
      v6 = 127LL;
LABEL_10:
      WPP_SF_(*((_QWORD *)v3 + 2), v6, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
      goto LABEL_79;
    }
    goto LABEL_79;
  }
  v7 = v4[90];
  if ( !(_DWORD)v7 )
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
          128LL,
          &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
          LastError);
      }
      goto LABEL_79;
    }
    goto LABEL_17;
  }
  v12 = (__int64)v2[2];
  if ( v3 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v3 + 7) & 0x1000) != 0 && *((_BYTE *)v3 + 25) >= 4u )
  {
    WPP_SF_l(*((_QWORD *)v3 + 2), 129LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v7);
    v12 = (__int64)v2[2];
  }
  CSession::ResetAutoLock(v12, 2, v5);
  if ( IsWinStationConnectAndLockDesktopPresent() )
  {
    v13 = (const void *)*((_QWORD *)*v2 + 15);
    if ( v13 )
      SetCredentialContextReg(v13);
    if ( !(unsigned __int8)WinStationConnectAndLockDesktop(0LL, v5) )
    {
      v14 = GetLastError();
      v1 = v14;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 131LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v14);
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
    v39 = 0LL;
    NegotiatePackage = CGlobalStore::GetLsaHandle(*v2, &LsaHandle);
    if ( NegotiatePackage )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_66;
      }
      v11 = 132LL;
    }
    else
    {
      NegotiatePackage = CGlobalStore::GetNegotiatePackage(*v2, &AuthenticationPackage);
      if ( NegotiatePackage )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_66;
        }
        v11 = 133LL;
      }
      else
      {
        if ( (unsigned __int8)WinStationQueryInformationW(0LL, v5, 14LL, v34) )
        {
          if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) )
          {
            *(_OWORD *)ProtocolSubmitBuffer = 0LL;
            *(_QWORD *)&ProtocolSubmitBuffer[16] = 0x400000000LL;
            *(_DWORD *)ProtocolSubmitBuffer = 1026;
            *(_QWORD *)&ProtocolSubmitBuffer[4] = *((_QWORD *)v2[5] + 16);
            *(_QWORD *)&ProtocolSubmitBuffer[12] = *((_QWORD *)&TokenInformation[0] + 1);
            v16 = LsaCallAuthenticationPackage(
                    LsaHandle,
                    AuthenticationPackage,
                    ProtocolSubmitBuffer,
                    0x18u,
                    &ProtocolReturnBuffer,
                    &ReturnBufferLength,
                    &ProtocolStatus);
            if ( v16 < 0 || ProtocolStatus < 0 )
            {
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_DD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  136LL,
                  &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
                  (unsigned int)v16,
                  ProtocolStatus);
              }
            }
            else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                   && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 137LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
            }
          }
          else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v15 = GetLastError();
            WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 135LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v15);
          }
          CloseHandle(TokenHandle);
          goto LABEL_66;
        }
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
LABEL_66:
          memset_0(&v31, 0, 0x60uLL);
          v17 = v2[5];
          v18 = *((_QWORD *)v17 + 29);
          *(_QWORD *)&v31 = *(_QWORD *)(v18 + 16);
          *((_QWORD *)&v31 + 1) = *(_QWORD *)(v18 + 32);
          v32 = *(_OWORD *)(v18 + 40);
          *(_DWORD *)&v33[56] = *(_DWORD *)(v18 + 152);
          *(_QWORD *)v33 = *(_QWORD *)((char *)v17 + 244);
          *(_OWORD *)&v33[8] = *(_OWORD *)((char *)v17 + 168);
          *(_OWORD *)&v33[24] = *(_OWORD *)((char *)v17 + 184);
          *(_OWORD *)&v33[40] = *(_OWORD *)((char *)v17 + 200);
          v36[0] = v31;
          v36[1] = v32;
          v36[2] = *(_OWORD *)v33;
          v36[3] = *(_OWORD *)&v33[16];
          v36[4] = *(_OWORD *)&v33[32];
          v36[5] = *(_OWORD *)&v33[48];
          updated = WmsgSendReconnectionUpdateMessage(v5, v36, &ReturnLength);
          if ( updated )
            ReturnLength = I_RpcMapWin32Status(updated);
          if ( (ReturnLength & 0x80000000) == 0 )
          {
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 139LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
            }
          }
          else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_l(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              138LL,
              &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
              ReturnLength);
          }
          v20 = *v2;
          IsBoundToConsole = CSession::IsBoundToConsole(v2[2]);
          v22 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
                  (RTL_SRWLOCK *)v20,
                  *((_DWORD *)v2[2] + 22),
                  1,
                  1,
                  !IsBoundToConsole,
                  0,
                  0,
                  0,
                  0);
          if ( v22 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xD70,
              (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
              (const char *)(unsigned int)v22);
          goto LABEL_79;
        }
        NegotiatePackage = GetLastError();
        v10 = WPP_GLOBAL_Control;
        v11 = 134LL;
      }
    }
    WPP_SF_l(*((_QWORD *)v10 + 2), v11, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, NegotiatePackage);
    goto LABEL_66;
  }
  v1 = 5;
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v6 = 130LL;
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
        v23 = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 140LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v23);
      }
      *((_DWORD *)v2[1] + 23) = 0;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 141LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
      }
    }
    WLEventWrite(&WLDiagEvt_UnlockFailure_Stop);
  }
  CGlobalStore::FreeCredentialContext((__int64)*v2, 0);
  return WlStateMachineSetSignal(0, 0LL);
}
