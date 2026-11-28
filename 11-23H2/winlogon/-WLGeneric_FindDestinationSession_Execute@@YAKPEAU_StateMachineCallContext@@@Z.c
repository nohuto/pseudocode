/*
 * XREFs of ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z @ 0x140002A2C (-ResetAutoLock@CSession@@QEAAXW4AutoLockStopReason@1@K@Z.c)
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x140005140 (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x1400059B4 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000A064 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000A8E0 (-ToResetTimeout@@YAKXZ.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC40 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_S @ 0x14001A8A0 (WPP_SF_S_ea_14001A8A0.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?StopImpersonating@CUser@@QEAAKXZ @ 0x14001FEF8 (-StopImpersonating@CUser@@QEAAKXZ.c)
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z @ 0x14001FF9C (-WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140020040 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z @ 0x1400226D0 (-GetNegotiatePackage@CGlobalStore@@QEAAKPEAK@Z.c)
 *     ?GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z @ 0x14002281C (-GetLsaHandle@CGlobalStore@@QEAAKPEAPEAX@Z.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 *     ?StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4WinLogonActivityType@@HHHKH@Z @ 0x140025F90 (-StopAndDeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAJKW4WinLogonActivityStopReason@@W4Win.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     ?IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ @ 0x14002F904 (-IsBootToCloudModeRegistryCheck@CloudPCHelpers@@YA_NXZ.c)
 *     SignalManagerSetSignal @ 0x140031AD0 (SignalManagerSetSignal.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032E7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_ll @ 0x14003A098 (WPP_SF_ll.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x1400452F8 (IsWinStationConnectAndLockDesktopPresent.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_DD @ 0x140088744 (WPP_SF_DD_ea_140088744.c)
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14008A814 (-DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14008AAB4 (-DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 *     ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z @ 0x14008B8B8 (-HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z.c)
 *     ?CleanupCredentialContextReg@@YAXXZ @ 0x14009FC80 (-CleanupCredentialContextReg@@YAXXZ.c)
 *     ?MyFormatMessage@@YAPEAGK@Z @ 0x1400A29E0 (-MyFormatMessage@@YAPEAGK@Z.c)
 *     ?SetCredentialContextReg@@YAXPEBG@Z @ 0x1400A2F3C (-SetCredentialContextReg@@YAXPEBG@Z.c)
 *     ?WlDisplayMessage@@YAKPEBG0IPEAI@Z @ 0x1400A45FC (-WlDisplayMessage@@YAKPEBG0IPEAI@Z.c)
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z @ 0x1400A4700 (-WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z @ 0x1400B194C (-WluiDisplayTSDisconnectOptionsList@@YAKKPEAKK00@Z.c)
 *     ?WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z @ 0x1400B19F4 (-WluiDisplayTSDisconnectOptionsMessage@@YAKKPEAKK00@Z.c)
 *     WluiDisplayTSReconnectOptions @ 0x1400B2310 (WluiDisplayTSReconnectOptions.c)
 *     WmsgSendReconnectionUpdateMessage @ 0x1400B2AE4 (WmsgSendReconnectionUpdateMessage.c)
 */

