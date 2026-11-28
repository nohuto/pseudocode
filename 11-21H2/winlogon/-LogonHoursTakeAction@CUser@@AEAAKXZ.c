/*
 * XREFs of ?LogonHoursTakeAction@CUser@@AEAAKXZ @ 0x140085240
 * Callers:
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ @ 0x140039D00 (-ApplyLogonHoursRestrictions@CUser@@QEAAKXZ.c)
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140084F40 (-LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x140008C94 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     ?AsyncLogoff@@YAKK@Z @ 0x140039400 (-AsyncLogoff@@YAKK@Z.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x140067260 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 */

__int64 __fastcall CUser::LogonHoursTakeAction(CUser *this)
{
  int v1; // edx
  unsigned int v2; // ebx
  int v4; // edx
  int v5; // edx
  unsigned int v6; // eax
  CUser *v7; // rcx
  __int64 v8; // rdx
  DWORD LastError; // eax
  __int128 v11; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+50h] [rbp-18h]

  v1 = *((_DWORD *)this + 72);
  v2 = 0;
  v12 = 0LL;
  v11 = 0LL;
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
      v6 = AsyncLogoff((PVOID)0x14);
      v2 = v6;
      if ( v6 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 81LL;
LABEL_25:
          WPP_SF_D(*((_QWORD *)v7 + 2), v8, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, v6);
        }
      }
    }
    else if ( !(unsigned __int8)WinStationDisconnect(0LL, 0xFFFFFFFFLL, 0LL) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_4ca580da0384367cf4fffbfdad6f9d74_Traceguids, LastError);
      }
      v6 = AsyncLogoff((PVOID)0x14);
      v2 = v6;
      if ( v6 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v8 = 83LL;
          goto LABEL_25;
        }
      }
    }
  }
  else
  {
    DWORD2(v11) = 1;
    v6 = WlStateMachineSetSignal(0xCu, (struct _StateMachineSignalData *)&v11);
    v2 = v6;
    if ( v6 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v8 = 80LL;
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
    v11,
    v12);
  return v2;
}
