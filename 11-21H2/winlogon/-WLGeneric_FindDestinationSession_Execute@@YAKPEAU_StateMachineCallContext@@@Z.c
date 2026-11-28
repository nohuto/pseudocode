/*
 * XREFs of ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140027D10
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x140003254 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140004C48 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140005474 (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x1400078E0 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140009AE0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140009E50 (-ToResetTimeout@@YAKXZ.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14000A440 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?IsBoundToConsole@CSession@@QEAAHXZ @ 0x14000A904 (-IsBoundToConsole@CSession@@QEAAHXZ.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x140011C20 (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     WPP_SF_S @ 0x140011E50 (WPP_SF_S.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x1400165C8 (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x1400167F8 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031FFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_ll @ 0x14003B668 (WPP_SF_ll.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003E5AC (IsWinStationConnectAndLockDesktopPresent.c)
 *     memset_0 @ 0x140040656 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_DD @ 0x140070614 (WPP_SF_DD_ea_140070614.c)
 *     ?AsyncLogoffSupportSetUser@@YAXPEAX@Z @ 0x140070F24 (-AsyncLogoffSupportSetUser@@YAXPEAX@Z.c)
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140072DB8 (-DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x140073058 (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z @ 0x140073E50 (-HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x1400883BC (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?CleanupCredentialContextReg@@YAXXZ @ 0x140088554 (-CleanupCredentialContextReg@@YAXXZ.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x14008B114 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?SetCredentialContextReg@@YAXPEBG@Z @ 0x14008B574 (-SetCredentialContextReg@@YAXPEBG@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x14008CB98 (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x14008CC9C (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z @ 0x14009ADD4 (-WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x14009AE7C (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     WluiDisplayTSReconnectOptions @ 0x14009B748 (WluiDisplayTSReconnectOptions.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x14009BF14 (WmsgSendReconnectionUpdateMessage.c)
 */

