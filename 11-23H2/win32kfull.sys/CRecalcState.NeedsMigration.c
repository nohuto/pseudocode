/*
 * XREFs of ?NeedsMigration@CRecalcState@@AEBA_NPEBUtagWND@@@Z
 * Callers:
 *     ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcOption@@PEAW4ProcessingDecision@1@@Z
 * Callees:
 *     ?Compare@MonitorData@CMonitorTopology@@SA_NAEBU12@0@Z
 *     ?MonitorDataFromId@CMonitorTopology@@QEBAPEBUMonitorData@1@AEBUMonitorId@1@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

char __fastcall CRecalcState::NeedsMigration(CRecalcState *this, PETHREAD **a2)
{
  __int64 v2; // rsi
  char v5; // bl
  CMonitorTopology *v6; // rbp
  const struct CMonitorTopology::MonitorData *v7; // rdx
  char v9; // di
  char v10; // bl
  char v11; // di
  unsigned int ThreadId; // eax
  USHORT v13; // cx
  unsigned int v14; // [rsp+48h] [rbp-20h]

  v2 = *((_QWORD *)this + 9);
  if ( v2 )
  {
    v5 = 1;
    _InterlockedAdd((volatile signed __int32 *)qword_1C0364368, 1u);
    v6 = qword_1C0364368;
    v7 = CMonitorTopology::MonitorDataFromId(qword_1C0364368, (const struct CMonitorTopology::MonitorId *)(v2 + 44));
    if ( v7 )
    {
      if ( !*((_DWORD *)this + 7)
        && !*((_DWORD *)this + 8)
        && !*((_DWORD *)this + 10)
        && !*((_DWORD *)this + 9)
        && *((_DWORD *)v7 + 6) == *(_DWORD *)(v2 + 24)
        && *((_DWORD *)v7 + 7) == *(_DWORD *)(v2 + 28) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v9 = 0;
        }
        if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v5 = 0;
        }
        if ( !v9 && !v5 )
        {
          goto LABEL_21;
        }
        ThreadId = (unsigned int)PsGetThreadId(*a2[2]);
        v13 = 16;
LABEL_46:
        WPP_RECORDER_AND_TRACE_SF_qd(
          WPP_GLOBAL_Control->Logger,
          v9,
          v5,
          gFullLog,
          5u,
          7u,
          v13,
          (GUID *)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
          *a2,
          ThreadId);
LABEL_21:
        v5 = 0;
        goto LABEL_7;
      }
      if ( CMonitorTopology::MonitorData::Compare((const struct CMonitorTopology::MonitorData *)v2, v7) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v9 = 0;
        }
        if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v5 = 0;
        }
        if ( !v9 && !v5 )
        {
          goto LABEL_21;
        }
        ThreadId = (unsigned int)PsGetThreadId(*a2[2]);
        v13 = 17;
        goto LABEL_46;
      }
    }
LABEL_7:
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v6, 0xFFFFFFFF) == 1 )
    {
      Win32FreePool(v6);
    }
    return v5;
  }
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v10 = 0;
  }
  if ( v11 || v10 )
  {
    v14 = (unsigned int)PsGetThreadId(*a2[2]);
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v11,
      v10,
      gFullLog,
      5u,
      7u,
      0xFu,
      (GUID *)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
      *a2,
      v14);
  }
  return 0;
}
