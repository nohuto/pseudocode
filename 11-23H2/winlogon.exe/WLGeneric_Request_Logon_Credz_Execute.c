/*
 * XREFs of ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z
 *     ?IsLockScreenDisabled@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     SignalManagerSetSignal
 *     UHHeapFree
 *     WluiGetLockScreenIdleTimeout
 *     WPP_SF_
 *     WPP_SF_l
 *     WPP_SF_lD
 */

__int64 __fastcall WLGeneric_Request_Logon_Credz_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rsi
  int v3; // r15d
  __int64 v4; // rdi
  int v5; // ebx
  __int64 v6; // r9
  int v7; // edx
  unsigned int v8; // ebx
  unsigned int v9; // eax
  void *v10; // rdi
  HANDLE ProcessHeap; // rax
  int v12; // eax
  int v13; // edi
  unsigned int i; // edi
  int started; // eax
  int v18[2]; // [rsp+20h] [rbp-C8h]
  int v19[4]; // [rsp+50h] [rbp-98h] BYREF
  LPVOID lpMem; // [rsp+60h] [rbp-88h] BYREF
  __int64 v21; // [rsp+68h] [rbp-80h]
  __int128 v22; // [rsp+70h] [rbp-78h] BYREF
  __int64 v23; // [rsp+80h] [rbp-68h]
  __int64 v24; // [rsp+A0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  unsigned int v26; // [rsp+F0h] [rbp+8h] BYREF
  int v27; // [rsp+F8h] [rbp+10h] BYREF
  int v28; // [rsp+100h] [rbp+18h] BYREF
  __int64 v29; // [rsp+108h] [rbp+20h] BYREF

  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_RequestCredentials_Start) )
  {
    EtwEventWrite(g_TraceRegHandle, &WLEvt_RequestCredentials_Start, 0, 0LL);
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Fu, (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids);
  }
  v21 = *((_QWORD *)a1 + 1);
  v2 = v21;
  v26 = 0;
  v28 = 0;
  *(_OWORD *)v19 = 0LL;
  lpMem = 0LL;
  *((_DWORD *)a1 + 6) = 1;
  v3 = ((unsigned int)IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2) != 0) | 0x10;
  while ( 1 )
  {
    v24 = 0LL;
    v4 = *(_QWORD *)(v2 + 16);
    v5 = 30000;
    v29 = 0LL;
    if ( RtlGetActiveConsoleId() == *(_DWORD *)(v4 + 88) )
    {
      if ( (unsigned int)IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2) )
      {
        v5 = 120000;
      }
      else
      {
        v5 = (unsigned int)IsLockScreenDisabled((struct _WLSM_GLOBAL_CONTEXT *)v2, 0)
           ? -1
           : WluiGetLockScreenIdleTimeout();
      }
    }
    else if ( (unsigned __int8)WinStationGetConnectionProperty(
                                 0xFFFFFFFFLL,
                                 (__int64)&PROPERTY_TYPE_GET_LOGON_DIALOG_TIMEOUT,
                                 (__int64)&v29) )
    {
      if ( *(_WORD *)v29 == 1 )
      {
        v5 = *(_DWORD *)(v29 + 8);
      }
      WinStationFreePropertyValue();
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x39u,
        (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
        v5);
    }
    v22 = 0LL;
    v23 = v24;
    ToSetTimeout(v5, (__int64)&v22);
    v7 = *(_DWORD *)(*(_QWORD *)(v2 + 16) + 228LL) ? 3 : 0;
    v8 = RequestCredentials(v2, v7, v3, v6, (struct _CRED_PROV_CREDENTIAL *)v19, &v26, &v28);
    ToResetTimeout();
    if ( v8 )
    {
      break;
    }
    v9 = v26;
    if ( !v26 )
    {
      v8 = CGlobalStore::SetCredentials(*(HANDLE **)v2, (const void **)v19);
      memset(lpMem, 0, (unsigned int)v19[2]);
      if ( v28 )
      {
        v10 = lpMem;
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v10);
        lpMem = 0LL;
      }
      else
      {
        UHHeapFree(&lpMem);
      }
      break;
    }
    v27 = 1;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x30u,
        (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids,
        v26);
      v9 = v26;
    }
    v12 = HandlePowerRequestFromLogonUI(v2, v9, 0, &v27);
    v13 = v12;
    if ( v12
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v18[0] = v12;
      WPP_SF_lD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x31u,
        (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids,
        v26,
        *(_QWORD *)v18);
    }
    if ( v13 || v27 )
    {
      if ( v13 != 1223 )
      {
        v8 = 1223;
        break;
      }
    }
    else
    {
      for ( i = 0; i < 0xA; ++i )
      {
        if ( !*((_DWORD *)a1 + 6) )
        {
          v8 = 995;
          goto LABEL_50;
        }
        Sleep(0x12Cu);
      }
    }
  }
LABEL_50:
  *(_DWORD *)(*(_QWORD *)(v2 + 16) + 248LL) = 0;
  if ( v8 )
  {
    if ( v8 == 995 )
    {
      return v8;
    }
    if ( v8 != 1223
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
        (__int64)&WPP_a88459c8c9a5338a5d9ddef4657124bb_Traceguids,
        v8);
    }
    return (unsigned int)WlStateMachineSetSignal(0x26u, 0LL);
  }
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLDiagEvt_Logon_Start) )
  {
    EtwEventWrite(g_TraceRegHandle, &WLDiagEvt_Logon_Start, 0, 0LL);
  }
  started = CGlobalStore::StartGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v2, 0);
  if ( started < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1187LL,
      (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\welcome.cxx",
      (const char *)(unsigned int)started);
  }
  v8 = 13;
  if ( qword_1400E41D8 )
  {
    return (unsigned int)SignalManagerSetSignal(
                           *(PRTL_CRITICAL_SECTION *)qword_1400E41D8,
                           0x25u,
                           *(_QWORD *)(*(_QWORD *)(qword_1400E41D8 + 32) + 296LL),
                           0LL);
  }
  return v8;
}
