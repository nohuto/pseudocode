/*
 * XREFs of ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140085410
 * Callers:
 *     <none>
 * Callees:
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x14000ADF4 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_ll @ 0x14003B668 (WPP_SF_ll.c)
 *     ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z @ 0x14008450C (-GetLogonHoursExtension@@YAKPEAVCUser@@H@Z.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x1400850D4 (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 */

void __fastcall CUser::LogonHoursWarningCallback(PTP_CALLBACK_INSTANCE a1, unsigned int *a2, PTP_TIMER a3)
{
  CUser *v4; // rcx
  __int64 v5; // rdx
  _TP_TIMER *v6; // rcx
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 87LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
  }
  WlRemindersTerminate(4);
  if ( (unsigned int)GetLogonHoursExtension((PSID *)a2, 0) )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v5 = 88LL;
LABEL_20:
      WPP_SF_(*((_QWORD *)v4 + 2), v5, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_ll(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        89LL,
        &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids,
        a2[73],
        a2[72]);
    }
    LogonHoursDisplayWarning((HKEY *)a2, a2[72], a2[73]);
    if ( a2[73] == 15 )
    {
      v6 = (_TP_TIMER *)*((_QWORD *)a2 + 34);
      if ( v6 )
      {
        a2[73] = 1;
        DueTime.QuadPart = -8400000000LL;
        TpSetTimer(v6, &DueTime, 0, 0);
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v5 = 90LL;
          goto LABEL_20;
        }
      }
    }
  }
}
