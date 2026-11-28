/*
 * XREFs of ?WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14008D6C0
 * Callers:
 *     <none>
 * Callees:
 *     WlSecureDesktop_midl_user_allocate @ 0x140001490 (WlSecureDesktop_midl_user_allocate.c)
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ @ 0x14001A880 (-FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ @ 0x14003AD5C (-SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ.c)
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAX0@Z @ 0x140066C24 (-CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG.c)
 *     ?FreeSwitchUserTokenHandle@CGlobalStore@@QEAAXXZ @ 0x140066F60 (-FreeSwitchUserTokenHandle@CGlobalStore@@QEAAXXZ.c)
 *     ?GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140067204 (-GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x14009D1B0 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
 */

__int64 __fastcall WMsgGetSwitchUserLogonInfoHandler(
        const unsigned __int16 *a1,
        void **a2,
        unsigned int *a3,
        unsigned __int8 **a4,
        struct _RPC_ASYNC_STATE *a5,
        int *a6)
{
  CUser *v10; // rcx
  void *v11; // rbp
  __int64 v12; // rdi
  HANDLE CurrentProcess; // rbx
  HANDLE v14; // rax
  int LastError; // ebx
  CUser *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rdx
  unsigned int SizeSwitchUserLogonInfo; // esi
  unsigned __int8 *v23; // rax

  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 118LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
    v10 = WPP_GLOBAL_Control;
  }
  v11 = *(void **)(xGlobalContext + 160LL);
  v12 = *(_QWORD *)(xGlobalContext + 152LL);
  if ( !v11 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(v10, a2);
    v10 = WPP_GLOBAL_Control;
  }
  if ( !v12 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(v10, a2);
    v10 = WPP_GLOBAL_Control;
  }
  if ( !v11 || !v12 )
  {
    if ( v10 == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)v10 + 7) & 0x1000) == 0 || *((_BYTE *)v10 + 25) < 2u )
      goto LABEL_44;
    v21 = 119LL;
    goto LABEL_43;
  }
  CurrentProcess = GetCurrentProcess();
  v14 = GetCurrentProcess();
  if ( !DuplicateHandle(v14, v11, CurrentProcess, a2, 0, 0, 2u) )
  {
    LastError = GetLastError();
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
LABEL_17:
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0xC0070000;
      goto LABEL_45;
    }
    v17 = 120LL;
LABEL_16:
    WPP_SF_D(*((_QWORD *)v16 + 2), v17, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids, (unsigned int)LastError);
    goto LABEL_17;
  }
  v18 = *(_QWORD *)(v12 + 88) - (_QWORD)a1;
  do
  {
    v19 = *(const unsigned __int16 *)((char *)a1 + v18);
    v20 = *a1 - (_DWORD)v19;
    if ( v20 )
      break;
    ++a1;
  }
  while ( (_DWORD)v19 );
  if ( v20 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(v19, v18);
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_44;
    }
    v21 = 121LL;
LABEL_43:
    WPP_SF_(*((_QWORD *)v10 + 2), v21, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
LABEL_44:
    LastError = -1073741790;
    goto LABEL_45;
  }
  SizeSwitchUserLogonInfo = CGlobalStore::GetSizeSwitchUserLogonInfo((struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v12);
  v23 = (unsigned __int8 *)WlSecureDesktop_midl_user_allocate(SizeSwitchUserLogonInfo);
  *a4 = v23;
  if ( v23 )
  {
    LastError = CGlobalStore::CopySwitchUserLogonInfoIntoContiguousBuffer(
                  (struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v12,
                  *(const unsigned __int16 **)(v12 + 88),
                  *(const unsigned __int16 **)(v12 + 104),
                  *(struct _MSV1_0_INTERACTIVE_PROFILE **)(v12 + 128),
                  *(_QWORD *)(v12 + 120),
                  *(const unsigned __int16 **)(v12 + 144),
                  *(struct _CRED_PROV_CREDENTIAL **)(v12 + 160),
                  *(void **)(*(_QWORD *)(v12 + 160) + 16LL),
                  (struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v23);
    if ( !LastError )
    {
      *a3 = SizeSwitchUserLogonInfo;
      LastError = 0;
      goto LABEL_45;
    }
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_17;
    }
    v17 = 123LL;
    goto LABEL_16;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 122LL, &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids);
  }
  LastError = -1073741801;
LABEL_45:
  *a6 = LastError;
  CGlobalStore::FreeSwitchUserTokenHandle(xGlobalContext);
  CGlobalStore::FreeSwitchUserLogonInfo(xGlobalContext);
  CSession::SetUserSwitchLogonInfoCollectedSyncEvent(qword_1400CBEE0);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      124LL,
      &WPP_ff1f5e20772e3b30586974c38c25056c_Traceguids,
      (unsigned int)*a6);
  }
  return 1LL;
}
