/*
 * XREFs of ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14009B8A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x1400373F0 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z @ 0x14009AE58 (-GetLogonHoursExtension@@YAKPEAVCUser@@H@Z.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x14009BA40 (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x14009BBAC (-LogonHoursTakeAction@CUser@@AEAAKXZ.c)
 */

void __fastcall CUser::LogonHoursActionCallback(PTP_CALLBACK_INSTANCE a1, PVOID a2, PTP_TIMER a3)
{
  unsigned int LogonHoursExtension; // eax
  unsigned int v5; // edi
  _TP_TIMER *v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  LARGE_INTEGER v10; // rax
  _TP_TIMER *v11; // rcx
  LARGE_INTEGER v12; // [rsp+38h] [rbp+10h] BYREF
  LARGE_INTEGER DueTime; // [rsp+48h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  LogonHoursExtension = GetLogonHoursExtension((PSID *)a2, 1);
  v5 = LogonHoursExtension;
  if ( LogonHoursExtension )
  {
    v6 = (_TP_TIMER *)*((_QWORD *)a2 + 35);
    DueTime.QuadPart = -600000000LL * LogonHoursExtension;
    TpSetTimer(v6, &DueTime, 0, 0);
    WlRemindersTerminate(4u, v7, v8);
    LogonHoursDisplayWarning((struct CUser *)a2, *((_DWORD *)a2 + 72), v5);
    v12.QuadPart = 0LL;
    if ( v5 < 0xF )
    {
      v10.QuadPart = 0LL;
      if ( !v5 )
        goto LABEL_11;
      *((_DWORD *)a2 + 73) = 1;
      v9 = v5 - 1;
    }
    else
    {
      *((_DWORD *)a2 + 73) = 15;
      v9 = v5 - 15;
    }
    v10.QuadPart = 600000000 * v9 + 10000000;
    v12 = v10;
LABEL_11:
    if ( v10.QuadPart )
    {
      v11 = (_TP_TIMER *)*((_QWORD *)a2 + 34);
      if ( v11 )
      {
        v12.QuadPart = -v10.QuadPart;
        TpSetTimer(v11, &v12, 0, 0);
      }
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 85LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 86LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  CUser::LogonHoursTakeAction((CUser *)a2);
}