__int64 __fastcall WLGeneric_FindDestinationSession_Execute(
        struct _StateMachineCallContext *a1,
        __int64 a2,
        __int64 a3)
{
  DWORD busy; // ebx
  CGlobalStore **v4; // rsi
  unsigned int v5; // r15d
  int v6; // r12d
  char v7; // r13
  CUser **v8; // rdx
  CUser *v9; // rcx
  __int64 v10; // r9
  __int64 v11; // r9
  CUser **v12; // rdx
  unsigned int NegotiatePackage; // eax
  NTSTATUS v14; // eax
  CGlobalStore *v15; // rbx
  unsigned int v16; // r12d
  __int64 v17; // rcx
  CUser *v18; // rcx
  DWORD LastError; // eax
  BOOL v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rdx
  BOOL v23; // eax
  BOOL v24; // eax
  unsigned int v25; // eax
  __int64 v26; // rcx
  BOOL IsBoundToConsole; // eax
  int v28; // r8d
  __int64 v29; // rcx
  CUser *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r9
  DWORD v33; // eax
  DWORD v34; // eax
  NTSTATUS v35; // eax
  CGlobalStore *v36; // rdx
  __int64 v37; // rcx
  RPC_STATUS updated; // eax
  __int64 v39; // rdx
  unsigned __int16 *v40; // rdi
  unsigned __int16 *v41; // rbx
  CUser *v42; // rcx
  BOOL v43; // eax
  CGlobalStore *v44; // rbx
  BOOL v45; // eax
  int v46; // eax
  const unsigned __int16 *String; // rbx
  const unsigned __int16 *v48; // rdi
  BOOL v49; // eax
  CGlobalStore *v50; // rcx
  CGlobalStore *v51; // rbx
  int ProtocolReturnBuffer; // [rsp+20h] [rbp-328h]
  int ProtocolReturnBuffera; // [rsp+20h] [rbp-328h]
  DWORD *ReturnBufferLength; // [rsp+28h] [rbp-320h]
  unsigned int v56; // [rsp+50h] [rbp-2F8h] BYREF
  int v57; // [rsp+54h] [rbp-2F4h]
  unsigned int v58; // [rsp+58h] [rbp-2F0h] BYREF
  unsigned int v59; // [rsp+5Ch] [rbp-2ECh] BYREF
  unsigned int v60; // [rsp+60h] [rbp-2E8h] BYREF
  unsigned int *v61; // [rsp+68h] [rbp-2E0h] BYREF
  char v62; // [rsp+70h] [rbp-2D8h]
  unsigned int v63; // [rsp+74h] [rbp-2D4h] BYREF
  NTSTATUS v64; // [rsp+78h] [rbp-2D0h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+7Ch] [rbp-2CCh] BYREF
  unsigned int v66; // [rsp+80h] [rbp-2C8h] BYREF
  __int64 v67; // [rsp+88h] [rbp-2C0h] BYREF
  unsigned int v68; // [rsp+90h] [rbp-2B8h] BYREF
  int v69; // [rsp+94h] [rbp-2B4h] BYREF
  BOOL v70; // [rsp+98h] [rbp-2B0h]
  unsigned int v71; // [rsp+9Ch] [rbp-2ACh]
  void *v72; // [rsp+A0h] [rbp-2A8h] BYREF
  int v73; // [rsp+A8h] [rbp-2A0h]
  unsigned int v74; // [rsp+ACh] [rbp-29Ch] BYREF
  unsigned int v75; // [rsp+B0h] [rbp-298h]
  DWORD ReturnLength; // [rsp+B4h] [rbp-294h] BYREF
  ULONG v77; // [rsp+B8h] [rbp-290h] BYREF
  ULONG AuthenticationPackage; // [rsp+BCh] [rbp-28Ch] BYREF
  LPCVOID lpData; // [rsp+C0h] [rbp-288h] BYREF
  ULONG v80[2]; // [rsp+C8h] [rbp-280h] BYREF
  HANDLE v81; // [rsp+D0h] [rbp-278h] BYREF
  HANDLE LsaHandle; // [rsp+D8h] [rbp-270h] BYREF
  ULONG v83[2]; // [rsp+E0h] [rbp-268h] BYREF
  BOOL v84; // [rsp+E8h] [rbp-260h]
  PVOID v85; // [rsp+F0h] [rbp-258h] BYREF
  PVOID v86; // [rsp+F8h] [rbp-250h] BYREF
  __int64 v87; // [rsp+110h] [rbp-238h]
  __int128 v88; // [rsp+120h] [rbp-228h] BYREF
  __int64 v89; // [rsp+130h] [rbp-218h]
  __int128 v90; // [rsp+140h] [rbp-208h] BYREF
  __int64 v91; // [rsp+150h] [rbp-1F8h]
  __int128 v92; // [rsp+160h] [rbp-1E8h] BYREF
  __int128 v93; // [rsp+170h] [rbp-1D8h]
  _BYTE v94[64]; // [rsp+180h] [rbp-1C8h]
  __int128 v95; // [rsp+1C0h] [rbp-188h] BYREF
  __int64 v96; // [rsp+1D0h] [rbp-178h]
  __int128 v97; // [rsp+1E0h] [rbp-168h] BYREF
  __int64 v98; // [rsp+1F0h] [rbp-158h]
  __int128 v99; // [rsp+200h] [rbp-148h] BYREF
  __int64 v100; // [rsp+210h] [rbp-138h]
  __int128 v101; // [rsp+220h] [rbp-128h] BYREF
  __int64 v102; // [rsp+230h] [rbp-118h]
  __int64 v103; // [rsp+250h] [rbp-F8h]
  _OWORD v104[6]; // [rsp+260h] [rbp-E8h] BYREF
  __int128 ProtocolSubmitBuffer; // [rsp+2C0h] [rbp-88h] BYREF
  HANDLE TokenHandle; // [rsp+2D0h] [rbp-78h]
  _BYTE v107[24]; // [rsp+2D8h] [rbp-70h] BYREF
  _OWORD TokenInformation[3]; // [rsp+2F0h] [rbp-58h] BYREF
  __int64 v109; // [rsp+320h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+0h]

  busy = 0;
  v4 = (CGlobalStore **)*((_QWORD *)a1 + 1);
  v71 = 0;
  v72 = 0LL;
  v56 = 0;
  v58 = 0;
  v61 = 0LL;
  v5 = -1;
  v68 = 0;
  v66 = 0;
  v70 = 1;
  v6 = 0;
  v7 = 0;
  lpData = (LPCVOID)*((_QWORD *)*v4 + 15);
  v8 = &WPP_GLOBAL_Control;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 97LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
    v9 = WPP_GLOBAL_Control;
    v8 = &WPP_GLOBAL_Control;
  }
  while ( 1 )
  {
    v10 = *((unsigned int *)v4[2] + 90);
    if ( !(_DWORD)v10 )
      goto LABEL_6;
    if ( v9 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x1000) != 0 && *((_BYTE *)v9 + 25) >= 4u )
      WPP_SF_l(*((_QWORD *)v9 + 2), 98LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v10);
    if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v9, v8)
      || !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v17, v8) )
    {
      goto LABEL_67;
    }
    v67 = 0LL;
    v63 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, *((_QWORD *)v4[4] + 20), &v67, &v63) )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_ll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          99LL,
          &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
          v63,
          *(_DWORD *)(v67 + 4));
      }
      if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v18, v8) )
      {
        if ( lpData )
          SetCredentialContextReg(lpData);
        if ( (unsigned __int8)WinStationConnectAndLockDesktop(0LL, *(unsigned int *)(v67 + 4)) )
        {
          v5 = *(_DWORD *)(v67 + 4);
          v75 = v5;
          v7 = 1;
          v62 = 1;
          CSession::ResetAutoLock((__int64)v4[2], 2, v5);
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
              100LL,
              &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
              LastError);
          }
          CleanupCredentialContextReg();
        }
      }
      WinStationFreeUserSessionInfo(v67, v63);
      v67 = 0LL;
      goto LABEL_67;
    }
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 101LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
LABEL_67:
      v9 = WPP_GLOBAL_Control;
    }
