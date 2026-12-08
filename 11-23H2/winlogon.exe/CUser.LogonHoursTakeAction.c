/*
 * XREFs of ?LogonHoursTakeAction@CUser@@AEAAKXZ
 * Callers:
 *     ?ApplyLogonHoursRestrictions@CUser@@QEAAKXZ
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     ?AsyncLogoff@@YAKK@Z
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WPP_SF_D
 */

__int64 __fastcall CUser::LogonHoursTakeAction(CUser *this)
{
  int v1; // edx
  unsigned int v2; // ebx
  int v4; // edx
  int v5; // edx
  int v6; // eax
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  unsigned __int16 v8; // dx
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
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          v8 = 81;
LABEL_25:
          WPP_SF_D(v7->Logger, v8, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids, v6);
        }
      }
    }
    else if ( !(unsigned __int8)WinStationDisconnect(0LL, 0xFFFFFFFFLL, 0LL) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_D(
          WPP_GLOBAL_Control->Logger,
          0x52u,
          (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
          LastError);
      }
      v6 = AsyncLogoff((PVOID)0x14);
      v2 = v6;
      if ( v6 )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          v8 = 83;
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
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        v8 = 80;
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
