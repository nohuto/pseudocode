/*
 * XREFs of ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x14009CCEC
 * Callers:
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140036EA8 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14009C9E0 (-LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?AsyncLogoff@@YAKK@Z @ 0x1400085DC (-AsyncLogoff@@YAKK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x14000C470 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x14007F438 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 */

__int64 __fastcall CUser::LogonHoursTakeAction(CUser *this)
{
  int v1; // edx
  unsigned int v2; // ebx
  int v4; // edx
  int v5; // edx
  CUser *v6; // rcx
  __int64 v7; // rdx
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF
  __int64 v10; // [rsp+50h] [rbp-18h]

  v1 = *((_DWORD *)this + 72);
  v2 = 0;
  v10 = 0LL;
  v9 = 0LL;
  v4 = v1 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        v2 = 87;
        goto LABEL_26;
      }
      v2 = AsyncLogoff((PVOID)0x14);
      if ( v2 )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v7 = 81LL;
LABEL_25:
          WPP_SF_D(*((_QWORD *)v6 + 2), v7, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
        }
      }
    }
    else if ( !(unsigned __int8)WinStationDisconnect(0LL, 0xFFFFFFFFLL, 0LL) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
      }
      v2 = AsyncLogoff((PVOID)0x14);
      if ( v2 )
      {
        v6 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v7 = 83LL;
          goto LABEL_25;
        }
      }
    }
  }
  else
  {
    DWORD2(v9) = 1;
    v2 = WlStateMachineSetSignal(12LL, (struct _StateMachineSignalData *)&v9);
    if ( v2 )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v7 = 80LL;
        goto LABEL_25;
      }
    }
  }
LABEL_26:
  CGlobalStore::ReportApplicationEvent(
    *((CGlobalStore **)this + 8),
    4u,
    1073745826LL,
    0,
    0LL,
    2u,
    *((_QWORD *)this + 11),
    *((_QWORD *)this + 13),
    v9,
    v10);
  return v2;
}