__int64 __fastcall WLGeneric_FindDestinationSession_Execute(struct _StateMachineCallContext *a1)
{
  DWORD busy; // ebx
  __int64 *v2; // r14
  unsigned int v3; // r15d
  char v4; // di
  const void *v5; // rsi
  CUser **v6; // rdx
  CUser *v7; // rcx
  unsigned int v8; // r12d
  __int64 v9; // rcx
  CUser *v10; // rcx
  DWORD LastError; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  NTSTATUS v14; // eax
  CUser *v15; // rcx
  __int64 v16; // rdx
  NTSTATUS v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  RPC_STATUS updated; // eax
  int v21; // eax
  __int64 v22; // rbx
  ULONG ActiveConsoleId; // eax
  unsigned int v24; // ecx
  int v25; // r8d
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rbx
  ULONG v30; // eax
  unsigned int v31; // ecx
  unsigned int v32; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rbx
  ULONG v36; // eax
  unsigned int v37; // ecx
  __int64 v38; // rbx
  ULONG v39; // eax
  unsigned int v40; // ecx
  __int64 v41; // rdx
  __int64 v42; // rcx
  unsigned __int16 *v43; // rsi
  unsigned __int16 *String; // rdi
  CUser *v45; // rcx
  __int64 v46; // rbx
  CGlobalStore *v47; // rdi
  __int64 v48; // rbx
  int v49; // eax
  unsigned __int16 *v50; // rdi
  unsigned __int16 *v51; // rsi
  __int64 v52; // rbx
  void (__fastcall ***v53)(_QWORD, __int64); // rcx
  bool v54; // al
  __int64 v55; // rcx
  CGlobalStore *v56; // rbx
  __int64 v57; // r9
  CGlobalStore *v58; // rbx
  __int64 v59; // r9
  __int64 result; // rax
  PVOID *ProtocolReturnBuffer; // [rsp+20h] [rbp-338h]
  BOOL ProtocolReturnBuffera; // [rsp+20h] [rbp-338h]
  unsigned int v63; // [rsp+50h] [rbp-308h] BYREF
  int NegotiatePackage; // [rsp+54h] [rbp-304h]
  unsigned int v65; // [rsp+58h] [rbp-300h] BYREF
  unsigned int v66; // [rsp+5Ch] [rbp-2FCh] BYREF
  unsigned int v67; // [rsp+60h] [rbp-2F8h] BYREF
  unsigned int *v68; // [rsp+68h] [rbp-2F0h] BYREF
  char v69; // [rsp+70h] [rbp-2E8h]
  unsigned int v70; // [rsp+74h] [rbp-2E4h] BYREF
  NTSTATUS ProtocolStatus; // [rsp+78h] [rbp-2E0h] BYREF
  NTSTATUS v72; // [rsp+7Ch] [rbp-2DCh] BYREF
  unsigned int v73; // [rsp+80h] [rbp-2D8h] BYREF
  int v74; // [rsp+84h] [rbp-2D4h]
  __int64 v75; // [rsp+88h] [rbp-2D0h] BYREF
  int v76; // [rsp+90h] [rbp-2C8h] BYREF
  unsigned int v77; // [rsp+94h] [rbp-2C4h] BYREF
  BOOL v78; // [rsp+98h] [rbp-2C0h]
  void *v79; // [rsp+A0h] [rbp-2B8h] BYREF
  ULONG AuthenticationPackage; // [rsp+A8h] [rbp-2B0h] BYREF
  unsigned int v81; // [rsp+ACh] [rbp-2ACh]
  DWORD ReturnLength; // [rsp+B0h] [rbp-2A8h] BYREF
  ULONG v83; // [rsp+B4h] [rbp-2A4h] BYREF
  unsigned __int16 *v84; // [rsp+B8h] [rbp-2A0h] BYREF
  int v85; // [rsp+C0h] [rbp-298h]
  ULONG v86[2]; // [rsp+C8h] [rbp-290h] BYREF
  ULONG ReturnBufferLength[2]; // [rsp+D0h] [rbp-288h] BYREF
  HANDLE LsaHandle; // [rsp+D8h] [rbp-280h] BYREF
  HANDLE v89; // [rsp+E0h] [rbp-278h] BYREF
  BOOL v90; // [rsp+E8h] [rbp-270h]
  PVOID v91; // [rsp+F0h] [rbp-268h] BYREF
  PVOID v92; // [rsp+F8h] [rbp-260h] BYREF
  __int64 v93; // [rsp+110h] [rbp-248h]
  __int128 v94; // [rsp+120h] [rbp-238h]
  __int128 v95; // [rsp+130h] [rbp-228h]
  _OWORD v96[4]; // [rsp+140h] [rbp-218h] BYREF
  __int128 v97; // [rsp+180h] [rbp-1D8h] BYREF
  __int64 v98; // [rsp+190h] [rbp-1C8h]
  __int128 v99; // [rsp+1A0h] [rbp-1B8h] BYREF
  __int64 v100; // [rsp+1B0h] [rbp-1A8h]
  __int128 v101; // [rsp+1C0h] [rbp-198h] BYREF
  __int64 v102; // [rsp+1D0h] [rbp-188h]
  __int128 v103; // [rsp+1E0h] [rbp-178h] BYREF
  __int64 v104; // [rsp+1F0h] [rbp-168h]
  __int128 v105; // [rsp+200h] [rbp-158h] BYREF
  __int64 v106; // [rsp+210h] [rbp-148h]
  __int128 v107; // [rsp+220h] [rbp-138h] BYREF
  __int64 v108; // [rsp+230h] [rbp-128h]
  __int64 v109; // [rsp+250h] [rbp-108h]
  _OWORD v110[6]; // [rsp+260h] [rbp-F8h] BYREF
  __int128 ProtocolSubmitBuffer; // [rsp+2C0h] [rbp-98h] BYREF
  HANDLE TokenHandle; // [rsp+2D0h] [rbp-88h]
  _BYTE v113[24]; // [rsp+2D8h] [rbp-80h] BYREF
  _OWORD TokenInformation[3]; // [rsp+2F0h] [rbp-68h] BYREF
  __int64 v115; // [rsp+320h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+358h] [rbp+0h]

  busy = 0;
  v2 = (__int64 *)*((_QWORD *)a1 + 1);
  v79 = 0LL;
  v63 = 0;
  v65 = 0;
  v68 = 0LL;
  v3 = -1;
  v77 = 0;
  v73 = 0;
  v78 = 1;
  v74 = 0;
  v4 = 0;
  v5 = *(const void **)(*v2 + 120);
  v6 = &WPP_GLOBAL_Control;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 112LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    v7 = WPP_GLOBAL_Control;
    v6 = &WPP_GLOBAL_Control;
  }
  v8 = 120000;
  while ( 1 )
  {
    if ( !*(_DWORD *)(v2[2] + 368) )
      goto LABEL_35;
    if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
      WPP_SF_l(*((_QWORD *)v7 + 2), 113LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v7, v6)
      || !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v9, v6) )
    {
      goto LABEL_34;
    }
    v75 = 0LL;
    v70 = 0;
    if ( (unsigned __int8)WinStationGetAllUserSessions(0LL, *(_QWORD *)(v2[4] + 160), &v75, &v70) )
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        LODWORD(ProtocolReturnBuffer) = *(_DWORD *)(v75 + 4);
        WPP_SF_ll(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          114LL,
          &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
          v70,
          ProtocolReturnBuffer);
      }
      if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v10, v6) )
      {
        if ( v5 )
          SetCredentialContextReg(v5);
        if ( (unsigned __int8)WinStationConnectAndLockDesktop(0LL, *(unsigned int *)(v75 + 4)) )
        {
          v3 = *(_DWORD *)(v75 + 4);
          v81 = v3;
          v4 = 1;
          v69 = 1;
          CSession::ResetAutoLock(v2[2], 2, v3);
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
              115LL,
              &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
              LastError);
          }
          CleanupCredentialContextReg();
        }
      }
      WinStationFreeUserSessionInfo(v75, v70);
      v75 = 0LL;
      goto LABEL_34;
    }
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 116LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
LABEL_34:
      v7 = WPP_GLOBAL_Control;
    }
