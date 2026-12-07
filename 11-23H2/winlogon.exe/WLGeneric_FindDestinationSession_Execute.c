/*
 * XREFs of ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 *     ?CleanupCredentialContextReg@@YAXXZ
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z
 *     ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ
 *     ?MyFormatMessage@@YAPEAGK@Z
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z
 *     ?SetCredentialContextReg@@YAXPEBG@Z
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z
 *     ?StopImpersonating@CUser@@QEAAKXZ
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsWinStationConnectAndLockDesktopPresent
 *     SignalManagerSetSignal
 *     UHHeapFree
 *     WluiDisplayTSReconnectOptions
 *     WmsgSendReconnectionUpdateMessage
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_DD
 *     WPP_SF_l
 *     WPP_SF_ll
 *     WPP_SF_S
 */

__int64 __fastcall WLGeneric_FindDestinationSession_Execute(struct _StateMachineCallContext *a1)
{
  DWORD busy; // ebx
  __int64 *v2; // r14
  unsigned int v3; // r13d
  unsigned int v4; // r15d
  char v5; // di
  _WORD *v6; // rsi
  CUser *v7; // rcx
  int v8; // r12d
  int v9; // r9d
  DWORD LastError; // eax
  __int64 v11; // r9
  __int64 v12; // r8
  int NegotiatePackage; // eax
  unsigned __int16 v14; // dx
  NTSTATUS v15; // eax
  CUser *v16; // rcx
  unsigned __int16 v17; // dx
  int v18; // r9d
  DWORD v19; // eax
  DWORD v20; // eax
  NTSTATUS v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  RPC_STATUS updated; // eax
  int v25; // eax
  __int64 v26; // rbx
  ULONG ActiveConsoleId; // eax
  int v28; // ecx
  unsigned int v29; // r8d
  unsigned __int16 v30; // dx
  __int64 v31; // rbx
  ULONG v32; // eax
  int v33; // ecx
  DWORD v34; // eax
  __int64 v35; // rbx
  ULONG v36; // eax
  int v37; // ecx
  __int64 v38; // rbx
  ULONG v39; // eax
  int v40; // ecx
  char *v41; // rsi
  unsigned __int16 *String; // rdi
  CUser *v43; // rcx
  __int64 v44; // rbx
  CGlobalStore *v45; // rdi
  __int64 v46; // rbx
  ULONG v47; // eax
  int v48; // eax
  unsigned __int16 *v49; // rdi
  unsigned __int16 *v50; // rsi
  __int64 v51; // rbx
  void (__fastcall ***v52)(_QWORD, __int64); // rcx
  char v53; // al
  unsigned __int16 v54; // cx
  CGlobalStore *v55; // rbx
  const char *v56; // r9
  CGlobalStore *v57; // rbx
  const char *v58; // r9
  __int64 result; // rax
  PVOID *ProtocolReturnBuffer; // [rsp+20h] [rbp-338h]
  unsigned int v61; // [rsp+50h] [rbp-308h] BYREF
  int v62; // [rsp+54h] [rbp-304h]
  unsigned int v63; // [rsp+58h] [rbp-300h] BYREF
  unsigned int v64; // [rsp+5Ch] [rbp-2FCh] BYREF
  unsigned int v65; // [rsp+60h] [rbp-2F8h] BYREF
  unsigned int *v66; // [rsp+68h] [rbp-2F0h] BYREF
  char v67; // [rsp+70h] [rbp-2E8h]
  unsigned int v68; // [rsp+74h] [rbp-2E4h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+78h] [rbp-2E0h] BYREF
  NTSTATUS v70; // [rsp+7Ch] [rbp-2DCh] BYREF
  unsigned int v71; // [rsp+80h] [rbp-2D8h] BYREF
  int v72; // [rsp+84h] [rbp-2D4h]
  __int64 v73; // [rsp+88h] [rbp-2D0h] BYREF
  RPC_STATUS v74; // [rsp+90h] [rbp-2C8h] BYREF
  unsigned int v75; // [rsp+94h] [rbp-2C4h] BYREF
  BOOL v76; // [rsp+98h] [rbp-2C0h]
  void *v77; // [rsp+A0h] [rbp-2B8h] BYREF
  ULONG AuthenticationPackage; // [rsp+A8h] [rbp-2B0h] BYREF
  unsigned int v79; // [rsp+ACh] [rbp-2ACh]
  DWORD ReturnLength; // [rsp+B0h] [rbp-2A8h] BYREF
  ULONG v81; // [rsp+B4h] [rbp-2A4h] BYREF
  unsigned __int16 *v82; // [rsp+B8h] [rbp-2A0h] BYREF
  int v83; // [rsp+C0h] [rbp-298h]
  ULONG v84[2]; // [rsp+C8h] [rbp-290h] BYREF
  ULONG ReturnBufferLength[2]; // [rsp+D0h] [rbp-288h] BYREF
  HANDLE LsaHandle; // [rsp+D8h] [rbp-280h] BYREF
  HANDLE v87; // [rsp+E0h] [rbp-278h] BYREF
  BOOL v88; // [rsp+E8h] [rbp-270h]
  PVOID v89; // [rsp+F0h] [rbp-268h] BYREF
  PVOID v90; // [rsp+F8h] [rbp-260h] BYREF
  __int64 v91; // [rsp+110h] [rbp-248h]
  __int128 v92; // [rsp+120h] [rbp-238h]
  __int128 v93; // [rsp+130h] [rbp-228h]
  _OWORD v94[4]; // [rsp+140h] [rbp-218h] BYREF
  __int128 v95; // [rsp+180h] [rbp-1D8h] BYREF
  __int64 v96; // [rsp+190h] [rbp-1C8h]
  __int128 v97; // [rsp+1A0h] [rbp-1B8h] BYREF
  __int64 v98; // [rsp+1B0h] [rbp-1A8h]
  __int128 v99; // [rsp+1C0h] [rbp-198h] BYREF
  __int64 v100; // [rsp+1D0h] [rbp-188h]
  __int128 v101; // [rsp+1E0h] [rbp-178h] BYREF
  __int64 v102; // [rsp+1F0h] [rbp-168h]
  __int128 v103; // [rsp+200h] [rbp-158h] BYREF
  __int64 v104; // [rsp+210h] [rbp-148h]
  __int128 v105; // [rsp+220h] [rbp-138h] BYREF
  __int64 v106; // [rsp+230h] [rbp-128h]
  __int64 v107; // [rsp+250h] [rbp-108h]
  _OWORD v108[6]; // [rsp+260h] [rbp-F8h] BYREF
  __int128 ProtocolSubmitBuffer; // [rsp+2C0h] [rbp-98h] BYREF
  HANDLE TokenHandle; // [rsp+2D0h] [rbp-88h]
  _BYTE v111[24]; // [rsp+2D8h] [rbp-80h] BYREF
  _OWORD TokenInformation[3]; // [rsp+2F0h] [rbp-68h] BYREF
  __int64 v113; // [rsp+320h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+0h]

  busy = 0;
  v2 = (__int64 *)*((_QWORD *)a1 + 1);
  v3 = 0;
  v77 = 0LL;
  v61 = 0;
  v63 = 0;
  v66 = 0LL;
  v4 = -1;
  v75 = 0;
  v71 = 0;
  v76 = 1;
  v72 = 0;
  v5 = 0;
  v6 = *(_WORD **)(*v2 + 120);
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x70u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    v7 = WPP_GLOBAL_Control;
  }
  v8 = 120000;
  while ( 1 )
  {
    v9 = *(_DWORD *)(v2[2] + 368);
    if ( !v9 )
    {
      goto LABEL_34;
    }
    if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    {
      WPP_SF_l(*((_QWORD *)v7 + 2), 0x71u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v9);
    }
    if ( !IsWinStationConnectAndLockDesktopPresent() || !IsWinStationConnectAndLockDesktopPresent() )
    {
      goto LABEL_33;
    }
    v73 = 0LL;
    v68 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, *(_QWORD *)(v2[4] + 160), (__int64)&v73, (__int64)&v68) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        LODWORD(ProtocolReturnBuffer) = *(_DWORD *)(v73 + 4);
        WPP_SF_ll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x72u,
          (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
          v68,
          ProtocolReturnBuffer);
      }
      if ( IsWinStationConnectAndLockDesktopPresent() )
      {
        if ( v6 )
        {
          SetCredentialContextReg(v6);
        }
        if ( (unsigned __int8)WinStationConnectAndLockDesktop(0LL, *(unsigned int *)(v73 + 4)) )
        {
          v4 = *(_DWORD *)(v73 + 4);
          v79 = v4;
          v5 = 1;
          v67 = 1;
          CSession::ResetAutoLock(v2[2], 2, v4);
        }
        else
        {
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            LastError = GetLastError();
            WPP_SF_D(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x73u,
              (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
              LastError);
          }
          CleanupCredentialContextReg();
        }
      }
      WinStationFreeUserSessionInfo(v73, v68);
      v73 = 0LL;
      goto LABEL_33;
    }
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x74u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
LABEL_33:
      v7 = WPP_GLOBAL_Control;
    }