LABEL_6:
    if ( v7 )
    {
      v11 = 2LL;
      v56 = 2;
      goto LABEL_14;
    }
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v9, v8) )
    {
      busy = WinStationNegotiateSession(&v72, *((_QWORD *)v4[4] + 17), &v56, &v58, &v61, &v68);
      v57 = busy;
      v11 = v56;
    }
    else
    {
      busy = 0;
      v57 = 0;
      v11 = 1LL;
      v56 = 1;
    }
    if ( busy )
      break;
    v9 = WPP_GLOBAL_Control;
    v12 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_ll(*((_QWORD *)WPP_GLOBAL_Control + 2), 103LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v11, v58);
      v11 = v56;
      v9 = WPP_GLOBAL_Control;
LABEL_14:
      v12 = &WPP_GLOBAL_Control;
    }
    switch ( (_DWORD)v11 )
    {
      case 1:
        busy = 0;
        ProtocolStatus = 0;
        v86 = 0LL;
        LsaHandle = 0LL;
        NegotiatePackage = CGlobalStore::GetLsaHandle(*v4, &LsaHandle);
        v57 = NegotiatePackage;
        if ( NegotiatePackage )
        {
          v9 = WPP_GLOBAL_Control;
          v12 = &WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_25;
          }
          v39 = 104LL;
        }
        else
        {
          NegotiatePackage = CGlobalStore::GetNegotiatePackage(*v4, &AuthenticationPackage);
          v57 = NegotiatePackage;
          if ( !NegotiatePackage )
          {
            ProtocolSubmitBuffer = 0LL;
            TokenHandle = (HANDLE)0x200000000LL;
            LODWORD(ProtocolSubmitBuffer) = 1026;
            *(_QWORD *)((char *)&ProtocolSubmitBuffer + 4) = *((_QWORD *)v4[4] + 16);
            v14 = LsaCallAuthenticationPackage(
                    LsaHandle,
                    AuthenticationPackage,
                    &ProtocolSubmitBuffer,
                    0x18u,
                    &v86,
                    v80,
                    &ProtocolStatus);
            v11 = (unsigned int)v14;
            if ( v14 < 0 || ProtocolStatus < 0 )
            {
              v9 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_25;
              }
              WPP_SF_DD(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                106LL,
                &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
                (unsigned int)v14,
                ProtocolStatus);
            }
            else
            {
              v9 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
              {
                goto LABEL_25;
              }
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 107LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
            }
LABEL_24:
            v9 = WPP_GLOBAL_Control;
LABEL_25:
            v57 = 0;
            goto LABEL_26;
          }
          v9 = WPP_GLOBAL_Control;
          v12 = &WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_25;
          }
          v39 = 105LL;
        }
        WPP_SF_l(*((_QWORD *)v9 + 2), v39, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, NegotiatePackage);
        goto LABEL_24;
      case 2:
        WLEventWrite(&WLDiagEvt_LogonCancel_Stop);
        if ( !v7 && v58 && v61 )
        {
          v5 = *v61;
          v75 = *v61;
        }
        if ( v5 == -1 )
          goto LABEL_176;
        v64 = 0;
        v85 = 0LL;
        v81 = 0LL;
        memset(TokenInformation, 0, sizeof(TokenInformation));
        v109 = 0LL;
        busy = CGlobalStore::GetLsaHandle(*v4, &v81);
        v57 = busy;
        if ( busy )
        {
          v30 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v31 = 108LL;
            goto LABEL_142;
          }
