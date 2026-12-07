/*
 * XREFs of ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 * Callers:
 *     ??0CRecalcState@@AEAA@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcOption@@@Z
 *     ?GetMigrateMonitor@CRecalcState@@AEAAPEAUtagMONITOR@@PEAUtagWND@@PEAVCRecalcContext@@@Z
 *     ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     _anonymous_namespace_::xxxMigrateWindowCheckpoint
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 * Callees:
 *     ?LogicalMonitorRect@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     IntersectRect
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_qdddddd
 */

const struct CMonitorTopology::MonitorData *__fastcall CMonitorTopology::MonitorDataFromRect(
        CMonitorTopology *this,
        const struct tagWND *a2,
        struct tagRECT *a3)
{
  const struct tagWND *v4; // r9
  LONG right; // r8d
  LONG left; // r15d
  LONG bottom; // ecx
  LONG top; // r14d
  char v10; // si
  char v11; // dl
  char v12; // r8
  unsigned int v13; // r12d
  char *v14; // rbp
  unsigned int v15; // edi
  unsigned int v16; // ecx
  char *v17; // rax
  char v18; // dl
  int v20; // [rsp+20h] [rbp-B8h]
  char v21[8]; // [rsp+40h] [rbp-98h]
  __int64 v22; // [rsp+48h] [rbp-90h]
  __int64 v23; // [rsp+50h] [rbp-88h]
  __int64 v24; // [rsp+58h] [rbp-80h]
  __int64 v25; // [rsp+60h] [rbp-78h]
  __int64 v26; // [rsp+68h] [rbp-70h]
  tagRECT rcDst; // [rsp+80h] [rbp-58h] BYREF
  RECT rcSrc2; // [rsp+90h] [rbp-48h] BYREF

  v4 = a2;
  right = a3->right;
  left = a3->left;
  if ( right == a3->left )
  {
    a3->right = right + 1;
  }
  bottom = a3->bottom;
  top = a3->top;
  if ( bottom == top )
  {
    a3->bottom = ++bottom;
  }
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_qdddddd(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      bottom - top,
      v20,
      7u,
      0x12u,
      (LPGUID)&WPP_b503bcdc7a733346aed43161a8297e0b_Traceguids,
      *(_QWORD *)a2,
      left,
      top,
      a3->right,
      bottom,
      a3->right - left);
    v4 = a2;
  }
  v13 = 0;
  v14 = 0LL;
  v15 = 0;
  if ( !*((_DWORD *)this + 2) )
  {
    goto LABEL_39;
  }
  do
  {
    CMonitorTopology::MonitorData::LogicalMonitorRect(
      (CMonitorTopology *)((char *)this + 64 * v15 + 8 * v15 + 16),
      &rcSrc2,
      v4);
    rcDst = 0LL;
    if ( IntersectRect(&rcDst, a3, &rcSrc2) )
    {
      v16 = (rcDst.right - rcDst.left) * (rcDst.bottom - rcDst.top);
      v17 = (char *)this + 64 * v15 + 8 * v15 + 16;
      if ( v16 <= v13 )
      {
        v17 = v14;
        v16 = v13;
      }
      v14 = v17;
      v13 = v16;
      if ( rcDst.right == a3->right - left && rcDst.bottom == a3->bottom - top )
      {
        break;
      }
    }
    v4 = a2;
    ++v15;
  }
  while ( v15 < *((_DWORD *)this + 2) );
  if ( v14 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v18 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 0;
    }
    if ( v18 || v10 )
    {
      LODWORD(v26) = *((_DWORD *)v14 + 5) - *((_DWORD *)v14 + 3);
      LODWORD(v25) = *((_DWORD *)v14 + 4) - *((_DWORD *)v14 + 2);
      LODWORD(v24) = *((_DWORD *)v14 + 5);
      LODWORD(v23) = *((_DWORD *)v14 + 4);
      LODWORD(v22) = *((_DWORD *)v14 + 3);
      *(_DWORD *)v21 = *((_DWORD *)v14 + 2);
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v18,
        v10,
        gFullLog,
        5u,
        7u,
        0x13u,
        (GUID *)&WPP_b503bcdc7a733346aed43161a8297e0b_Traceguids,
        *(_QWORD *)v21,
        v22,
        v23,
        v24,
        v25,
        v26);
    }
  }
  else
  {
LABEL_39:
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v10 = 0;
    }
    if ( v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v26) = a3->bottom - top;
      LODWORD(v25) = a3->right - left;
      LODWORD(v24) = a3->bottom;
      LODWORD(v23) = a3->right;
      LODWORD(v22) = top;
      *(_DWORD *)v21 = left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v10,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        3u,
        7u,
        0x14u,
        (GUID *)&WPP_b503bcdc7a733346aed43161a8297e0b_Traceguids,
        *(_QWORD *)v21,
        v22,
        v23,
        v24,
        v25,
        v26);
    }
  }
  return (const struct CMonitorTopology::MonitorData *)v14;
}