LABEL_34:
    if ( v5 )
    {
      v11 = 2LL;
      v61 = 2;
      goto LABEL_44;
    }
    if ( IsWinStationConnectAndLockDesktopPresent() )
    {
      busy = WinStationNegotiateSession(
               (__int64)&v77,
               *(_QWORD *)(v2[4] + 136),
               (__int64)&v61,
               (__int64)&v63,
               (__int64)&v66,
               (__int64)&v75);
      v62 = busy;
      v11 = v61;
    }
    else
    {
      busy = 0;
      v62 = 0;
      v11 = 1LL;
      v61 = 1;
    }
    if ( busy )
    {
      break;
    }
    v7 = WPP_GLOBAL_Control;
    v12 = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
      goto LABEL_45;
    }
    LODWORD(ProtocolReturnBuffer) = v63;
    WPP_SF_ll(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x76u,
      (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
      v11,
      ProtocolReturnBuffer);
    v11 = v61;
    v7 = WPP_GLOBAL_Control;
LABEL_44:
    v12 = (__int64)&WPP_GLOBAL_Control;
LABEL_45:
    switch ( (int)v11 )
    {
      case 1:
        busy = 0;
        ProtocolStatus = 0;
        v89 = 0LL;
        LsaHandle = 0LL;
        NegotiatePackage = CGlobalStore::GetLsaHandle((CGlobalStore *)*v2, &LsaHandle);
        v62 = NegotiatePackage;
        if ( NegotiatePackage )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 119;
LABEL_51:
            WPP_SF_l(
              *((_QWORD *)v7 + 2),
              v14,
              (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
              NegotiatePackage);
            v7 = WPP_GLOBAL_Control;
            v62 = 0;
            goto LABEL_178;
          }
        }
        else
        {
          NegotiatePackage = CGlobalStore::GetNegotiatePackage((CGlobalStore *)*v2, &AuthenticationPackage);
          v62 = NegotiatePackage;
          if ( NegotiatePackage )
          {
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v14 = 120;
              goto LABEL_51;
            }
          }
          else
          {
            ProtocolSubmitBuffer = 0LL;
            TokenHandle = (HANDLE)0x200000000LL;
            LODWORD(ProtocolSubmitBuffer) = 1026;
            *(_QWORD *)((char *)&ProtocolSubmitBuffer + 4) = *(_QWORD *)(v2[4] + 128);
            v15 = LsaCallAuthenticationPackage(
                    LsaHandle,
                    AuthenticationPackage,
                    &ProtocolSubmitBuffer,
                    0x18u,
                    &v89,
                    ReturnBufferLength,
                    &ProtocolStatus);
            v12 = (unsigned int)ProtocolStatus;
            if ( v15 < 0 || ProtocolStatus < 0 )
            {
              v7 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                LODWORD(ProtocolReturnBuffer) = ProtocolStatus;
                WPP_SF_DD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x79u,
                  (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
                  v15,
                  ProtocolReturnBuffer);
                v7 = WPP_GLOBAL_Control;
              }
            }
            else
            {
              v7 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x7Au,
                  (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
                v7 = WPP_GLOBAL_Control;
                v62 = 0;
                goto LABEL_178;
              }
            }
          }
        }
        v62 = 0;
        goto LABEL_178;
      case 2:
        WLEventWrite(&WLDiagEvt_LogonCancel_Stop);
        if ( !v5 && v63 && v66 )
        {
          v4 = *v66;
          v79 = *v66;
        }
        if ( v4 == -1 )
        {
          goto LABEL_117;
        }
        v70 = 0;
        v90 = 0LL;
        v87 = 0LL;
        memset(TokenInformation, 0, sizeof(TokenInformation));
        v113 = 0LL;
        busy = CGlobalStore::GetLsaHandle((CGlobalStore *)*v2, &v87);
        v62 = busy;
        if ( busy )
        {
          v16 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v17 = 123;
            v18 = busy;
LABEL_88:
            WPP_SF_l(*((_QWORD *)v16 + 2), v17, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v18);
          }
        }
        else
        {
          busy = CGlobalStore::GetNegotiatePackage((CGlobalStore *)*v2, &v81);
          v62 = busy;
          if ( busy )
          {
            v16 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v17 = 124;
              v18 = busy;
              goto LABEL_88;
            }
          }
          else
          {
            LODWORD(ProtocolReturnBuffer) = 24;
            if ( (unsigned __int8)WinStationQueryInformationW(
                                    0LL,
                                    v4,
                                    14LL,
                                    (__int64)&ProtocolSubmitBuffer,
                                    (__int64)ProtocolReturnBuffer,
                                    (__int64)&ReturnLength) )
            {
              if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) )
              {
                *(_OWORD *)v111 = 0LL;
                *(_QWORD *)&v111[16] = 0x400000000LL;
                *(_DWORD *)v111 = 1026;
                *(_QWORD *)&v111[4] = *(_QWORD *)(v2[4] + 128);
                *(_QWORD *)&v111[12] = *((_QWORD *)&TokenInformation[0] + 1);
                v21 = LsaCallAuthenticationPackage(v87, v81, v111, 0x18u, &v90, v84, &v70);
                if ( v21 < 0 || v70 < 0 )
                {
                  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    LODWORD(ProtocolReturnBuffer) = v70;
                    WPP_SF_DD(
                      *((_QWORD *)WPP_GLOBAL_Control + 2),
                      0x7Fu,
                      (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
                      v21,
                      ProtocolReturnBuffer);
                  }
                }
                else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                       && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                       && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
                {
                  WPP_SF_(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    0x80u,
                    (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
                }
              }
              else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                     && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                     && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v20 = GetLastError();
                WPP_SF_l(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x7Eu,
                  (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
                  v20);
              }
              CloseHandle(TokenHandle);
            }
            else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                   && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v19 = GetLastError();
              v16 = WPP_GLOBAL_Control;
              v17 = 125;
              v18 = v19;
              goto LABEL_88;
            }
          }
        }
        v92 = 0LL;
        v93 = 0LL;
        memset(v94, 0, sizeof(v94));
        v22 = v2[4];
        v23 = *(_QWORD *)(v22 + 232);
        *(_QWORD *)&v92 = *(_QWORD *)(v23 + 16);
        *((_QWORD *)&v92 + 1) = *(_QWORD *)(v23 + 32);
        v93 = *(_OWORD *)(v23 + 40);
        DWORD2(v94[3]) = *(_DWORD *)(v23 + 152);
        *(_QWORD *)&v94[0] = *(_QWORD *)(v22 + 244);
        *(_OWORD *)((char *)v94 + 8) = *(_OWORD *)(v22 + 168);
        *(_OWORD *)((char *)&v94[1] + 8) = *(_OWORD *)(v22 + 184);
        *(_OWORD *)((char *)&v94[2] + 8) = *(_OWORD *)(v22 + 200);
        v108[0] = v92;
        v108[1] = v93;
        v108[2] = v94[0];
        v108[3] = v94[1];
        v108[4] = v94[2];
        v108[5] = v94[3];
        updated = WmsgSendReconnectionUpdateMessage(v4, v108, &v74);
        if ( updated )
        {
          v25 = I_RpcMapWin32Status(updated);
          v74 = v25;
        }
        else
        {
          v25 = v74;
        }
        if ( v25 >= 0 )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x82u,
              (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
            goto LABEL_117;
          }
        }
        else
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_l(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x81u,
              (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
              v25);
            v7 = WPP_GLOBAL_Control;
          }
        }
