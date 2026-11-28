/*
 * XREFs of ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14000ED90
 * Callers:
 *     <none>
 * Callees:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14000BEE0 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x140013A0C (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031FFC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SkipPasswordExpiryRemindersForScLogon@WinlogonProvider@@SAXXZ @ 0x14003FD6C (-SkipPasswordExpiryRemindersForScLogon@WinlogonProvider@@SAXXZ.c)
 *     ?IsSmartCardLogon@CUser@@QEAAHXZ @ 0x140084CA0 (-IsSmartCardLogon@CUser@@QEAAHXZ.c)
 */

void __fastcall CUser::StartDeferredPostAuthenticationWorkTimerCallback(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_TIMER a3)
{
  CUser *v4; // rcx
  NTSTATUS LogonSessionData; // eax
  PSECURITY_LOGON_SESSION_DATA v6; // rcx
  LARGE_INTEGER PasswordMustChange; // rdx
  signed int v8; // eax
  bool v9; // sf
  CUser *v10; // rcx
  _TP_WAIT *v11; // rcx
  void *v12; // rdx
  _TP_WAIT *v13; // rcx
  void *v14; // rdx
  int v15; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v17; // [rsp+48h] [rbp+10h] BYREF
  PSECURITY_LOGON_SESSION_DATA ppLogonSessionData; // [rsp+58h] [rbp+20h] BYREF

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 119LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
      v4 = WPP_GLOBAL_Control;
    }
    if ( v4 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 0x20) != 0 && *((_BYTE *)v4 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v4 + 2), 120LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
  }
  ppLogonSessionData = 0LL;
  LogonSessionData = LsaGetLogonSessionData((PLUID)a2 + 16, &ppLogonSessionData);
  if ( LogonSessionData >= 0 )
  {
    v6 = ppLogonSessionData;
    PasswordMustChange = ppLogonSessionData->PasswordMustChange;
    if ( PasswordMustChange.QuadPart )
    {
      *(LARGE_INTEGER *)(*((_QWORD *)a2 + 29) + 48LL) = PasswordMustChange;
      *(_QWORD *)(*((_QWORD *)a2 + 29) + 32LL) = ppLogonSessionData->PasswordLastSet.QuadPart;
      *(_QWORD *)(*((_QWORD *)a2 + 29) + 40LL) = ppLogonSessionData->PasswordCanChange.QuadPart;
      v6 = ppLogonSessionData;
    }
    LsaFreeReturnBuffer(v6);
  }
  else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      108LL,
      &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids,
      (unsigned int)LogonSessionData);
  }
  v17 = 0;
  v8 = CUser::RegQueryDWORD(
         (CUser *)a2,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
         L"DisablePasswordExpiryNotificationsForSCLogon",
         0,
         &v17);
  v9 = v8 < 0;
  if ( v8 > 0 )
  {
    v8 = (unsigned __int16)v8 | 0x80070000;
    v9 = v8 < 0;
  }
  if ( v9 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1439,
      (unsigned int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
      (const char *)(unsigned int)v8,
      v15);
  if ( v17 == 1 && (unsigned int)CUser::IsSmartCardLogon((CUser *)a2) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 121LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
    }
    WinlogonProvider::SkipPasswordExpiryRemindersForScLogon();
    return;
  }
  if ( WaitForSingleObject(*((HANDLE *)a2 + 38), 0) )
    goto LABEL_33;
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0 || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
    {
LABEL_34:
      if ( v10 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v10 + 28) & 0x20) != 0 && *((_BYTE *)v10 + 25) >= 4u )
        WPP_SF_(*((_QWORD *)v10 + 2), 123LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
      goto LABEL_38;
    }
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 122LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
LABEL_33:
    v10 = WPP_GLOBAL_Control;
    goto LABEL_34;
  }
LABEL_38:
  CUser::NotifyPasswordExpirationIfNecessary((CUser *)a2);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 124LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
  }
  v11 = (_TP_WAIT *)*((_QWORD *)a2 + 39);
  if ( v11 )
  {
    v12 = (void *)*((_QWORD *)a2 + 38);
    if ( v12 )
      TpSetWait(v11, v12, 0LL);
  }
  v13 = (_TP_WAIT *)*((_QWORD *)a2 + 41);
  if ( v13 )
  {
    v14 = (void *)*((_QWORD *)a2 + 40);
    if ( v14 )
      TpSetWait(v13, v14, 0LL);
  }
}
