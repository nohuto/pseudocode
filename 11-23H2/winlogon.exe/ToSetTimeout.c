/*
 * XREFs of ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 * Callers:
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?HandleSecurePrompting@@YAKKU_CREDUI_CONTEXT@@UCREDUI_INFO_INTERNAL_CONTEXT@@KKPEAEKHKPEAPEAEPEAKPEAH44@Z
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 *     ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?Request_Change_Credz@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_StartSecureLua_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     WPP_SF_ddll
 *     WPP_SF_L
 *     WPP_SF_Ld
 */

__int64 __fastcall ToSetTimeout(int a1, __int64 a2)
{
  DWORD LastError; // r12d
  int v5; // ebx
  HANDLE v6; // rcx
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 DueTime; // [rsp+20h] [rbp-48h]
  __int64 v13; // [rsp+28h] [rbp-40h]
  __int64 v14; // [rsp+30h] [rbp-38h]

  LastError = 0;
  v5 = 10;
  RtlEnterCriticalSection(&stru_1400E4050);
  v6 = phNewTimer;
  if ( phNewTimer )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 3u )
    {
      WPP_SF_L(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_812858bdd0eb3b1aff99a990e41b51f7_Traceguids, a1);
    }
    dword_1400E09D8 = a1;
  }
  else if ( a1 != -1 )
  {
    v7 = a1;
    dword_1400E09D8 = a1;
    while ( v5 )
    {
      if ( CreateTimerQueueTimer(&phNewTimer, 0LL, TopCallback, 0LL, a1 + 1000, 0, 0) )
      {
        xmmword_1400E3568 = *(_OWORD *)a2;
        qword_1400E3578 = *(_QWORD *)(a2 + 16);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          LODWORD(v14) = HIDWORD(xmmword_1400E3568);
          LODWORD(v13) = DWORD2(xmmword_1400E3568);
          LODWORD(DueTime) = GetTickCount();
          WPP_SF_ddll(*((_QWORD *)WPP_GLOBAL_Control + 2), v9, v10, a1, DueTime, v13, v14);
        }
        v5 = 0;
      }
      else
      {
        LastError = GetLastError();
        Sleep(0x64u);
        --v5;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x400) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          LODWORD(DueTime) = v5;
          WPP_SF_Ld(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, v8, LastError, DueTime);
        }
      }
      v6 = phNewTimer;
      v7 = dword_1400E09D8;
    }
    if ( !v6 )
    {
      v7 = -1;
    }
    dword_1400E09D8 = v7;
  }
  RtlLeaveCriticalSection(&stru_1400E4050);
  return LastError;
}