LABEL_178:
        if ( v66 )
        {
          WinStationFreeMemory((__int64)v66);
          v66 = 0LL;
          v7 = WPP_GLOBAL_Control;
        }
        if ( v61 == 1 || v61 == 2 )
        {
          goto LABEL_188;
        }
        break;
      case 3:
        v96 = 0LL;
        v26 = v2[2];
        ActiveConsoleId = RtlGetActiveConsoleId();
        v28 = 120000;
        if ( ActiveConsoleId != *(_DWORD *)(v26 + 88) )
        {
          v28 = 30000;
        }
        v105 = 0LL;
        v106 = v96;
        ToSetTimeout(v28, (__int64)&v105);
        busy = WluiDisplayTSReconnectOptions(v63, v66, v29, &v64, (unsigned int *)&v82);
        v62 = busy;
        ToResetTimeout();
        if ( busy )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v30 = 131;
            goto LABEL_125;
          }
        }
        else
        {
          if ( !IsWinStationConnectAndLockDesktopPresent() )
          {
            goto LABEL_117;
          }
          busy = WinStationReportUIResult((__int64)v77, v64, (unsigned int)v82);
          v62 = busy;
          if ( !busy )
          {
            goto LABEL_117;
          }
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v30 = 132;
            goto LABEL_125;
          }
        }
        goto LABEL_177;
      case 4:
        v98 = 0LL;
        v31 = v2[2];
        v32 = RtlGetActiveConsoleId();
        v33 = 120000;
        if ( v32 != *(_DWORD *)(v31 + 88) )
        {
          v33 = 30000;
        }
        v99 = 0LL;
        v100 = v98;
        ToSetTimeout(v33, (__int64)&v99);
        v64 = 2;
        v65 = -1;
        if ( (v75 & 4) != 0 )
        {
          v34 = WluiDisplayTSDisconnectOptionsList(v63, v66, v75, &v64, &v65);
        }
        else
        {
          v34 = WluiDisplayTSDisconnectOptionsMessage(v63, v66, v75, &v64, &v65);
        }
        busy = v34;
        v62 = v34;
        ToResetTimeout();
        if ( busy )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v30 = 133;
            goto LABEL_125;
          }
        }
        else
        {
          if ( !IsWinStationConnectAndLockDesktopPresent()
            || (busy = WinStationReportUIResult((__int64)v77, v64, v65), (v62 = busy) == 0) )
          {
            busy = DisplayWaitDisconnectStatusMessage((struct _WLSM_GLOBAL_CONTEXT *)v2, v65);
            v62 = busy;
            v72 = 1;
            v83 = 1;
            v7 = WPP_GLOBAL_Control;
            goto LABEL_178;
          }
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v30 = 134;
            goto LABEL_125;
          }
        }
        goto LABEL_177;
      case 5:
        v107 = 0LL;
        v35 = v2[2];
        v36 = RtlGetActiveConsoleId();
        v37 = 120000;
        if ( v36 != *(_DWORD *)(v35 + 88) )
        {
          v37 = 30000;
        }
        v101 = 0LL;
        v102 = v107;
        ToSetTimeout(v37, (__int64)&v101);
        WlDisplayMessageByResourceId(0x3E8u, 0x7E4u, 16, &v71, (HANDLE *)v2[4]);
        ToResetTimeout();
        v61 = 2;
        busy = 0;
        v62 = 0;
        v7 = WPP_GLOBAL_Control;
        goto LABEL_178;
      case 6:
        v91 = 0LL;
        v38 = v2[2];
        v39 = RtlGetActiveConsoleId();
        v40 = 120000;
        if ( v39 != *(_DWORD *)(v38 + 88) )
        {
          v40 = 30000;
        }
        v103 = 0LL;
        v104 = v91;
        ToSetTimeout(v40, (__int64)&v103);
        busy = DisplayDisconnectRefusedMessage((struct _WLSM_GLOBAL_CONTEXT *)v2, *v66);
        v62 = busy;
        ToResetTimeout();
        if ( busy )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v30 = 135;
