/*
 * XREFs of ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400033B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140002218 (--$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvide.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x140002BB8 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     WPP_SF_Dllll @ 0x140004130 (WPP_SF_Dllll.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x14000574C (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x1400059B4 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140006D30 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x14000A064 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x14000A8E0 (-ToResetTimeout@@YAKXZ.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14000FC40 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140011100 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140013BC0 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WluiRequestCredentials @ 0x140020730 (WluiRequestCredentials.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z @ 0x140032970 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032E7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140035F20 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x140038504 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140039FD4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-WluiFreeMemory@@YAX0@ZU-.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003A38C (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x14007E9E4 (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-WluiFreeMemory@@YAX0@ZPEAG@details@wil@@SAXPE.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x14007F628 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z @ 0x14007F9B4 (-SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z.c)
 *     WPP_SF_lD @ 0x140088794 (WPP_SF_lD.c)
 *     WPP_SF_lll @ 0x1400887E4 (WPP_SF_lll.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x1400A1400 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400B3CC8 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall WLGeneric_Request_Unlock_Credz_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // r14
  int v3; // edi
  char v4; // r12
  int v5; // edi
  int v6; // r13d
  CSession *v7; // rcx
  unsigned int LogonDialogTimeout; // eax
  int v9; // r8d
  unsigned int v10; // ebx
  __int64 v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // ebx
  int started; // eax
  unsigned int v17; // ecx
  int v18; // [rsp+20h] [rbp-C8h]
  unsigned __int16 *v19; // [rsp+40h] [rbp-A8h] BYREF
  void *v20; // [rsp+48h] [rbp-A0h] BYREF
  __int128 v21; // [rsp+50h] [rbp-98h] BYREF
  void *v22; // [rsp+60h] [rbp-88h]
  _DWORD v23[2]; // [rsp+68h] [rbp-80h] BYREF
  __int128 v24; // [rsp+70h] [rbp-78h] BYREF
  __int64 v25; // [rsp+80h] [rbp-68h]
  __int64 v26; // [rsp+A0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  unsigned int v28; // [rsp+F0h] [rbp+8h] BYREF
  unsigned int v29; // [rsp+F8h] [rbp+10h] BYREF
  int v30; // [rsp+100h] [rbp+18h] BYREF
  int v31; // [rsp+108h] [rbp+20h] BYREF

  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v3 = 0;
  v29 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v19);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v20);
  v4 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  v21 = 0LL;
  v22 = 0LL;
  if ( (unsigned int)IsSASRequired(v2) )
  {
    v3 = 1;
    v30 = 1;
  }
  else if ( g_fNeedLockIgnoreEvent && !byte_1400E3485 )
  {
    WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
  }
  g_fNeedLockIgnoreEvent = 0;
  byte_1400E3485 = 0;
  if ( *((_DWORD *)v2 + 13) == -1073741276 || *((_DWORD *)v2 + 13) == -1073741714 && *((_DWORD *)v2 + 14) == -1073741711 )
  {
    v3 |= 2u;
    v30 = v3;
  }
  v5 = v3 | 0x10;
  v30 = v5;
  v6 = *(_DWORD *)(*((_QWORD *)v2 + 4) + 520LL);
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( (unsigned int)(v6 - 1) > 1 )
      goto LABEL_12;
    goto LABEL_11;
  }
  if ( (unsigned int)CSession::IsLogonFromUnlockEnabled(v7, v2) )
  {
LABEL_11:
    v5 |= 8u;
    v30 = v5;
  }
LABEL_12:
  *((_DWORD *)a1 + 6) = 1;
  while ( 1 )
  {
    v26 = 0LL;
    LogonDialogTimeout = CSession::GetLogonDialogTimeout(*((CSession **)v2 + 2), v2, 0);
    v24 = 0LL;
    v25 = v26;
    ToSetTimeout(LogonDialogTimeout, &v24);
    RecordBlackboxInfo(L"WluiRequestCredentials", 1, v2);
    if ( v20 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void WluiFreeMemory(void *),unsigned short *>::close_reset(v20);
    v20 = 0LL;
    if ( v19 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void WluiFreeMemory(void *),unsigned short *>::close_reset(v19);
    v19 = 0LL;
    v10 = WluiRequestCredentials(
            1,
            v5,
            v9,
            *(_QWORD *)(*(_QWORD *)v2 + 128LL),
            (__int64)&v21,
            (__int64)&v29,
            (__int64)&v19,
            (__int64)&v20);
    v28 = v10;
    RecordBlackboxInfo(L"WluiRequestCredentials", 0, v2);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      if ( v22 || (v11 = 1LL, DWORD2(v21)) )
        v11 = 0LL;
      v18 = v29 != 0;
      WPP_SF_Dllll(*((_QWORD *)WPP_GLOBAL_Control + 2), v11, v20 == 0LL, v10);
    }
    v23[0] = 1;
    WinlogonProvider::WluiRequestCredentials<enum _WLUI_REQUEST_REASON,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
      v23,
      &v30,
      (int *)&v28);
    ToResetTimeout();
    if ( v10 )
      goto LABEL_74;
    if ( !v29 )
    {
      if ( v22 && DWORD2(v21) )
      {
        if ( v19 )
          MicrosoftTelemetryAssertTriggeredNoArgs(0LL);
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          v18 = ((unsigned int)v21 >> 2) & 1;
          WPP_SF_lll(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
        }
        v10 = CGlobalStore::SetCredentials(*(CGlobalStore **)v2, (struct _CRED_PROV_CREDENTIAL *)&v21);
        v28 = v10;
        memset(v22, 0, DWORD2(v21));
        MemoryFree(v22);
        v4 = 1;
        if ( !v20 )
          goto LABEL_74;
        v12 = CGlobalStore::SetCredentialContext(*(_QWORD *)v2, v20, 0LL);
      }
      else
      {
        if ( !v19 )
          goto LABEL_74;
        if ( (unsigned int)(v6 - 1) > 1 )
        {
          v10 = 13;
          v28 = 13;
          MicrosoftTelemetryAssertTriggeredNoArgs(0LL);
          goto LABEL_74;
        }
        v12 = CGlobalStore::SetWebDialogUri(*(CGlobalStore **)v2, v19);
      }
      v28 = v12;
      v10 = v12;
      goto LABEL_74;
    }
    v31 = 1;
    if ( v22 || DWORD2(v21) )
      MicrosoftTelemetryAssertTriggeredNoArgs(0LL);
    if ( v19 )
      MicrosoftTelemetryAssertTriggeredNoArgs(0LL);
    if ( v20 )
      MicrosoftTelemetryAssertTriggeredNoArgs(0LL);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v29);
    }
    v13 = v29;
    v29 |= 0x10000u;
    LODWORD(v13) = v29;
    v14 = HandlePowerRequestFromLogonUI(v2, v13, 1LL, &v31);
    v28 = v14;
    if ( v14
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v18 = v14;
      WPP_SF_lD(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v29);
    }
    if ( v14 || v31 )
      break;
    while ( 1 )
    {
      v23[1] = v14;
      if ( v14 >= 0x19 )
        break;
      if ( !*((_DWORD *)a1 + 6) )
      {
        v10 = 995;
        goto LABEL_66;
      }
      Sleep(0x12Cu);
      ++v14;
    }
  }
  v10 = 1223;
LABEL_66:
  v28 = v10;
LABEL_74:
  CGlobalStore::FreeCredentialContext(*(_QWORD *)v2, 1LL);
  if ( *((_DWORD *)v2 + 13) == -1073741276 || *((_DWORD *)v2 + 13) == -1073741714 && *((_DWORD *)v2 + 14) == -1073741711 )
    *((_DWORD *)v2 + 14) = 0;
  if ( v10 )
  {
    if ( v10 != 13 )
    {
      if ( v10 == 995 )
        goto LABEL_80;
      if ( v10 != 1223
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, &WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids, v10);
      }
    }
    v17 = 38;
LABEL_93:
    v10 = WlStateMachineSetSignal(v17, 0LL);
    goto LABEL_80;
  }
  if ( !v4 )
  {
    v17 = 39;
    goto LABEL_93;
  }
  v10 = WlStateMachineSetSignal(0x25u, 0LL);
  started = CGlobalStore::StartGlobalTraceLoggingActivity(*(_QWORD *)v2, 1LL);
  if ( started < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x561,
      (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
      (const char *)(unsigned int)started,
      v18);
LABEL_80:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v20);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v19);
  return v10;
}