LABEL_165:
          memset_0(&v92, 0, 0x60uLL);
          v36 = v4[4];
          v37 = *((_QWORD *)v36 + 29);
          *(_QWORD *)&v92 = *(_QWORD *)(v37 + 16);
          *((_QWORD *)&v92 + 1) = *(_QWORD *)(v37 + 32);
          v93 = *(_OWORD *)(v37 + 40);
          *(_DWORD *)&v94[56] = *(_DWORD *)(v37 + 152);
          *(_QWORD *)v94 = *(_QWORD *)((char *)v36 + 244);
          *(_OWORD *)&v94[8] = *(_OWORD *)((char *)v36 + 168);
          *(_OWORD *)&v94[24] = *(_OWORD *)((char *)v36 + 184);
          *(_OWORD *)&v94[40] = *(_OWORD *)((char *)v36 + 200);
          v104[0] = v92;
          v104[1] = v93;
          v104[2] = *(_OWORD *)v94;
          v104[3] = *(_OWORD *)&v94[16];
          v104[4] = *(_OWORD *)&v94[32];
          v104[5] = *(_OWORD *)&v94[48];
          updated = WmsgSendReconnectionUpdateMessage(v5, v104, &v69);
          if ( updated )
            v69 = I_RpcMapWin32Status(updated);
          v11 = (unsigned int)v69;
          if ( v69 >= 0 )
          {
            v9 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
            {
              WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 115LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
              goto LABEL_176;
            }
          }
          else
          {
            v9 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_l(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                114LL,
                &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
                (unsigned int)v69);
              goto LABEL_176;
            }
          }
          goto LABEL_26;
        }
        busy = CGlobalStore::GetNegotiatePackage(*v4, &v77);
        v57 = busy;
        if ( busy )
        {
          v30 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_165;
          }
          v31 = 109LL;
LABEL_142:
          v32 = busy;
        }
        else
        {
          ReturnBufferLength = &ReturnLength;
          ProtocolReturnBuffer = 24;
          if ( (unsigned __int8)WinStationQueryInformationW(0LL, v5, 14LL, &ProtocolSubmitBuffer) )
          {
            if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) )
            {
              *(_OWORD *)v107 = 0LL;
              *(_QWORD *)&v107[16] = 0x400000000LL;
              *(_DWORD *)v107 = 1026;
              *(_QWORD *)&v107[4] = *((_QWORD *)v4[4] + 16);
              *(_QWORD *)&v107[12] = *((_QWORD *)&TokenInformation[0] + 1);
              v35 = LsaCallAuthenticationPackage(v81, v77, v107, 0x18u, &v85, v83, &v64);
              if ( v35 < 0 || v64 < 0 )
              {
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_DD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    112LL,
                    &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
                    (unsigned int)v35,
                    v64);
                }
              }
              else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                     && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                     && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 113LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
              }
            }
            else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                   && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                   && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v34 = GetLastError();
              WPP_SF_l(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                111LL,
                &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids,
                v34);
            }
            CloseHandle(TokenHandle);
            goto LABEL_165;
          }
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_165;
          }
          v33 = GetLastError();
          v30 = WPP_GLOBAL_Control;
          v31 = 110LL;
          v32 = v33;
        }
        WPP_SF_l(*((_QWORD *)v30 + 2), v31, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v32);
        goto LABEL_165;
      case 3:
        v87 = 0LL;
        IsBoundToConsole = CSession::IsBoundToConsole(v4[2]);
        v99 = 0LL;
        v100 = v87;
        ToSetTimeout(IsBoundToConsole ? 120000 : 30000, (__int64)&v99);
        busy = WluiDisplayTSReconnectOptions(v58, (_DWORD)v61, v28, (unsigned int)&v59, (__int64)&v74);
        v57 = busy;
        ToResetTimeout();
        if ( busy )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_120;
          }
          v22 = 116LL;
        }
        else
        {
          if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v29, v12) )
            goto LABEL_176;
          busy = WinStationReportUIResult(v72, v59, v74);
          v57 = busy;
          if ( !busy )
            goto LABEL_176;
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_120;
          }
          v22 = 117LL;
        }
        goto LABEL_119;
      case 4:
        v103 = 0LL;
        v24 = CSession::IsBoundToConsole(v4[2]);
        v97 = 0LL;
        v98 = v103;
        ToSetTimeout(v24 ? 120000 : 30000, (__int64)&v97);
        v59 = 2;
        v60 = -1;
        if ( (v68 & 4) != 0 )
          v25 = WluiDisplayTSDisconnectOptionsList(v58, v61, v68, &v59, &v60);
        else
          v25 = WluiDisplayTSDisconnectOptionsMessage(v58, v61, v68, &v59, &v60);
        busy = v25;
        v57 = v25;
        ToResetTimeout();
        if ( busy )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_120;
          }
          v22 = 118LL;
        }
        else
        {
          if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v26, v12)
            || (busy = WinStationReportUIResult(v72, v59, v60), (v57 = busy) == 0) )
          {
            busy = DisplayWaitDisconnectStatusMessage((struct _WLSM_GLOBAL_CONTEXT *)v4, v60);
            v57 = busy;
            goto LABEL_86;
          }
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_120;
          }
          v22 = 119LL;
        }