LABEL_125:
            WPP_SF_l(*((_QWORD *)v7 + 2), v30, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, busy);
            v7 = WPP_GLOBAL_Control;
          }
LABEL_177:
          v61 = 2;
        }
        else if ( IsWinStationConnectAndLockDesktopPresent()
               && (busy = WinStationReportUIResult((__int64)v77, 1LL, 0xFFFFFFFFLL), (v62 = busy) != 0) )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_l(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              0x88u,
              (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
              busy);
            v7 = WPP_GLOBAL_Control;
          }
          v61 = 2;
          v76 = busy != 995;
          v88 = v76;
        }
        else
        {
LABEL_117:
          v7 = WPP_GLOBAL_Control;
        }
        goto LABEL_178;
      case 7:
        busy = HandleSessionBusyOptions((CUser **)v2, (__int64)v77, v63, *v66);
        if ( (busy & 0x1FFF0000) == 0x70000 )
        {
          busy = (unsigned __int16)busy;
        }
        v62 = busy;
        if ( busy )
        {
          v61 = 2;
        }
        else
        {
          v72 = 1;
          v83 = 1;
        }
        v7 = WPP_GLOBAL_Control;
        goto LABEL_178;
      default:
        if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 2u )
        {
          WPP_SF_l(*((_QWORD *)v7 + 2), 0x89u, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v11);
          v7 = WPP_GLOBAL_Control;
        }
        busy = 87;
        v62 = 87;
        goto LABEL_177;
    }
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x75u,
      (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
      busy);
    v7 = WPP_GLOBAL_Control;
  }
  v61 = 2;
