/*
 * XREFs of ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140012B00
 * Callers:
 *     <none>
 * Callees:
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000A064 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000A8E0 (-ToResetTimeout@@YAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x14000FD40 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140013BC0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140027E64 (-IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 *     SignalManagerSetSignal @ 0x140031AD0 (SignalManagerSetSignal.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z @ 0x140032970 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032E7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x140038504 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     WluiGetLockScreenIdleTimeout @ 0x140039620 (WluiGetLockScreenIdleTimeout.c)
 *     WPP_SF_lD @ 0x140088794 (WPP_SF_lD.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x1400A1400 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 */

__int64 __fastcall WLGeneric_Request_Logon_Credz_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // rsi
  int v3; // r15d
  __int64 v4; // rdi
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rdx
  unsigned int v9; // ebx
  unsigned int v10; // eax
  __int64 v11; // rdx
  void *v12; // rdi
  HANDLE ProcessHeap; // rax
  int v14; // eax
  int v15; // edi
  unsigned int i; // edi
  int started; // eax
  int v20; // [rsp+20h] [rbp-C8h]
  int v21[4]; // [rsp+50h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp-88h] BYREF
  struct _WLSM_GLOBAL_CONTEXT *v23; // [rsp+68h] [rbp-80h]
  __int128 v24; // [rsp+70h] [rbp-78h] BYREF
  __int64 v25; // [rsp+80h] [rbp-68h]
  __int64 v26; // [rsp+A0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  unsigned int v28; // [rsp+F0h] [rbp+8h] BYREF
  int v29; // [rsp+F8h] [rbp+10h] BYREF
  int v30; // [rsp+100h] [rbp+18h] BYREF
  __int64 v31; // [rsp+108h] [rbp+20h] BYREF

  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_RequestCredentials_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_RequestCredentials_Start, 0, 0LL);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
  }
  v23 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v2 = v23;
  v28 = 0;
  v30 = 0;
  *(_OWORD *)v21 = 0LL;
  lpMem = 0LL;
  *((_DWORD *)a1 + 6) = 1;
  v3 = ((unsigned int)IsSASRequired(v2) != 0) | 0x10;
  while ( 1 )
  {
    v26 = 0LL;
    v4 = *((_QWORD *)v2 + 2);
    v5 = 30000;
    v31 = 0LL;
    if ( RtlGetActiveConsoleId() == *(_DWORD *)(v4 + 88) )
    {
      if ( (unsigned int)IsSASRequired(v2) )
        v5 = 120000;
      else
        v5 = (unsigned int)IsLockScreenDisabled(v2, 0) ? -1 : WluiGetLockScreenIdleTimeout(v6);
    }
    else if ( (unsigned __int8)WinStationGetConnectionProperty(
                                 0xFFFFFFFFLL,
                                 &PROPERTY_TYPE_GET_LOGON_DIALOG_TIMEOUT,
                                 &v31) )
    {
      if ( *(_WORD *)v31 == 1 )
        v5 = *(_DWORD *)(v31 + 8);
      WinStationFreePropertyValue(v31);
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, v5);
    }
    v24 = 0LL;
    v25 = v26;
    ToSetTimeout(v5, (__int64)&v24);
    v8 = *(_DWORD *)(*((_QWORD *)v2 + 2) + 228LL) ? 3LL : 0LL;
    v9 = RequestCredentials(v2, v8, v3, v7, (struct _CRED_PROV_CREDENTIAL *)v21, &v28, &v30);
    ToResetTimeout();
    if ( v9 )
      break;
    v10 = v28;
    if ( !v28 )
    {
      v9 = CGlobalStore::SetCredentials(*(CGlobalStore **)v2, (struct _CRED_PROV_CREDENTIAL *)v21);
      memset(lpMem, 0, (unsigned int)v21[2]);
      if ( v30 )
      {
        v12 = lpMem;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v12);
        lpMem = 0LL;
      }
      else
      {
        UHHeapFree(&lpMem, v11);
      }
      break;
    }
    v29 = 1;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids, v28);
      v10 = v28;
    }
    v14 = HandlePowerRequestFromLogonUI(v2, v10, 0LL, &v29);
    v15 = v14;
    if ( v14
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v20 = v14;
      WPP_SF_lD(*((_QWORD *)WPP_GLOBAL_Control + 2), 49LL, &WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids, v28);
    }
    if ( v15 || v29 )
    {
      if ( v15 != 1223 )
      {
        v9 = 1223;
        break;
      }
    }
    else
    {
      for ( i = 0; i < 0xA; ++i )
      {
        if ( !*((_DWORD *)a1 + 6) )
        {
          v9 = 995;
          goto LABEL_50;
        }
        Sleep(0x12Cu);
      }
    }
  }
LABEL_50:
  *(_DWORD *)(*((_QWORD *)v2 + 2) + 248LL) = 0;
  if ( v9 )
  {
    if ( v9 == 995 )
      return v9;
    if ( v9 != 1223
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids, v9);
    }
    return (unsigned int)WlStateMachineSetSignal(38LL, 0LL);
  }
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_Logon_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_Logon_Start, 0, 0LL);
  started = CGlobalStore::StartGlobalTraceLoggingActivity(*(_QWORD *)v2, 0LL);
  if ( started < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4A3,
      (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\welcome.cxx",
      (const char *)(unsigned int)started,
      v20);
  v9 = 13;
  if ( qword_1400E41D8 )
    return (unsigned int)SignalManagerSetSignal(*(PRTL_CRITICAL_SECTION *)qword_1400E41D8);
  return v9;
}
