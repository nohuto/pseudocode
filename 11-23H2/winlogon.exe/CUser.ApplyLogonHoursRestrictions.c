/*
 * XREFs of ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?LogonHoursTakeAction@CUser@@AEAAKXZ
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z
 *     ?WlRemindersTerminate@@YAKW4WlReminderType@@@Z
 *     WaitForAndDeleteTimer
 *     WPP_SF_
 *     WPP_SF_D
 *     WPP_SF_l
 */

__int64 __fastcall CUser::ApplyLogonHoursRestrictions(CUser *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  PTP_TIMER *v5; // r15
  _TP_TIMER *v6; // rcx
  PTP_TIMER *v7; // r12
  _TP_TIMER *v8; // rcx
  CUser *v9; // rcx
  unsigned __int16 v10; // dx
  int *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rax
  LARGE_INTEGER v14; // rax
  NTSTATUS v15; // eax
  CUser *v16; // rcx
  unsigned __int16 v17; // dx
  int v18; // eax
  ULONG v19; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp+10h] BYREF
  LARGE_INTEGER DueTime; // [rsp+90h] [rbp+18h] BYREF
  FILETIME FileTime2; // [rsp+98h] [rbp+20h] BYREF

  v4 = 5;
  v5 = (PTP_TIMER *)((char *)this + 272);
  v6 = (_TP_TIMER *)*((_QWORD *)this + 34);
  if ( v6 )
  {
    TpSetTimer(v6, 0LL, 0, 0);
  }
  v7 = (PTP_TIMER *)((char *)this + 280);
  v8 = (_TP_TIMER *)*((_QWORD *)this + 35);
  if ( v8 )
  {
    TpSetTimer(v8, 0LL, 0, 0);
  }
  WlRemindersTerminate(4, a2, a3);
  if ( *((_DWORD *)this + 38) )
  {
    v4 = 0;
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      v10 = 91;
LABEL_10:
      WPP_SF_(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      goto LABEL_69;
    }
    goto LABEL_69;
  }
  if ( *(_QWORD *)(*((_QWORD *)this + 29) + 16LL) != 0x7FFFFFFFFFFFFFFFLL )
  {
    v11 = (int *)((char *)this + 288);
    CUser::RegQueryDWORD(
      (HKEY *)this,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
      L"LogonHoursAction",
      0,
      (BYTE *)this + 288);
    if ( !*((_DWORD *)this + 72) )
    {
      v4 = 0;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v10 = 93;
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
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x5Eu,
          (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
          *v11);
      }
      *v11 = 3;
    }
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    FileTime2 = *(FILETIME *)(*((_QWORD *)this + 29) + 16LL);
    if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) >= 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 95;
        goto LABEL_10;
      }
      goto LABEL_69;
    }
    v12 = *((_QWORD *)this + 29);
    v13 = *(_QWORD *)(v12 + 16) - *(_QWORD *)&SystemTimeAsFileTime;
    if ( v13 <= 1200000000 )
    {
      v16 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v17 = 98;
        goto LABEL_48;
      }
    }
    else
    {
      if ( v13 <= 9000000000LL )
      {
        *((_DWORD *)this + 73) = 1;
        v14.QuadPart = *(_QWORD *)(v12 + 16) - 600000000LL;
      }
      else
      {
        *((_DWORD *)this + 73) = 15;
        v14.QuadPart = *(_QWORD *)(v12 + 16) - 9000000000LL;
      }
      DueTime = v14;
      if ( !*v5 )
      {
        v15 = TpAllocTimer(v5, CUser::LogonHoursWarningCallback, this, 0LL);
        if ( v15 < 0
          && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x60u,
            (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
            v15);
        }
      }
      if ( *v5 )
      {
        TpSetTimer(*v5, &DueTime, 0, 0);
        v16 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
        {
          v17 = 97;
LABEL_48:
          WPP_SF_(*((_QWORD *)v16 + 2), v17, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
        }
      }
    }
    if ( *v7 || (v18 = TpAllocTimer((PTP_TIMER *)this + 35, CUser::LogonHoursActionCallback, this, 0LL), v18 >= 0) )
    {
      TpSetTimer(*v7, (PLARGE_INTEGER)(*((_QWORD *)this + 29) + 16LL), 0, 0);
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x64u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      }
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      if ( CompareFileTime(&SystemTimeAsFileTime, &FileTime2) < 0 )
      {
        v4 = 0;
      }
      else
      {
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 101;
          goto LABEL_10;
        }
      }
    }
    else
    {
      v19 = RtlNtStatusToDosError(v18);
      v4 = v19;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x63u,
          (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
          v19);
      }
    }
    goto LABEL_69;
  }
  v4 = 0;
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v10 = 92;
    goto LABEL_10;
  }
LABEL_69:
  if ( v4 )
  {
    if ( *v5 )
    {
      WaitForAndDeleteTimer(v5);
    }
    if ( *v7 )
    {
      WaitForAndDeleteTimer((PTP_TIMER *)this + 35);
    }
    if ( *((_DWORD *)this + 72) )
    {
      CUser::LogonHoursTakeAction(this);
    }
  }
  return v4;
}