LABEL_188:
  if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
  {
    WPP_SF_l(*((_QWORD *)v7 + 2), 0x8Au, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids, v61);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v61 == 2 )
  {
    v3 = 1;
    if ( busy && v76 )
    {
      CUser::ImpersonateUser((CUser *)v2[4], 0);
      v41 = (char *)MyFormatMessage(busy);
      String = AllocAndLoadString(0x3E8u, (HANDLE *)v2[4]);
      *(_QWORD *)v84 = String;
      CUser::StopImpersonating(v43);
      if ( v41 )
      {
        v91 = 0LL;
        v44 = v2[2];
        if ( RtlGetActiveConsoleId() != *(_DWORD *)(v44 + 88) )
        {
          v8 = 30000;
        }
        v97 = 0LL;
        v98 = v91;
        ToSetTimeout(v8, (__int64)&v97);
        WlDisplayMessage((const char *)String, v41, 16, &v71);
        ToResetTimeout();
        LocalFree(v41);
      }
      if ( String )
      {
        UHHeapFree((void **)v84);
      }
      v7 = WPP_GLOBAL_Control;
    }
    if ( v4 != -1 )
    {
      v45 = (CGlobalStore *)*v2;
      v46 = v2[2];
      v47 = RtlGetActiveConsoleId();
      v48 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
              (RTL_SRWLOCK *)v45,
              *(_DWORD *)(v2[2] + 88),
              1,
              1,
              v47 != *(_DWORD *)(v46 + 88),
              0,
              0,
              0,
              0);
      if ( v48 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          3334LL,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
          (const char *)(unsigned int)v48);
      }
      v7 = WPP_GLOBAL_Control;
    }
  }
  else if ( *(_DWORD *)(v2[2] + 228) )
  {
    if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)v7 + 2), 0x8Bu, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    }
    v49 = AllocAndLoadString(0x3E8u, (HANDLE *)v2[4]);
    v82 = v49;
    v50 = AllocAndLoadString(0x7EDu, (HANDLE *)v2[4]);
    *(_QWORD *)ReturnBufferLength = v50;
    if ( v50 )
    {
      v91 = 0LL;
      v51 = v2[2];
      if ( RtlGetActiveConsoleId() != *(_DWORD *)(v51 + 88) )
      {
        v8 = 30000;
      }
      v95 = 0LL;
      v96 = v91;
      ToSetTimeout(v8, (__int64)&v95);
      WlDisplayMessage((const char *)v49, (const char *)v50, 16, &v71);
      ToResetTimeout();
      UHHeapFree((void **)ReturnBufferLength);
    }
    if ( v49 )
    {
      UHHeapFree((void **)&v82);
    }
    v52 = (void (__fastcall ***)(_QWORD, __int64))v2[4];
    if ( v52 )
    {
      (**v52)(v52, 1LL);
    }
    v2[4] = 0LL;
    RtlEnterCriticalSection(&g_LogoffThreadCritSec);
    hToken = 0LL;
    RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
    v3 = 24;
    v7 = WPP_GLOBAL_Control;
  }
  else
  {
    if ( v72 )
    {
      v53 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v7, (__int64)&WPP_GLOBAL_Control, v12, (int *)v11);
      v54 = 7140;
      if ( !v53 )
      {
        v54 = 1002;
      }
      WlDisplayStatusByResourceId(v54, 4, 0x10u, 0LL);
      v7 = WPP_GLOBAL_Control;
    }
    v55 = (CGlobalStore *)*v2;
    v56 = *(const char **)(*v2 + 120);
    if ( v56 )
    {
      if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 4) != 0 && *((_BYTE *)v7 + 25) >= 4u )
      {
        WPP_SF_S(*((_QWORD *)v7 + 2), 0x1Au, (__int64)&WPP_64707e219b8c3f4f5ae4096d9706c116_Traceguids, v56);
      }
      CGlobalStore::FreeCredentialContext((__int64)v55, 1);
      *((_QWORD *)v55 + 16) = *((_QWORD *)v55 + 15);
      *((_QWORD *)v55 + 15) = 0LL;
      v7 = WPP_GLOBAL_Control;
    }
  }
  v57 = (CGlobalStore *)*v2;
  v58 = *(const char **)(*v2 + 120);
  if ( v58 )
  {
    if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 4) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    {
      WPP_SF_S(*((_QWORD *)v7 + 2), 0x18u, (__int64)&WPP_64707e219b8c3f4f5ae4096d9706c116_Traceguids, v58);
    }
    UHHeapFree((void **)v57 + 15);
    *((_QWORD *)v57 + 15) = 0LL;
  }
  result = 13LL;
  if ( qword_1400E41D8 )
  {
    return SignalManagerSetSignal(
             *(PRTL_CRITICAL_SECTION *)qword_1400E41D8,
             v3,
             *(_QWORD *)(*(_QWORD *)(qword_1400E41D8 + 32) + 8LL * v3),
             0LL);
  }
  return result;
}
