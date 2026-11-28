/*
 * XREFs of ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140041450
 * Callers:
 *     <none>
 * Callees:
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x140014500 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032E7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?UpdateProfileFromLsaLogonSession@CUser@@QEAAXXZ @ 0x140041604 (-UpdateProfileFromLsaLogonSession@CUser@@QEAAXXZ.c)
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x140041698 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?IsSmartCardLogon@CUser@@QEAAHXZ @ 0x14009C73C (-IsSmartCardLogon@CUser@@QEAAHXZ.c)
 *     ?SkipPasswordExpiryRemindersForScLogon@WinlogonProvider@@SAXXZ @ 0x14009D6CC (-SkipPasswordExpiryRemindersForScLogon@WinlogonProvider@@SAXXZ.c)
 */

void __fastcall CUser::StartDeferredPostAuthenticationWorkTimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        HANDLE *a2,
        PTP_TIMER a3)
{
  CUser *v4; // rcx
  int DWORD; // eax
  bool v6; // sf
  CUser *v7; // rcx
  _TP_WAIT *v8; // rcx
  HANDLE v9; // rdx
  _TP_WAIT *v10; // rcx
  HANDLE v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v13; // [rsp+48h] [rbp+10h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 119LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      v4 = WPP_GLOBAL_Control;
    }
    if ( v4 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x20) != 0 && *((_BYTE *)v4 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v4 + 2), 120LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  CUser::UpdateProfileFromLsaLogonSession((CUser *)a2);
  v13 = 0;
  DWORD = CUser::RegQueryDWORD(
            (HKEY *)a2,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            (const WCHAR *)L"DisablePasswordExpiryNotificationsForSCLogon",
            0,
            (BYTE *)&v13);
  v6 = DWORD < 0;
  if ( DWORD > 0 )
  {
    DWORD = (unsigned __int16)DWORD | 0x80070000;
    v6 = DWORD < 0;
  }
  if ( v6 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1464,
      (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
      (const char *)(unsigned int)DWORD);
  if ( v13 == 1 && (unsigned int)CUser::IsSmartCardLogon((CUser *)a2) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 121LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
    WinlogonProvider::SkipPasswordExpiryRemindersForScLogon();
    return;
  }
  if ( WaitForSingleObject(a2[38], 0) )
    goto LABEL_15;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
LABEL_16:
      if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 0x20) != 0 && *((_BYTE *)v7 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v7 + 2), 123LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      goto LABEL_20;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 122LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
LABEL_15:
    v7 = WPP_GLOBAL_Control;
    goto LABEL_16;
  }
LABEL_20:
  CUser::NotifyPasswordExpirationIfNecessary((CUser *)a2);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 124LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  v8 = (_TP_WAIT *)a2[39];
  if ( v8 )
  {
    v9 = a2[38];
    if ( v9 )
      TpSetWait(v8, v9, 0LL);
  }
  v10 = (_TP_WAIT *)a2[41];
  if ( v10 )
  {
    v11 = a2[40];
    if ( v11 )
      TpSetWait(v10, v11, 0LL);
  }
}
