/*
 * XREFs of ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z
 *     WPP_SF_
 *     WPP_SF_ll
 */

void __fastcall CUser::LogonHoursWarningCallback(PTP_CALLBACK_INSTANCE Instance, _DWORD *Context, __int64 Timer)
{
  CUser *v4; // rcx
  unsigned __int16 v5; // dx
  _TP_TIMER *v6; // rcx
  int v7; // [rsp+20h] [rbp-18h]
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x57u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  WlRemindersTerminate(4, (__int64)Context, Timer);
  if ( (unsigned int)GetLogonHoursExtension((PSID *)Context, 0) )
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v5 = 88;
LABEL_20:
      WPP_SF_(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v7 = Context[72];
      WPP_SF_ll(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x59u,
        (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
        Context[73],
        v7);
    }
    LogonHoursDisplayWarning((HKEY *)Context, Context[72], Context[73]);
    if ( Context[73] == 15 )
    {
      v6 = (_TP_TIMER *)*((_QWORD *)Context + 34);
      if ( v6 )
      {
        Context[73] = 1;
        DueTime.QuadPart = -8400000000LL;
        TpSetTimer(v6, &DueTime, 0, 0);
        v4 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v5 = 90;
          goto LABEL_20;
        }
      }
    }
  }
}
