/*
 * XREFs of ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140039D00
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140029190 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400787E0 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z @ 0x14000ADF4 (-WlRemindersTerminate@@YAKW4WlReminderType@@@Z.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x140013A0C (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     WaitForAndDeleteTimer @ 0x14001B35C (WaitForAndDeleteTimer.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x140085240 (-LogonHoursTakeAction@CUser@@AEAAKXZ.c)
 */

__int64 __fastcall CUser::ApplyLogonHoursRestrictions(CUser *this)
{
  unsigned int v2; // ebx
  PTP_TIMER *v3; // r15
  _TP_TIMER *v4; // rcx
  PTP_TIMER *v5; // r12
  _TP_TIMER *v6; // rcx
  CUser *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rax
  LARGE_INTEGER v12; // rax
  NTSTATUS v13; // eax
  CUser *v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  ULONG v17; // eax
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
  WlRemindersTerminate(4);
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
      WPP_SF_(*((_QWORD *)v7 + 2), v8, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
      goto LABEL_68;
    }
    goto LABEL_68;
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 29) + 16LL) != 0x7FFFFFFFFFFFFFFFLL )
  {
    CUser::RegQueryDWORD(
      (HKEY *)this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      (const WCHAR *)L"LogonHoursAction",
      0,
      (BYTE *)this + 288);
    v9 = *((unsigned int *)this + 72);
    if ( !(_DWORD)v9 )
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
      goto LABEL_68;
    }
    if ( (unsigned int)v9 > 3 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 94LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v9);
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
      goto LABEL_68;
    }
    v10 = *((_QWORD *)this + 29);
    v11 = *(_QWORD *)(v10 + 16) - *(_QWORD *)&SystemTimeAsFileTime;
    if ( v11 <= 1200000000 )
    {
      v14 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v15 = 98LL;
        goto LABEL_47;
      }
    }
    else
    {
      if ( v11 <= 9000000000LL )
      {
        *((_DWORD *)this + 73) = 1;
        v12.QuadPart = *(_QWORD *)(v10 + 16) - 600000000LL;
      }
      else
      {
        *((_DWORD *)this + 73) = 15;
        v12.QuadPart = *(_QWORD *)(v10 + 16) - 9000000000LL;
      }
      DueTime = v12;
      if ( !*v3 )
      {
        v13 = TpAllocTimer(v3, CUser::LogonHoursWarningCallback, this, 0LL);
        if ( v13 < 0
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            96LL,
            &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids,
            (unsigned int)v13);
        }
      }
      if ( *v3 )
      {
        TpSetTimer(*v3, &DueTime, 0, 0);
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v15 = 97LL;
LABEL_47:
          WPP_SF_(*((_QWORD *)v14 + 2), v15, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
        }
      }
    }
    if ( *v5 || (v16 = TpAllocTimer((PTP_TIMER *)this + 35, CUser::LogonHoursActionCallback, this, 0LL), v16 >= 0) )
    {
      TpSetTimer(*v5, (PLARGE_INTEGER)(*((_QWORD *)this + 29) + 16LL), 0, 0);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 100LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids);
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
      v17 = RtlNtStatusToDosError(v16);
      v2 = v17;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 99LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v17);
      }
    }
    goto LABEL_68;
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
LABEL_68:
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
