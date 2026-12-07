/*
 * XREFs of ?xxxMigrate@CRecalcState@@QEAAXPEAUtagWND@@PEAVCRecalcContext@@@Z
 * Callers:
 *     ?xxxProcessPendingRecalcState@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@PEAVCRecalcContext@@@Z
 * Callees:
 *     ?CompareToCurrent@CMonitorTopology@@QEBA?AW4CompareResult@1@W4CompareType@1@@Z
 *     ?GetMigrateMonitor@CRecalcState@@AEAAPEAUtagMONITOR@@PEAUtagWND@@PEAVCRecalcContext@@@Z
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@W4MigrateWindowOptions@@PEAK@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

void __fastcall CRecalcState::xxxMigrate(CRecalcState *this, struct tagWND *a2, struct CRecalcContext *a3)
{
  char v6; // bl
  char v7; // dl
  int v8; // r15d
  struct tagMONITOR *MigrateMonitor; // r12
  char v10; // bp
  int v11; // r9d
  char v12; // dl
  char v13; // dl
  char v14; // al
  __int64 v15; // r9
  char v16; // dl
  __int64 v17; // [rsp+40h] [rbp-38h]

  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v7,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      7u,
      0x31u,
      (GUID *)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
      *(_QWORD *)a2,
      *(_DWORD *)(*((_QWORD *)this + 2) + 4LL));
  }
  v8 = -(*(_BYTE *)a3 != 0);
  MigrateMonitor = CRecalcState::GetMigrateMonitor(this, a2, a3);
  if ( MigrateMonitor )
  {
    v10 = 0;
    if ( (gdwPUDFlags & 0x10000) != 0 && *((_DWORD *)this + 16) == 2 && *((_BYTE *)a3 + 40) )
    {
      v11 = CMonitorTopology::CompareToCurrent(*((CMonitorTopology **)this + 2), 0);
      if ( v11 == 16 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v12 = 0;
        }
        if ( v12 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v12,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            (__int64)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
            4u,
            7u,
            0x32u,
            (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
        }
        *((_DWORD *)a2 + 80) |= 0x40000000u;
        v10 = 1;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v13 = 0;
        }
        if ( v13 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v17) = v11;
          WPP_RECORDER_AND_TRACE_SF_D(
            WPP_GLOBAL_Control->Logger,
            v13,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            gFullLog,
            4u,
            7u,
            0x33u,
            (GUID *)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
            v17);
        }
      }
    }
    v14 = AdvancedWindowPos::xxxMigrateWindow(
            a2,
            (__int64)MigrateMonitor,
            *((CMonitorTopology **)this + 2),
            v8 + 2,
            (int *)a3 + 2);
    if ( v10 )
    {
      *((_DWORD *)a2 + 80) &= ~0x40000000u;
    }
    if ( (v14 & 1) != 0 )
    {
      *((_BYTE *)a3 + 12) = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v16 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v16 = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v6 = 0;
      }
      if ( v16 || v6 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v16,
          v6,
          v15,
          5u,
          7u,
          0x34u,
          (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
      }
    }
    *((_DWORD *)a3 + 1) = 4;
  }
}
