/*
 * XREFs of ?WLGeneric_Request_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?WluiFreeMemory@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?FreeCredentialContext@CGlobalStore@@QEAAXW4CredentialContextType@1@@Z
 *     ?GetLogonDialogTimeout@CSession@@QEAAKPEAXH@Z
 *     ?HandlePowerRequestFromLogonUI@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@IW4LogonUIPowerButtonSource@@PEAH@Z
 *     ?IsAutoAadConnectEnabled@CandidateAccountManagerPolicy@@SAHXZ
 *     ?IsLogonFromUnlockEnabled@CSession@@QEAAHPEAX@Z
 *     ?IsSASRequired@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?MemoryFree@@YAXPEAX@Z
 *     ?RecordBlackboxInfo@@YAXPEBGHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z
 *     ?SetCredentials@CGlobalStore@@QEAAKPEAU_CRED_PROV_CREDENTIAL@@@Z
 *     ?SetWebDialogUri@CGlobalStore@@QEAAKPEBG@Z
 *     ?StartGlobalTraceLoggingActivity@CGlobalStore@@QEAAJW4WinLogonActivityType@@@Z
 *     ?ToResetTimeout@@YAKXZ
 *     ?ToSetTimeout@@YAKKU_StateMachineSignalData@@@Z
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgs
 *     WluiRequestCredentials
 *     WPP_SF_
 *     WPP_SF_Dllll
 *     WPP_SF_l
 *     WPP_SF_lD
 *     WPP_SF_lll
 */

