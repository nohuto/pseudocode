/*
 * XREFs of ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140084F40
 * Callers:
 *     <none>
 * Callees:
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x14000ADF4 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z @ 0x14008450C (-GetLogonHoursExtension@@YAKPEAVCUser@@H@Z.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x1400850D4 (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x140085240 (-LogonHoursTakeAction@CUser@@AEAAKXZ.c)
 */

void __fastcall CUser::LogonHoursActionCallback(PTP_CALLBACK_INSTANCE a1, unsigned int *a2, PTP_TIMER a3)
{
  unsigned int LogonHoursExtension; // eax
  unsigned int v5; // ebx
  _TP_TIMER *v6; // rcx
  int v7; // ecx
  __int64 v8; // rax
  _TP_TIMER *v9; // rcx
  LARGE_INTEGER v10; // [rsp+38h] [rbp+10h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
  }
  LogonHoursExtension = GetLogonHoursExtension((PSID *)a2, 1);
  v5 = LogonHoursExtension;
  if ( LogonHoursExtension )
  {
    v6 = (_TP_TIMER *)*((_QWORD *)a2 + 35);
    DueTime.QuadPart = -600000000LL * LogonHoursExtension;
    TpSetTimer(v6, &DueTime, 0, 0);
    WlRemindersTerminate(4);
    LogonHoursDisplayWarning((struct CUser *)a2, a2[72], v5);
    v10.QuadPart = 0LL;
    v7 = 15;
    if ( v5 < 0xF )
    {
      if ( !v5 )
      {
LABEL_12:
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 85LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v5);
        }
        return;
      }
      v7 = 1;
      v8 = v5 - 1;
    }
    else
    {
      v8 = v5 - 15;
    }
    a2[73] = v7;
    v9 = (_TP_TIMER *)*((_QWORD *)a2 + 34);
    v10.QuadPart = 600000000 * v8 + 10000000;
    if ( v9 )
    {
      v10.QuadPart = -(600000000 * v8 + 10000000);
      TpSetTimer(v9, &v10, 0, 0);
    }
    goto LABEL_12;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 86LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, a2[72]);
  }
  CUser::LogonHoursTakeAction((CUser *)a2);
}
