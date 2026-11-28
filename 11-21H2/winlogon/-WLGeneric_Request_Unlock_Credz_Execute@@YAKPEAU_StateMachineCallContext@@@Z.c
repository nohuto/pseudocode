/*
 * XREFs of ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140002C70
 * Callers:
 *     <none>
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140001570 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z @ 0x140001720 (-IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z.c)
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z @ 0x140003254 (-FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z.c)
 *     ??$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140003290 (--$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvide.c)
 *     WPP_SF_Dllll @ 0x1400033F8 (WPP_SF_Dllll.c)
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140007D80 (-RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x140008F50 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z @ 0x140009AE0 (-ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z.c)
 *     ?ToResetTimeout@@YAKXZ @ 0x140009E50 (-ToResetTimeout@@YAKXZ.c)
 *     WluiRequestCredentials @ 0x14000A06C (WluiRequestCredentials.c)
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x14000A188 (-SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14000ACE0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ @ 0x140013604 (-IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ.c)
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140013710 (-IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z @ 0x140014294 (-GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z.c)
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z @ 0x140014BD0 (-StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031FFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003F3CC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-WluiFreeMemory@@YAX0@ZU-.c)
 *     ?close_reset@?$resource_policy@PEAGP6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@SAXPEAG@Z @ 0x140066AD4 (-close_reset@-$resource_policy@PEAGP6AXPEAX@Z$1-WluiFreeMemory@@YAX0@ZU-$integral_constant@_K$0A.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x14006742C (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z @ 0x1400677B8 (-SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z.c)
 *     WPP_SF_lD @ 0x140070664 (WPP_SF_lD.c)
 *     WPP_SF_lll @ 0x1400706B4 (WPP_SF_lll.c)
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z @ 0x140089BB8 (-HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009D1B0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall WLGeneric_Request_Unlock_Credz_Execute(struct _StateMachineCallContext *a1)
{
  struct _WLSM_GLOBAL_CONTEXT *v2; // r14
  char v3; // r12
  int v4; // eax
  int v5; // edi
  int v6; // edi
  int v7; // r13d
  CSession *v8; // rcx
  unsigned int LogonDialogTimeout; // eax
  int v10; // r8d
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rdx
  unsigned int v14; // ebx
  unsigned int v15; // eax
  unsigned int v16; // ecx
  int started; // eax
  int v19; // [rsp+20h] [rbp-C8h]
  unsigned __int16 *v20; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v21; // [rsp+48h] [rbp-A0h] BYREF
  __int128 v22; // [rsp+50h] [rbp-98h] BYREF
  void *v23; // [rsp+60h] [rbp-88h]
  _DWORD v24[2]; // [rsp+68h] [rbp-80h] BYREF
  __int128 v25; // [rsp+70h] [rbp-78h] BYREF
  __int64 v26; // [rsp+80h] [rbp-68h]
  __int64 v27; // [rsp+A0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  int v29; // [rsp+F0h] [rbp+8h] BYREF
  unsigned int v30; // [rsp+F8h] [rbp+10h] BYREF
  int v31; // [rsp+100h] [rbp+18h] BYREF
  int v32; // [rsp+108h] [rbp+20h] BYREF

  v2 = (struct _WLSM_GLOBAL_CONTEXT *)*((_QWORD *)a1 + 1);
  v30 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v20);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v21);
  v3 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 48LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
  }
  v22 = 0LL;
  v23 = 0LL;
  if ( (unsigned int)IsSASRequired(v2) )
  {
    v31 = 1;
    v4 = 1;
  }
  else
  {
    v4 = 0;
    if ( g_fNeedLockIgnoreEvent && !byte_1400CB438 )
    {
      WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
      v4 = 0;
    }
  }
  g_fNeedLockIgnoreEvent = 0;
  byte_1400CB438 = 0;
  if ( *((_DWORD *)v2 + 13) == -1073741276
    || (v5 = v4, *((_DWORD *)v2 + 13) == -1073741714) && *((_DWORD *)v2 + 14) == -1073741711 )
  {
    v5 = v4 | 2;
    v31 = v4 | 2;
  }
  v6 = v5 | 0x10;
  v31 = v6;
  v7 = *(_DWORD *)(*((_QWORD *)v2 + 4) + 520LL);
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( (unsigned int)(v7 - 1) <= 1 )
      goto LABEL_18;
  }
  else if ( (unsigned int)CSession::IsLogonFromUnlockEnabled(v8, v2) )
  {
LABEL_18:
    v6 |= 8u;
    v31 = v6;
  }
  *((_DWORD *)a1 + 6) = 1;
  while ( 1 )
  {
    v27 = 0LL;
    LogonDialogTimeout = CSession::GetLogonDialogTimeout(*((CSession **)v2 + 2), v2, 0);
    v25 = 0LL;
    v26 = v27;
    ToSetTimeout(LogonDialogTimeout, &v25);
    RecordBlackboxInfo(L"WluiRequestCredentials", 1, v2);
    if ( v21 )
      wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset();
    v21 = 0LL;
    if ( v20 )
      wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset();
    v20 = 0LL;
    v11 = WluiRequestCredentials(
            1,
            v6,
            v10,
            *(_QWORD *)(*(_QWORD *)v2 + 128LL),
            (__int64)&v22,
            (__int64)&v30,
            (__int64)&v20,
            (__int64)&v21);
    v29 = v11;
    RecordBlackboxInfo(L"WluiRequestCredentials", 0, v2);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      if ( v23 || (v12 = 1LL, DWORD2(v22)) )
        v12 = 0LL;
      v19 = v30 != 0;
      WPP_SF_Dllll(*((_QWORD *)WPP_GLOBAL_Control + 2), v12, v21 == 0, v11);
    }
    v24[0] = 1;
    WinlogonProvider::WluiRequestCredentials<enum _WLUI_REQUEST_REASON,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
      v24,
      &v31,
      &v29);
    ToResetTimeout();
    if ( v11 )
      goto LABEL_73;
    if ( !v30 )
    {
      if ( v23 && DWORD2(v22) )
      {
        if ( v20 )
          MicrosoftTelemetryAssertTriggeredNoArgs();
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          v19 = ((unsigned int)v22 >> 2) & 1;
          WPP_SF_lll(*((_QWORD *)WPP_GLOBAL_Control + 2), 52LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids);
        }
        v11 = CGlobalStore::SetCredentials(*(CGlobalStore **)v2, (struct _CRED_PROV_CREDENTIAL *)&v22);
        v29 = v11;
        memset(v23, 0, DWORD2(v22));
        MemoryFree(v23);
        v3 = 1;
        if ( !v21 )
          goto LABEL_73;
        v15 = CGlobalStore::SetCredentialContext(*(_QWORD *)v2, v21, 0LL);
      }
      else
      {
        if ( !v20 )
          goto LABEL_73;
        if ( (unsigned int)(v7 - 1) > 1 )
        {
          v11 = 13;
          v29 = 13;
          MicrosoftTelemetryAssertTriggeredNoArgs();
          goto LABEL_73;
        }
        v15 = CGlobalStore::SetWebDialogUri(*(CGlobalStore **)v2, v20);
      }
      v29 = v15;
      v11 = v15;
      goto LABEL_73;
    }
    v32 = 1;
    if ( v23 || DWORD2(v22) )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( v20 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( v21 )
      MicrosoftTelemetryAssertTriggeredNoArgs();
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 50LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v30);
    }
    v13 = v30;
    v30 |= 0x10000u;
    LODWORD(v13) = v30;
    v14 = HandlePowerRequestFromLogonUI(v2, v13, 1LL, &v32);
    v29 = v14;
    if ( v14
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v19 = v14;
      WPP_SF_lD(*((_QWORD *)WPP_GLOBAL_Control + 2), 51LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v30);
    }
    if ( v14 || v32 )
      break;
    while ( 1 )
    {
      v24[1] = v14;
      if ( v14 >= 0x19 )
        break;
      if ( !*((_DWORD *)a1 + 6) )
      {
        v11 = 995;
        goto LABEL_54;
      }
      Sleep(0x12Cu);
      ++v14;
    }
  }
  v11 = 1223;
LABEL_54:
  v29 = v11;
LABEL_73:
  CGlobalStore::FreeCredentialContext(*(_QWORD *)v2, 1LL);
  if ( *((_DWORD *)v2 + 13) == -1073741276 || *((_DWORD *)v2 + 13) == -1073741714 && *((_DWORD *)v2 + 14) == -1073741711 )
    *((_DWORD *)v2 + 14) = 0;
  if ( v11 )
  {
    if ( v11 == 13 )
    {
LABEL_85:
      v16 = 38;
LABEL_90:
      v11 = WlStateMachineSetSignal(v16, 0LL);
      goto LABEL_91;
    }
    if ( v11 != 995 )
    {
      if ( v11 != 1223
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 53LL, &WPP_e872087f08053f0ab50fad6f35f649c6_Traceguids, v11);
      }
      goto LABEL_85;
    }
  }
  else
  {
    if ( !v3 )
    {
      v16 = 39;
      goto LABEL_90;
    }
    v11 = WlStateMachineSetSignal(0x25u, 0LL);
    started = CGlobalStore::StartGlobalTraceLoggingActivity(*(_QWORD *)v2, 1LL);
    if ( started < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x554,
        (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
        (const char *)(unsigned int)started,
        v19);
  }
LABEL_91:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v21);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v20);
  return v11;
}
