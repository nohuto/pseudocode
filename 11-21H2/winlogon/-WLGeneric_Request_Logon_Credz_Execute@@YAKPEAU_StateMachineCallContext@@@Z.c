/*
 * XREFs of ?WLGeneric_Request_Logon_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140031C50
 * Callers:
 *     <none>
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140009AE0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140009E50 (-ToResetTimeout@@YAKXZ.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14000A188 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     UHHeapFree @ 0x14000ABEC (UHHeapFree.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140013710 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x140014294 (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z @ 0x140014BD0 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031FFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x1400325A8 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     WPP_SF_lD @ 0x140070664 (WPP_SF_lD.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x140089BB8 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 */

__int64 __fastcall WLGeneric_Request_Logon_Credz_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // rsi
  unsigned int v3; // r14d
  unsigned int LogonDialogTimeout; // eax
  unsigned int v5; // ebx
  int started; // eax
  unsigned int v7; // ecx
  int v9[4]; // [rsp+48h] [rbp-90h] BYREF
  LPVOID lpMem; // [rsp+58h] [rbp-80h] BYREF
  __int128 v11; // [rsp+60h] [rbp-78h] BYREF
  __int64 v12; // [rsp+70h] [rbp-68h]
  __int64 v13; // [rsp+90h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  WLEventWrite(&WLEvt_RequestCredentials_Start);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 47LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids);
  }
  v2 = *((_QWORD *)a1 + 1);
  *(_OWORD *)v9 = 0LL;
  lpMem = 0LL;
  *((_DWORD *)a1 + 6) = 1;
  v3 = ((unsigned int)IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2) != 0) | 0x10;
  v13 = 0LL;
  LogonDialogTimeout = CSession::GetLogonDialogTimeout(*(CSession **)(v2 + 16), (struct _WLSM_GLOBAL_CONTEXT *)v2, 1);
  v11 = 0LL;
  v12 = v13;
  ToSetTimeout(LogonDialogTimeout, (__int64)&v11);
  v5 = RequestCredentials(v2, *(_DWORD *)(*(_QWORD *)(v2 + 16) + 228LL) != 0 ? 3 : 0, v3);
  ToResetTimeout();
  if ( !v5 )
  {
    v5 = CGlobalStore::SetCredentials(*(HANDLE **)v2, (const void **)v9);
    memset(lpMem, 0, (unsigned int)v9[2]);
    UHHeapFree(&lpMem);
  }
  *(_DWORD *)(*(_QWORD *)(v2 + 16) + 248LL) = 0;
  if ( v5 )
  {
    if ( v5 == 995 )
      return v5;
    if ( v5 != 1223
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_94112b7c6ab4396d7170fc0ef1927827_Traceguids, v5);
    }
    v7 = 38;
  }
  else
  {
    WLEventWrite(&WLDiagEvt_Logon_Start);
    started = CGlobalStore::StartGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v2, 0);
    if ( started < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x491,
        (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\welcome.cxx",
        (const char *)(unsigned int)started,
        (int)v9);
    v7 = 37;
  }
  return (unsigned int)WlStateMachineSetSignal(v7, 0LL);
}
