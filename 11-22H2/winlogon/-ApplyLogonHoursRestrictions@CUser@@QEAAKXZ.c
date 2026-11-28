/*
 * XREFs of ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140036E38
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001CF60 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008F330 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x1400144F0 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     WPP_SF_l @ 0x14001603C (WPP_SF_l.c)
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     WaitForAndDeleteTimer @ 0x14002B720 (WaitForAndDeleteTimer.c)
 *     WPP_SF_D @ 0x14002E270 (WPP_SF_D.c)
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x1400373F0 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x14009BBAC (-LogonHoursTakeAction@CUser@@AEAAKXZ.c)
 */

__int64 __fastcall CUser::ApplyLogonHoursRestrictions(CUser *this)
{
  ULONG v2; // ebx
  PTP_TIMER *v3; // r15
  _TP_TIMER *v4; // rcx
  PTP_TIMER *v5; // r12
  _TP_TIMER *v6; // rcx
  CUser *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  LARGE_INTEGER v11; // rax
  CUser *v12; // rcx
  __int64 v13; // rdx
  int v14; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp+10h] BYREF
  LARGE_INTEGER DueTime; // [rsp+90h] [rbp+18h] BYREF
  FILETIME FileTime2; // [rsp+98h] [rbp+20h] BYREF

  v2 = 5;
  v3 = (PTP_TIMER *)((char *)this + 272);
  v4 = (_TP_TIMER *)*((_QWORD *)this + 34);
  if ( v4 )
    TpSetTimer(v4, 0LL, 0, 0);
  v5 = (PTP_TIMER *)((char *)this + 280);
  v6 = (_TP_TIMER *)*((_QWORD *)this + 35);
  if ( v6 )
    TpSetTimer(v6, 0LL, 0, 0);
  WlRemindersTerminate(4LL);
  if ( *((_DWORD *)this + 38) )
  {
    v2 = 0;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v8 = 91LL;
LABEL_10:
      WPP_SF_(*((_QWORD *)v7 + 2), v8, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      goto LABEL_69;
    }
    goto LABEL_69;
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 29) + 16LL) != 0x7FFFFFFFFFFFFFFFLL )
  {
    CUser::RegQueryDWORD(
      (HKEY *)this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"LogonHoursAction",
      0,
      (BYTE *)this + 288);
    if ( !*((_DWORD *)this + 72) )
    {
      v2 = 0;
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v8 = 93LL;
        goto LABEL_10;
      }
      goto LABEL_69;
    }
    if ( *((_DWORD *)this + 72) != 1 && (unsigned int)(*((_DWORD *)this + 72) - 2) >= 2 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 94LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      }
      *((_DWORD *)this + 72) = 3;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    FileTime2 = *(FILETIME *)(*((_QWORD *)this + 29) + 16LL);
    if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) >= 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 95LL;
        goto LABEL_10;
      }
      goto LABEL_69;
    }
    v9 = *((_QWORD *)this + 29);
    v10 = *(_QWORD *)(v9 + 16) - *(_QWORD *)&SystemTimeAsFileTime;
    if ( v10 <= 1200000000 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v13 = 98LL;
        goto LABEL_48;
      }
    }
    else
    {
      if ( v10 <= 9000000000LL )
      {
        *((_DWORD *)this + 73) = 1;
        v11.QuadPart = *(_QWORD *)(v9 + 16) - 600000000LL;
      }
      else
      {
        *((_DWORD *)this + 73) = 15;
        v11.QuadPart = *(_QWORD *)(v9 + 16) - 9000000000LL;
      }
      DueTime = v11;
      if ( !*v3
        && TpAllocTimer(v3, CUser::LogonHoursWarningCallback, this, 0LL) < 0
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 96LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      }
      if ( *v3 )
      {
        TpSetTimer(*v3, &DueTime, 0, 0);
        v12 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v13 = 97LL;
LABEL_48:
          WPP_SF_(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
        }
      }
    }
    if ( *v5 || (v14 = TpAllocTimer((PTP_TIMER *)this + 35, CUser::LogonHoursActionCallback, this, 0LL), v14 >= 0) )
    {
      TpSetTimer(*v5, (PLARGE_INTEGER)(*((_QWORD *)this + 29) + 16LL), 0, 0);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 100LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      }
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) < 0 )
      {
        v2 = 0;
      }
      else
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 101LL;
          goto LABEL_10;
        }
      }
    }
    else
    {
      v2 = RtlNtStatusToDosError(v14);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 99LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      }
    }
    goto LABEL_69;
  }
  v2 = 0;
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v8 = 92LL;
    goto LABEL_10;
  }
LABEL_69:
  if ( v2 )
  {
    if ( *v3 )
      WaitForAndDeleteTimer(v3);
    if ( *v5 )
      WaitForAndDeleteTimer((PTP_TIMER *)this + 35);
    if ( *((_DWORD *)this + 72) )
      CUser::LogonHoursTakeAction(this);
  }
  return v2;
}