LABEL_35:
    if ( !v4 )
      break;
    LODWORD(v12) = 2;
    v63 = 2;
LABEL_45:
    switch ( (int)v12 )
    {
      case 1:
        busy = 0;
        ProtocolStatus = 0;
        v91 = 0LL;
        LsaHandle = 0LL;
        NegotiatePackage = CGlobalStore::GetLsaHandle((CGlobalStore *)*v2, &LsaHandle);
        if ( NegotiatePackage )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v13 = 119LL;
LABEL_51:
            WPP_SF_l(*((_QWORD *)v7 + 2), v13, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
            v7 = WPP_GLOBAL_Control;
            NegotiatePackage = 0;
            goto LABEL_178;
          }
        }
        else
        {
          NegotiatePackage = CGlobalStore::GetNegotiatePackage((CGlobalStore *)*v2, &AuthenticationPackage);
          if ( NegotiatePackage )
          {
            v7 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v13 = 120LL;
              goto LABEL_51;
            }
          }
          else
          {
            ProtocolSubmitBuffer = 0LL;
            TokenHandle = (HANDLE)0x200000000LL;
            LODWORD(ProtocolSubmitBuffer) = 1026;
            *(_QWORD *)((char *)&ProtocolSubmitBuffer + 4) = *(_QWORD *)(v2[4] + 128);
            v14 = LsaCallAuthenticationPackage(
                    LsaHandle,
                    AuthenticationPackage,
                    &ProtocolSubmitBuffer,
                    0x18u,
                    &v91,
                    ReturnBufferLength,
                    &ProtocolStatus);
            if ( v14 < 0 || ProtocolStatus < 0 )
            {
              v7 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                WPP_SF_DD(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  121LL,
                  &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
                  (unsigned int)v14,
                  ProtocolStatus);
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
                  122LL,
                  (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
                v7 = WPP_GLOBAL_Control;
                NegotiatePackage = 0;
                goto LABEL_178;
              }
            }
          }
        }
        NegotiatePackage = 0;
        goto LABEL_178;
      case 2:
        WLEventWrite(&WLDiagEvt_LogonCancel_Stop);
        if ( !v4 && v65 && v68 )
        {
          v3 = *v68;
          v81 = *v68;
        }
        if ( v3 == -1 )
          goto LABEL_117;
        v72 = 0;
        v92 = 0LL;
        v89 = 0LL;
        memset(TokenInformation, 0, sizeof(TokenInformation));
        v115 = 0LL;
        busy = CGlobalStore::GetLsaHandle((CGlobalStore *)*v2, &v89);
        NegotiatePackage = busy;
        if ( busy )
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 123LL;
LABEL_88:
            WPP_SF_l(*((_QWORD *)v15 + 2), v16, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
          }
        }
        else
        {
          busy = CGlobalStore::GetNegotiatePackage((CGlobalStore *)*v2, &v83);
          NegotiatePackage = busy;
          if ( busy )
          {
            v15 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v16 = 124LL;
              goto LABEL_88;
            }
          }
          else if ( (unsigned __int8)WinStationQueryInformationW(
                                       0LL,
                                       v3,
                                       14LL,
                                       &ProtocolSubmitBuffer,
                                       24,
                                       &ReturnLength) )
          {
            if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &ReturnLength) )
            {
              *(_OWORD *)v113 = 0LL;
              *(_QWORD *)&v113[16] = 0x400000000LL;
              *(_DWORD *)v113 = 1026;
              *(_QWORD *)&v113[4] = *(_QWORD *)(v2[4] + 128);
              *(_QWORD *)&v113[12] = *((_QWORD *)&TokenInformation[0] + 1);
              v17 = LsaCallAuthenticationPackage(v89, v83, v113, 0x18u, &v92, v86, &v72);
              if ( v17 < 0 || v72 < 0 )
              {
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  WPP_SF_DD(
                    *((_QWORD *)WPP_GLOBAL_Control + 2),
                    127LL,
                    &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
                    (unsigned int)v17,
                    v72);
                }
              }
              else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                     && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                     && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
              {
                WPP_SF_(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  128LL,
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
                126LL,
                (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
            }
            CloseHandle(TokenHandle);
          }
          else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                 && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            GetLastError();
            v15 = WPP_GLOBAL_Control;
            v16 = 125LL;
            goto LABEL_88;
          }
        }
        v94 = 0LL;
        v95 = 0LL;
        memset(v96, 0, sizeof(v96));
        v18 = v2[4];
        v19 = *(_QWORD *)(v18 + 232);
        *(_QWORD *)&v94 = *(_QWORD *)(v19 + 16);
        *((_QWORD *)&v94 + 1) = *(_QWORD *)(v19 + 32);
        v95 = *(_OWORD *)(v19 + 40);
        DWORD2(v96[3]) = *(_DWORD *)(v19 + 152);
        *(_QWORD *)&v96[0] = *(_QWORD *)(v18 + 244);
        *(_OWORD *)((char *)v96 + 8) = *(_OWORD *)(v18 + 168);
        *(_OWORD *)((char *)&v96[1] + 8) = *(_OWORD *)(v18 + 184);
        *(_OWORD *)((char *)&v96[2] + 8) = *(_OWORD *)(v18 + 200);
        v110[0] = v94;
        v110[1] = v95;
        v110[2] = v96[0];
        v110[3] = v96[1];
        v110[4] = v96[2];
        v110[5] = v96[3];
        updated = WmsgSendReconnectionUpdateMessage(v3, v110, &v76);
        if ( updated )
        {
          v21 = I_RpcMapWin32Status(updated);
          v76 = v21;
        }
        else
        {
          v21 = v76;
        }
        if ( v21 >= 0 )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
          {
            WPP_SF_(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              130LL,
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
              129LL,
              (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
            v7 = WPP_GLOBAL_Control;
          }
        }
LABEL_178:
        if ( v68 )
        {
          WinStationFreeMemory(v68);
          v68 = 0LL;
          v7 = WPP_GLOBAL_Control;
        }
        if ( v63 == 1 || v63 == 2 )
          goto LABEL_188;
        v6 = &WPP_GLOBAL_Control;
        break;
      case 3:
        v98 = 0LL;
        v22 = v2[2];
        ActiveConsoleId = RtlGetActiveConsoleId();
        v24 = 120000;
        if ( ActiveConsoleId != *(_DWORD *)(v22 + 88) )
          v24 = 30000;
        v107 = 0LL;
        v108 = v98;
        ToSetTimeout(v24, (__int64)&v107);
        busy = WluiDisplayTSReconnectOptions(v65, (_DWORD)v68, v25, (unsigned int)&v66, (__int64)&v84);
        NegotiatePackage = busy;
        ToResetTimeout();
        if ( busy )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v28 = 131LL;
            goto LABEL_125;
          }
        }
        else
        {
          if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v27, v26) )
            goto LABEL_117;
          busy = WinStationReportUIResult(v79, v66, (unsigned int)v84);
          NegotiatePackage = busy;
          if ( !busy )
            goto LABEL_117;
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v28 = 132LL;
            goto LABEL_125;
          }
        }
        goto LABEL_177;
      case 4:
        v100 = 0LL;
        v29 = v2[2];
        v30 = RtlGetActiveConsoleId();
        v31 = 120000;
        if ( v30 != *(_DWORD *)(v29 + 88) )
          v31 = 30000;
        v101 = 0LL;
        v102 = v100;
        ToSetTimeout(v31, (__int64)&v101);
        v66 = 2;
        v67 = -1;
        if ( (v77 & 4) != 0 )
          v32 = WluiDisplayTSDisconnectOptionsList(v65, v68, v77, &v66, &v67);
        else
          v32 = WluiDisplayTSDisconnectOptionsMessage(v65, v68, v77, &v66, &v67);
        busy = v32;
        NegotiatePackage = v32;
        ToResetTimeout();
        if ( busy )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v28 = 133LL;
            goto LABEL_125;
          }
        }
        else
        {
          if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v34, v33)
            || (busy = WinStationReportUIResult(v79, v66, v67), (NegotiatePackage = busy) == 0) )
          {
            busy = DisplayWaitDisconnectStatusMessage((struct _WLSM_GLOBAL_CONTEXT *)v2, v67);
            NegotiatePackage = busy;
            v74 = 1;
            v85 = 1;
            v7 = WPP_GLOBAL_Control;
            goto LABEL_178;
          }
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v28 = 134LL;
            goto LABEL_125;
          }
        }
        goto LABEL_177;
      case 5:
        v109 = 0LL;
        v35 = v2[2];
        v36 = RtlGetActiveConsoleId();
        v37 = 120000;
        if ( v36 != *(_DWORD *)(v35 + 88) )
          v37 = 30000;
        v103 = 0LL;
        v104 = v109;
        ToSetTimeout(v37, (__int64)&v103);
        WlDisplayMessageByResourceId(0x3E8u, 0x7E4u, 0x10u, &v73, (struct CUser *)v2[4]);
        ToResetTimeout();
        v63 = 2;
        busy = 0;
        NegotiatePackage = 0;
        v7 = WPP_GLOBAL_Control;
        goto LABEL_178;
      case 6:
        v93 = 0LL;
        v38 = v2[2];
        v39 = RtlGetActiveConsoleId();
        v40 = 120000;
        if ( v39 != *(_DWORD *)(v38 + 88) )
          v40 = 30000;
        v105 = 0LL;
        v106 = v93;
        ToSetTimeout(v40, (__int64)&v105);
        busy = DisplayDisconnectRefusedMessage((struct _WLSM_GLOBAL_CONTEXT *)v2, *v68);
        NegotiatePackage = busy;
        ToResetTimeout();
        if ( busy )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v28 = 135LL;
