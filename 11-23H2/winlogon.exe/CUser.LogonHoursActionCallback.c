/*
 * XREFs of ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z
 *     WPP_SF_
 *     WPP_SF_l
 */

void __fastcall CUser::LogonHoursActionCallback(PTP_CALLBACK_INSTANCE Instance, PVOID Context, PTP_TIMER Timer)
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x54u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  LogonHoursExtension = GetLogonHoursExtension((PSID *)Context, 1);
  v5 = LogonHoursExtension;
  if ( LogonHoursExtension )
  {
    v6 = (_TP_TIMER *)*((_QWORD *)Context + 35);
    DueTime.QuadPart = -600000000LL * LogonHoursExtension;
    TpSetTimer(v6, &DueTime, 0, 0);
    WlRemindersTerminate(4, v7, v8);
    LogonHoursDisplayWarning((HKEY *)Context, *((_DWORD *)Context + 72), v5);
    v12.QuadPart = 0LL;
    if ( v5 < 0xF )
    {
      v10.QuadPart = 0LL;
      if ( !v5 )
      {
        goto LABEL_11;
      }
      *((_DWORD *)Context + 73) = 1;
      v9 = v5 - 1;
    }
    else
    {
      *((_DWORD *)Context + 73) = 15;
      v9 = v5 - 15;
    }
    v10.QuadPart = 600000000 * v9 + 10000000;
    v12 = v10;
LABEL_11:
    if ( v10.QuadPart )
    {
      v11 = (_TP_TIMER *)*((_QWORD *)Context + 34);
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
      WPP_SF_l(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x55u,
        (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
        v5);
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_l(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x56u,
      (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
      *((_DWORD *)Context + 72));
  }
  CUser::LogonHoursTakeAction((CUser *)Context);
}