LABEL_119:
        WPP_SF_l(*((_QWORD *)v9 + 2), v22, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, busy);
        v9 = WPP_GLOBAL_Control;
        goto LABEL_120;
      case 5:
        v91 = 0LL;
        v23 = CSession::IsBoundToConsole(v4[2]);
        v95 = 0LL;
        v96 = v91;
        ToSetTimeout(v23 ? 120000 : 30000, (__int64)&v95);
        WlDisplayMessageByResourceId(0x3E8u, 0x7E4u, 0x10u, &v66, v4[4]);
        ToResetTimeout();
        v56 = 2;
        busy = 0;
        v57 = 0;
        goto LABEL_176;
    }
    if ( (_DWORD)v11 != 6 )
    {
      if ( (_DWORD)v11 != 7 )
      {
        if ( v9 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x1000) != 0 && *((_BYTE *)v9 + 25) >= 2u )
        {
          WPP_SF_l(*((_QWORD *)v9 + 2), 122LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v11);
          v9 = WPP_GLOBAL_Control;
        }
        busy = 87;
        v57 = 87;
        goto LABEL_120;
      }
      busy = HandleSessionBusyOptions((struct _WLSM_GLOBAL_CONTEXT *)v4, v72, v58, *v61);
      if ( (busy & 0x1FFF0000) == 0x70000 )
        busy = (unsigned __int16)busy;
      v57 = busy;
      if ( busy )
      {
        v56 = 2;
LABEL_176:
        v9 = WPP_GLOBAL_Control;
        goto LABEL_26;
      }
LABEL_86:
      v6 = 1;
      v73 = 1;
      goto LABEL_176;
    }
    v89 = 0LL;
    v20 = CSession::IsBoundToConsole(v4[2]);
    v101 = 0LL;
    v102 = v89;
    ToSetTimeout(v20 ? 120000 : 30000, (__int64)&v101);
    busy = DisplayDisconnectRefusedMessage((struct _WLSM_GLOBAL_CONTEXT *)v4, *v61);
    v57 = busy;
    ToResetTimeout();
    if ( busy )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v22 = 120LL;
        goto LABEL_119;
      }
LABEL_120:
      v56 = 2;
      goto LABEL_26;
    }
    if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v21, v12) )
      goto LABEL_176;
    busy = WinStationReportUIResult(v72, 1LL, 0xFFFFFFFFLL);
    v57 = busy;
    if ( !busy )
      goto LABEL_176;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 121LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, busy);
      v9 = WPP_GLOBAL_Control;
    }
    v56 = 2;
    v70 = busy != 995;
    v84 = v70;
LABEL_26:
    if ( v61 )
    {
      WinStationFreeMemory(v61, v12, a3, v11, ProtocolReturnBuffer, ReturnBufferLength);
      v61 = 0LL;
      v9 = WPP_GLOBAL_Control;
    }
    if ( v56 == 1 || v56 == 2 )
      goto LABEL_29;
    v8 = &WPP_GLOBAL_Control;
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 102LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, busy);
    v9 = WPP_GLOBAL_Control;
  }
  v56 = 2;