LABEL_125:
            WPP_SF_l(*((_QWORD *)v7 + 2), v28, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
            v7 = WPP_GLOBAL_Control;
          }
LABEL_177:
          v63 = 2;
        }
        else if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v42, v41)
               && (busy = WinStationReportUIResult(v79, 1LL, 0xFFFFFFFFLL), (NegotiatePackage = busy) != 0) )
        {
          v7 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            WPP_SF_l(
              *((_QWORD *)WPP_GLOBAL_Control + 2),
              136LL,
              (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
            v7 = WPP_GLOBAL_Control;
          }
          v63 = 2;
          v78 = busy != 995;
          v90 = v78;
        }
        else
        {
LABEL_117:
          v7 = WPP_GLOBAL_Control;
        }
        goto LABEL_178;
      case 7:
        busy = HandleSessionBusyOptions((struct _WLSM_GLOBAL_CONTEXT *)v2, v79, v65, *v68);
        if ( (busy & 0x1FFF0000) == 0x70000 )
          busy = (unsigned __int16)busy;
        NegotiatePackage = busy;
        if ( busy )
        {
          v63 = 2;
        }
        else
        {
          v74 = 1;
          v85 = 1;
        }
        v7 = WPP_GLOBAL_Control;
        goto LABEL_178;
      default:
        if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 2u )
        {
          WPP_SF_l(*((_QWORD *)v7 + 2), 137LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
          v7 = WPP_GLOBAL_Control;
        }
        busy = 87;
        NegotiatePackage = 87;
        goto LABEL_177;
    }
  }
  if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v7, v6) )
  {
    busy = WinStationNegotiateSession(&v79, *(_QWORD *)(v2[4] + 136), &v63, &v65, &v68, &v77);
    NegotiatePackage = busy;
    v12 = v63;
  }
  else
  {
    busy = 0;
    NegotiatePackage = 0;
    v12 = 1LL;
    v63 = 1;
  }
  if ( !busy )
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LODWORD(ProtocolReturnBuffer) = v65;
      WPP_SF_ll(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        118LL,
        &WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids,
        v12,
        ProtocolReturnBuffer);
      LODWORD(v12) = v63;
      v7 = WPP_GLOBAL_Control;
    }
    goto LABEL_45;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 117LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    v7 = WPP_GLOBAL_Control;
  }
  v63 = 2;
