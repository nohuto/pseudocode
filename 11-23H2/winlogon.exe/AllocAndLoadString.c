/*
 * XREFs of ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z
 * Callers:
 *     ?Change_ReportResult@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?DisplayDisconnectRefusedMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?DisplayWaitDisconnectStatusMessage@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@K@Z
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z
 *     ?GetLastLogonInfoMessage@CUser@@QEAAPEAGXZ
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 *     ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?ReportLastLogon@@YAKPEAU_StateMachineCallContext@@H@Z
 *     ?ShouldLogoffOtherUsers@@YA_N_NPEAVCUser@@@Z
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?StopTraceCollectionCallBack@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z
 *     ?WlDisplayMessageByResourceId@@YAKIIIPEAIPEAVCUser@@@Z
 *     ?WlDisplayStatusByResourceId@@YAKIW4_WLUI_STATE@@KPEAVCUser@@@Z
 *     ?WLGeneric_FindDestinationSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Start_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z
 *     WinMain
 * Callees:
 *     memcpy_0
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_l
 */

unsigned __int16 *__fastcall AllocAndLoadString(unsigned __int16 a1, HANDLE *a2)
{
  void *v2; // rsi
  int v4; // ebp
  HRSRC Resource; // rax
  HGLOBAL v6; // rax
  _WORD *v7; // rax
  _WORD *v8; // rbx
  unsigned __int16 v9; // ax
  char *v10; // rbx
  int i; // edi
  char *v12; // rbx
  size_t v13; // r14
  HANDLE ProcessHeap; // rax
  void *v15; // rax
  DWORD LastError; // eax
  int v18; // ebx
  CUser *v19; // rcx
  DWORD v20; // eax

  v2 = 0LL;
  v4 = 0;
  if ( a2 )
  {
    if ( NtCurrentTeb()->IsImpersonating )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
      }
    }
    else
    {
      if ( ImpersonateLoggedOnUser(a2[17]) )
      {
        goto LABEL_4;
      }
      LastError = GetLastError();
      v18 = LastError;
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x18u,
          (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
          LastError);
        v19 = WPP_GLOBAL_Control;
      }
      if ( !v18 )
      {
LABEL_4:
        v4 = 1;
      }
      else if ( v19 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v19 + 28) & 1) != 0 && *((_BYTE *)v19 + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)v19 + 2), 0x16u, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids, v18);
      }
    }
  }
  Resource = FindResourceExW(0LL, (LPCWSTR)6, (LPCWSTR)((a1 >> 4) + 1), 0);
  if ( Resource )
  {
    v6 = LoadResource(0LL, Resource);
    if ( v6 )
    {
      v7 = LockResource(v6);
      v8 = v7;
      if ( v7 )
      {
        v9 = *v7;
        v10 = (char *)(v8 + 1);
        for ( i = a1 & 0xF; i; --i )
        {
          v12 = &v10[2 * v9];
          v9 = *(_WORD *)v12;
          v10 = v12 + 2;
        }
        v13 = 2LL * v9;
        ProcessHeap = GetProcessHeap();
        v15 = HeapAlloc(ProcessHeap, 8u, v13 + 2);
        v2 = v15;
        if ( v15 )
        {
          memcpy_0(v15, v10, v13);
        }
      }
    }
  }
  if ( v4 )
  {
    if ( !RevertToSelf() )
    {
      v20 = GetLastError();
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x19u,
          (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
          v20);
      }
    }
  }
  return (unsigned __int16 *)v2;
}
