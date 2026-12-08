/*
 * XREFs of ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsSmartCardLogon@CUser@@QEAAHXZ
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z
 *     ?SkipPasswordExpiryRemindersForScLogon@WinlogonProvider@@SAXXZ
 *     ?UpdateProfileFromLsaLogonSession@CUser@@QEAAXXZ
 *     WPP_SF_
 */

void __fastcall CUser::StartDeferredPostAuthenticationWorkTimerCallback(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_TIMER Timer)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  int DWORD; // eax
  bool v6; // sf
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  _TP_WAIT *v8; // rcx
  void *v9; // rdx
  _TP_WAIT *v10; // rcx
  void *v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v13; // [rsp+48h] [rbp+10h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x77u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      v4 = WPP_GLOBAL_Control;
    }
    if ( v4 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v4->Flags[0] & 0x20) != 0 && v4->Level >= 4u )
    {
      WPP_SF_(v4->Logger, 0x78u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
  }
  CUser::UpdateProfileFromLsaLogonSession((_LUID *)Context);
  v13 = 0;
  DWORD = CUser::RegQueryDWORD(
            (HKEY *)Context,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            L"DisablePasswordExpiryNotificationsForSCLogon",
            0,
            (BYTE *)&v13);
  v6 = DWORD < 0;
  if ( DWORD > 0 )
  {
    DWORD = (unsigned __int16)DWORD | 0x80070000;
    v6 = DWORD < 0;
  }
  if ( v6 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5220LL,
      (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
      (const char *)(unsigned int)DWORD);
  }
  if ( v13 == 1 && (unsigned int)CUser::IsSmartCardLogon((CUser *)Context) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x79u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
    WinlogonProvider::SkipPasswordExpiryRemindersForScLogon();
    return;
  }
  if ( WaitForSingleObject(*((HANDLE *)Context + 38), 0) )
  {
    goto LABEL_15;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0 || WPP_GLOBAL_Control->Level < 4u )
    {
LABEL_16:
      if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7->Flags[0] & 0x20) != 0 && v7->Level >= 4u )
      {
        WPP_SF_(v7->Logger, 0x7Bu, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      }
      goto LABEL_20;
    }
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x7Au, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
LABEL_15:
    v7 = WPP_GLOBAL_Control;
    goto LABEL_16;
  }
LABEL_20:
  CUser::NotifyPasswordExpirationIfNecessary((CUser *)Context);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x7Cu, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  v8 = (_TP_WAIT *)*((_QWORD *)Context + 39);
  if ( v8 )
  {
    v9 = (void *)*((_QWORD *)Context + 38);
    if ( v9 )
    {
      TpSetWait(v8, v9, 0LL);
    }
  }
  v10 = (_TP_WAIT *)*((_QWORD *)Context + 41);
  if ( v10 )
  {
    v11 = (void *)*((_QWORD *)Context + 40);
    if ( v11 )
    {
      TpSetWait(v10, v11, 0LL);
    }
  }
}