LABEL_188:
  if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
  {
    WPP_SF_l(*((_QWORD *)v7 + 2), 138LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v63 == 2 )
  {
    if ( busy && v78 )
    {
      CUser::ImpersonateUser((CUser *)v2[4], 0);
      v43 = MyFormatMessage(busy);
      String = AllocAndLoadString(0x3E8u, (HANDLE *)v2[4]);
      *(_QWORD *)v86 = String;
      CUser::StopImpersonating(v45);
      if ( v43 )
      {
        v93 = 0LL;
        v46 = v2[2];
        if ( RtlGetActiveConsoleId() != *(_DWORD *)(v46 + 88) )
          v8 = 30000;
        v99 = 0LL;
        v100 = v93;
        ToSetTimeout(v8, (__int64)&v99);
        WlDisplayMessage(String, v43, 0x10u, &v73);
        ToResetTimeout();
        LocalFree(v43);
      }
      if ( String )
        UHHeapFree((void **)v86);
      v7 = WPP_GLOBAL_Control;
    }
    if ( v3 != -1 )
    {
      v47 = (CGlobalStore *)*v2;
      v48 = v2[2];
      ProtocolReturnBuffera = RtlGetActiveConsoleId() != *(_DWORD *)(v48 + 88);
      v49 = CGlobalStore::StopAndDeleteGlobalTraceLoggingActivity(v47, *(unsigned int *)(v2[2] + 88), 1LL, 1LL);
      if ( v49 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD06,
          (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\logon.cxx",
          (const char *)(unsigned int)v49,
          ProtocolReturnBuffera);
      v7 = WPP_GLOBAL_Control;
    }
  }
  else if ( *(_DWORD *)(v2[2] + 228) )
  {
    if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 2u )
      WPP_SF_(*((_QWORD *)v7 + 2), 139LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
    v50 = AllocAndLoadString(0x3E8u, (HANDLE *)v2[4]);
    v84 = v50;
    v51 = AllocAndLoadString(0x7EDu, (HANDLE *)v2[4]);
    *(_QWORD *)ReturnBufferLength = v51;
    if ( v51 )
    {
      v93 = 0LL;
      v52 = v2[2];
      if ( RtlGetActiveConsoleId() != *(_DWORD *)(v52 + 88) )
        v8 = 30000;
      v97 = 0LL;
      v98 = v93;
      ToSetTimeout(v8, (__int64)&v97);
      WlDisplayMessage(v50, v51, 0x10u, &v73);
      ToResetTimeout();
      UHHeapFree((void **)ReturnBufferLength);
    }
    if ( v50 )
      UHHeapFree((void **)&v84);
    v53 = (void (__fastcall ***)(_QWORD, __int64))v2[4];
    if ( v53 )
      (**v53)(v53, 1LL);
    v2[4] = 0LL;
    RtlEnterCriticalSection(&g_LogoffThreadCritSec);
    hToken = 0LL;
    RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
    v7 = WPP_GLOBAL_Control;
  }
  else
  {
    if ( v74 )
    {
      v54 = CloudPCHelpers::IsBootToCloudModeRegistryCheck(v7);
      v55 = 7140LL;
      if ( !v54 )
        v55 = 1002LL;
      WlDisplayStatusByResourceId(v55, 4LL, 0x10u, 0LL);
      v7 = WPP_GLOBAL_Control;
    }
    v56 = (CGlobalStore *)*v2;
    v57 = *(_QWORD *)(*v2 + 120);
    if ( v57 )
    {
      if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 4) != 0 && *((_BYTE *)v7 + 25) >= 4u )
        WPP_SF_S(*((_QWORD *)v7 + 2), 26LL, (__int64)&WPP_64707e219b8c3f4f5ae4096d9706c116_Traceguids, v57);
      CGlobalStore::FreeCredentialContext((__int64)v56, 1LL);
      *((_QWORD *)v56 + 16) = *((_QWORD *)v56 + 15);
      *((_QWORD *)v56 + 15) = 0LL;
      v7 = WPP_GLOBAL_Control;
    }
  }
  v58 = (CGlobalStore *)*v2;
  v59 = *(_QWORD *)(*v2 + 120);
  if ( v59 )
  {
    if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 4) != 0 && *((_BYTE *)v7 + 25) >= 4u )
      WPP_SF_S(*((_QWORD *)v7 + 2), 24LL, (__int64)&WPP_64707e219b8c3f4f5ae4096d9706c116_Traceguids, v59);
    UHHeapFree((void **)v58 + 15);
    *((_QWORD *)v58 + 15) = 0LL;
  }
  result = 13LL;
  if ( qword_1400E41D8 )
    return SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400E41D8);
  return result;
}