LABEL_29:
  if ( v9 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x1000) != 0 && *((_BYTE *)v9 + 25) >= 4u )
  {
    WPP_SF_l(*((_QWORD *)v9 + 2), 123LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids, v56);
    v9 = WPP_GLOBAL_Control;
  }
  if ( v56 != 2 )
  {
    if ( !*((_DWORD *)v4[2] + 57) )
    {
      if ( v6 )
      {
        WlDisplayStatusByResourceId(0x3EAu, 4u, 0x10u, 0LL);
        v9 = WPP_GLOBAL_Control;
      }
      v15 = *v4;
      if ( *((_QWORD *)*v4 + 15) )
      {
        if ( v9 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 4) != 0 && *((_BYTE *)v9 + 25) >= 4u )
          WPP_SF_S(*((_QWORD *)v9 + 2), 26LL, &WPP_02327e447112368b3f5f4576892f82f4_Traceguids);
        CGlobalStore::FreeCredentialContext((__int64)v15, 1);
        *((_QWORD *)v15 + 16) = *((_QWORD *)v15 + 15);
        *((_QWORD *)v15 + 15) = 0LL;
        v9 = WPP_GLOBAL_Control;
        v16 = v71;
      }
      else
      {
        v16 = v71;
      }
      goto LABEL_224;
    }
    if ( v9 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v9 + 7) & 0x1000) != 0 && *((_BYTE *)v9 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v9 + 2), 124LL, &WPP_44af6cbab6063eb4ca11f274f4c77880_Traceguids);
    String = AllocAndLoadString(0x3E8u, v4[4]);
    *(_QWORD *)v83 = String;
    v48 = AllocAndLoadString(0x7EDu, v4[4]);
    *(_QWORD *)v80 = v48;
    if ( v48 )
    {
      v87 = 0LL;
      v49 = CSession::IsBoundToConsole(v4[2]);
      v88 = 0LL;
      v89 = v87;
      ToSetTimeout(v49 ? 120000 : 30000, (__int64)&v88);
      WlDisplayMessage(String, v48, 0x10u, &v66);
      ToResetTimeout();
      UHHeapFree((void **)v80);
    }
    if ( String )
      UHHeapFree((void **)v83);
    v50 = v4[4];
    if ( v50 )
      (**(void (__fastcall ***)(CGlobalStore *, __int64))v50)(v50, 1LL);
    v4[4] = 0LL;
    AsyncLogoffSupportSetUser(0LL);
    v16 = 24;
LABEL_208:
    v9 = WPP_GLOBAL_Control;
    goto LABEL_224;
  }
  v16 = 1;
  if ( busy && v70 )
  {
    CUser::ImpersonateUser(v4[4], 0);
    v40 = MyFormatMessage(busy);
    v41 = AllocAndLoadString(0x3E8u, v4[4]);
    lpData = v41;
    CUser::StopImpersonating(v42);
    if ( v40 )
    {
      v87 = 0LL;
      v43 = CSession::IsBoundToConsole(v4[2]);
      v90 = 0LL;
      v91 = v87;
      ToSetTimeout(v43 ? 120000 : 30000, (__int64)&v90);
      WlDisplayMessage(v41, v40, 0x10u, &v66);
      ToResetTimeout();
      LocalFree(v40);
    }
    if ( v41 )
      UHHeapFree((void **)&lpData);
    v9 = WPP_GLOBAL_Control;
  }
  if ( v5 != -1 )
  {
    v44 = *v4;
    v45 = CSession::IsBoundToConsole(v4[2]);
    v46 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(
            (RTL_SRWLOCK *)v44,
            *((_DWORD *)v4[2] + 22),
            1,
            1,
            !v45,
            0,
            0,
            0,
            0);
    if ( v46 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xC1B,
        (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
        (const char *)(unsigned int)v46,
        ProtocolReturnBuffera);
    goto LABEL_208;
  }
LABEL_224:
  v51 = *v4;
  if ( *((_QWORD *)*v4 + 15) )
  {
    if ( v9 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 4) != 0 && *((_BYTE *)v9 + 25) >= 4u )
      WPP_SF_S(*((_QWORD *)v9 + 2), 24LL, &WPP_02327e447112368b3f5f4576892f82f4_Traceguids);
    UHHeapFree((void **)v51 + 15);
    *((_QWORD *)v51 + 15) = 0LL;
  }
  return WlStateMachineSetSignal(v16, 0LL);
}
