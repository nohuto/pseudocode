/*
 * XREFs of ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@W4MigrateWindowOptions@@PEAK@Z
 * Callers:
 *     ?xxxApplyArrangeAction@@YAXPEAUtagWND@@W4_WARR_STATES@@W4_WARR_ACTIONS@@@Z
 *     ?xxxFullscreenRestore@CRecalcState@@QEAAXPEAUtagWND@@AEBVCMonitorTopology@@PEAVCRecalcContext@@@Z
 *     ?xxxMigrate@CRecalcState@@QEAAXPEAUtagWND@@PEAVCRecalcContext@@@Z
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 * Callees:
 *     ??1CSaveRestoreCheckPoint@@QEAA@XZ
 *     ?IsSemiMaximized@@YA_NPEBUtagWND@@@Z
 *     _anonymous_namespace_::xxxMigrateWindowCheckpoint
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 *     _GetProp
 */

__int64 __fastcall AdvancedWindowPos::xxxMigrateWindow(
        struct tagWND *a1,
        __int64 a2,
        CMonitorTopology *a3,
        unsigned int a4,
        int *a5)
{
  unsigned int v7; // edi
  struct tagRECT *Prop; // r12
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int128 *v14; // rax
  __int128 v15; // xmm0
  unsigned int v17; // [rsp+20h] [rbp-58h]
  __int128 v18; // [rsp+30h] [rbp-48h] BYREF
  __int64 v19; // [rsp+40h] [rbp-38h]
  __int64 v20; // [rsp+48h] [rbp-30h] BYREF
  __int128 v21; // [rsp+50h] [rbp-28h]

  v7 = 0;
  Prop = (struct tagRECT *)GetProp((__int64)a1, atomCheckpointProp, 1u);
  v19 = 0LL;
  v18 = 0LL;
  ThreadLock(a2, (__int64)&v18);
  if ( Prop && ((*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x21) != 0 || IsSemiMaximized(a1)) )
  {
    v7 = anonymous_namespace_::xxxMigrateWindowCheckpoint(a1, Prop, a2, a3, a4, a5);
  }
  v13 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v13 + 31) & 0x20) == 0 )
  {
    v20 = *(_QWORD *)a1;
    v14 = (__int128 *)GetProp((__int64)a1, atomCheckpointProp, 1u);
    if ( v14 )
    {
      v15 = *v14;
    }
    else
    {
      v15 = 0LL;
    }
    v17 = *a5;
    v21 = v15;
    anonymous_namespace_::xxxMigrateWindowPosition((struct tagRECT *)a1, a2, a3, a4, v17);
    CSaveRestoreCheckPoint::~CSaveRestoreCheckPoint((CSaveRestoreCheckPoint *)&v20);
  }
  ThreadUnlock1(v13, v11, v12);
  return v7;
}
