/*
 * XREFs of ?WMsgGetSwitchUserLogonInfoHandler@@YAHPEBGPEAPEAXPEAKPEAPEAEPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400A4030
 * Callers:
 *     <none>
 * Callees:
 *     WlSecureDesktop_midl_user_allocate @ 0x140002800 (WlSecureDesktop_midl_user_allocate.c)
 *     ?SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ @ 0x140008594 (-SetUserSwitchLogonInfoCollectedSyncEvent@CSession@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ @ 0x14002B328 (-FreeSwitchUserLogonInfo@CGlobalStore@@QEAAXXZ.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     WPP_SF_d @ 0x14003DD48 (WPP_SF_d_ea_14003DD48.c)
 *     ?CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG1PEAU_MSV1_0_INTERACTIVE_PROFILE@@_K1PEAU_CRED_PROV_CREDENTIAL@@PEAX0@Z @ 0x14007DAE4 (-CopySwitchUserLogonInfoIntoContiguousBuffer@CGlobalStore@@CAKPEAU_SWITCH_USER_LOGON_INFO@1@PEBG.c)
 *     ?FreeSwitchUserTokenHandle@CGlobalStore@@QEAAXXZ @ 0x14007DE18 (-FreeSwitchUserTokenHandle@CGlobalStore@@QEAAXXZ.c)
 *     ?GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14007E288 (-GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     MicrosoftTelemetryAssertTriggeredNoArgs @ 0x1400B2B18 (MicrosoftTelemetryAssertTriggeredNoArgs.c)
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 119LL, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
    v10 = WPP_GLOBAL_Control;
  }
  v11 = *(void **)(xGlobalContext + 160LL);
  v12 = *(_QWORD *)(xGlobalContext + 152LL);
  if ( !v11 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(v10);
    v10 = WPP_GLOBAL_Control;
  }
  if ( !v12 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgs(v10);
    v10 = WPP_GLOBAL_Control;
  }
  if ( !v11 || !v12 )
  {
    if ( v10 == (CUser *)&WPP_GLOBAL_Control || (*((_DWORD *)v10 + 7) & 0x1000) == 0 || *((_BYTE *)v10 + 25) < 2u )
      goto LABEL_44;
    v21 = 120LL;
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
    v17 = 121LL;
LABEL_16:
    WPP_SF_D(*((_QWORD *)v16 + 2), v17, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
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
    MicrosoftTelemetryAssertTriggeredNoArgs(v19);
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_44;
    }
    v21 = 122LL;
LABEL_43:
    WPP_SF_(*((_QWORD *)v10 + 2), v21, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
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
    v17 = 124LL;
    goto LABEL_16;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 123LL, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
  }
  LastError = -1073741801;
LABEL_45:
  *a6 = LastError;
  CGlobalStore::FreeSwitchUserTokenHandle(xGlobalContext);
  CGlobalStore::FreeSwitchUserLogonInfo(xGlobalContext);
  CSession::SetUserSwitchLogonInfoCollectedSyncEvent(qword_1400E34D0);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 125LL, (__int64)&WPP_1e22f2d16f3232e7ba8c9d8c60c5a978_Traceguids);
  }
  return 1LL;
}