__int64 __fastcall WLGeneric_Request_Unlock_Credz_Execute(struct _StateMachineCallContext *a1)
{
  __int64 v2; // r14
  int v3; // edi
  char v4; // r12
  int v5; // edi
  int v6; // r13d
  CSession *v7; // rcx
  int LogonDialogTimeout; // eax
  __int64 v9; // r8
  unsigned int v10; // ebx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // ebx
  int started; // eax
  unsigned int v17; // ecx
  int v18[2]; // [rsp+20h] [rbp-C8h]
  __int64 v19; // [rsp+28h] [rbp-C0h]
  __int64 v20; // [rsp+30h] [rbp-B8h]
  __int64 v21; // [rsp+38h] [rbp-B0h]
  unsigned __int16 *v22; // [rsp+40h] [rbp-A8h] BYREF
  void *v23; // [rsp+48h] [rbp-A0h] BYREF
  __int128 v24; // [rsp+50h] [rbp-98h] BYREF
  void *v25; // [rsp+60h] [rbp-88h]
  _DWORD v26[2]; // [rsp+68h] [rbp-80h] BYREF
  __int128 v27; // [rsp+70h] [rbp-78h] BYREF
  __int64 v28; // [rsp+80h] [rbp-68h]
  __int64 v29; // [rsp+A0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  int v31; // [rsp+F0h] [rbp+8h] BYREF
  unsigned int v32; // [rsp+F8h] [rbp+10h] BYREF
  int v33; // [rsp+100h] [rbp+18h] BYREF
  int v34; // [rsp+108h] [rbp+20h] BYREF

  v2 = *((_QWORD *)a1 + 1);
  v3 = 0;
  v32 = 0;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v22);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v23);
  v4 = 0;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids);
  }
  v24 = 0LL;
  v25 = 0LL;
  if ( (unsigned int)IsSASRequired((struct _WLSM_GLOBAL_CONTEXT *)v2) )
  {
    v3 = 1;
    v33 = 1;
  }
  else if ( g_fNeedLockIgnoreEvent && !byte_1400E3485 )
  {
    WLEventWrite(&WLDiagEvt_LockIgnore_Stop);
  }
  g_fNeedLockIgnoreEvent = 0;
  byte_1400E3485 = 0;
  if ( *(_DWORD *)(v2 + 52) == -1073741276 || *(_DWORD *)(v2 + 52) == -1073741714 && *(_DWORD *)(v2 + 56) == -1073741711 )
  {
    v3 |= 2u;
    v33 = v3;
  }
  v5 = v3 | 0x10;
  v33 = v5;
  v6 = *(_DWORD *)(*(_QWORD *)(v2 + 32) + 520LL);
  if ( (unsigned int)CandidateAccountManagerPolicy::IsAutoAadConnectEnabled() )
  {
    if ( (unsigned int)(v6 - 1) > 1 )
    {
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  if ( (unsigned int)CSession::IsLogonFromUnlockEnabled(v7, (void *)v2) )
  {
LABEL_11:
    v5 |= 8u;
    v33 = v5;
  }
LABEL_12:
  *((_DWORD *)a1 + 6) = 1;
  while ( 1 )
  {
    v29 = 0LL;
    LogonDialogTimeout = CSession::GetLogonDialogTimeout(*(CSession **)(v2 + 16), (struct _WLSM_GLOBAL_CONTEXT *)v2, 0);
    v27 = 0LL;
    v28 = v29;
    ToSetTimeout(LogonDialogTimeout, (__int64)&v27);
    RecordBlackboxInfo(L"WluiRequestCredentials", 1, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( v23 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void WluiFreeMemory(void *),unsigned short *>::close_reset(v23);
    }
    v23 = 0LL;
    if ( v22 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void WluiFreeMemory(void *),unsigned short *>::close_reset(v22);
    }
    v22 = 0LL;
    v10 = WluiRequestCredentials(1, v5, v9, *(_QWORD *)(*(_QWORD *)v2 + 128LL), (__int64)&v24, &v32, &v22, &v23);
    v31 = v10;
    RecordBlackboxInfo(L"WluiRequestCredentials", 0, (struct _WLSM_GLOBAL_CONTEXT *)v2);
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      if ( v25 || (v11 = 1LL, DWORD2(v24)) )
      {
        v11 = 0LL;
      }
      LODWORD(v21) = v23 == 0LL;
      LODWORD(v20) = v22 == 0LL;
      LODWORD(v19) = v11;
      v18[0] = v32 != 0;
      WPP_SF_Dllll(*((_QWORD *)WPP_GLOBAL_Control + 2), v11, v23 == 0LL, v10, *(_QWORD *)v18, v19, v20, v21);
    }
    v26[0] = 1;
    WinlogonProvider::WluiRequestCredentials<enum _WLUI_REQUEST_REASON,enum _WLUI_REQUEST_FLAGS &,unsigned long &>(
      v26,
      &v33,
      &v31);
    ToResetTimeout();
    if ( v10 )
    {
      goto LABEL_74;
    }
    if ( !v32 )
    {
      if ( v25 && DWORD2(v24) )
      {
        if ( v22 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgs();
        }
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
        {
          LODWORD(v19) = ((unsigned int)v24 >> 3) & 1;
          v18[0] = ((unsigned int)v24 >> 2) & 1;
          WPP_SF_lll(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x34u,
            (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
            v24,
            *(_QWORD *)v18,
            v19);
        }
        v10 = CGlobalStore::SetCredentials(*(HANDLE **)v2, (const void **)&v24);
        v31 = v10;
        memset(v25, 0, DWORD2(v24));
        MemoryFree(v25);
        v4 = 1;
        if ( !v23 )
        {
          goto LABEL_74;
        }
        v12 = CGlobalStore::SetCredentialContext(*(_QWORD *)v2, v23, 0);
      }
      else
      {
        if ( !v22 )
        {
          goto LABEL_74;
        }
        if ( (unsigned int)(v6 - 1) > 1 )
        {
          v10 = 13;
          v31 = 13;
          MicrosoftTelemetryAssertTriggeredNoArgs();
          goto LABEL_74;
        }
        v12 = CGlobalStore::SetWebDialogUri(*(CGlobalStore **)v2, v22);
      }
      v31 = v12;
      v10 = v12;
      goto LABEL_74;
    }
    v34 = 1;
    if ( v25 || DWORD2(v24) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( v22 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( v23 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgs();
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x32u,
        (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
        v32);
    }
    v13 = v32;
    v32 |= 0x10000u;
    LODWORD(v13) = v32;
    v14 = HandlePowerRequestFromLogonUI(v2, v13, 1, &v34);
    v31 = v14;
    if ( v14
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v18[0] = v14;
      WPP_SF_lD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x33u,
        (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
        v32,
        *(_QWORD *)v18);
    }
    if ( v14 || v34 )
    {
      break;
    }
    while ( 1 )
    {
      v26[1] = v14;
      if ( v14 >= 0x19 )
      {
        break;
      }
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
  v31 = v10;
LABEL_74:
  CGlobalStore::FreeCredentialContext(*(_QWORD *)v2, 1);
  if ( *(_DWORD *)(v2 + 52) == -1073741276 || *(_DWORD *)(v2 + 52) == -1073741714 && *(_DWORD *)(v2 + 56) == -1073741711 )
  {
    *(_DWORD *)(v2 + 56) = 0;
  }
  if ( v10 )
  {
    if ( v10 != 13 )
    {
      if ( v10 == 995 )
      {
        goto LABEL_80;
      }
      if ( v10 != 1223
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x35u,
          (__int64)&WPP_6ed7f9b83b5d384aed8ef2cb4f6d7fd0_Traceguids,
          v10);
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
  started = CGlobalStore::StartGlobalTraceLoggingActivity(*(RTL_SRWLOCK **)v2, 1);
  if ( started < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1377LL,
      (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\lock.cxx",
      (const char *)(unsigned int)started);
  }
LABEL_80:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v23);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void WluiFreeMemory(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v22);
  return v10;
}
