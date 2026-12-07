/*
 * XREFs of ?MinimizeOnMonitorRemove@CRecalcState@@AEAA_NPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEBVCRecalcContext@@@Z
 * Callers:
 *     ?GetMigrateMonitor@CRecalcState@@AEAAPEAUtagMONITOR@@PEAUtagWND@@PEAVCRecalcContext@@@Z
 * Callees:
 *     ?GetMonitorFromId@CMonitorTopology@@SAPEAUtagMONITOR@@AEBUMonitorId@1@@Z
 *     ?IsWindowEligibleForMinimize@CRecalcState@@AEAA_NPEBUtagWND@@@Z
 *     ?ShouldMinimizeOnMonitorRemove@DesktopRecalcSettings@@YA_NXZ
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     __security_check_cookie
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

char __fastcall CRecalcState::MinimizeOnMonitorRemove(
        CRecalcState *this,
        struct tagWND *a2,
        const struct CMonitorTopology::MonitorData *a3,
        const struct CRecalcContext *a4)
{
  DesktopRecalcSettings *v8; // rcx
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v10; // r8
  __int64 v11; // r9
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  char i; // bl
  char v14; // dl
  USHORT v15; // ax
  __int64 v16; // rdx
  unsigned int v17; // edi
  __int64 v18; // rcx
  char v19; // dl
  __int128 v20; // xmm0
  __int64 v21; // r9
  char v22; // dl
  char v23; // r8
  __int64 v24; // [rsp+50h] [rbp-58h] BYREF
  int v25; // [rsp+58h] [rbp-50h]
  int v26; // [rsp+5Ch] [rbp-4Ch]
  __int128 v27; // [rsp+60h] [rbp-48h]
  int v28; // [rsp+70h] [rbp-38h]

  if ( !CRecalcState::IsWindowEligibleForMinimize(this, a2) || !DesktopRecalcSettings::ShouldMinimizeOnMonitorRemove(v8) )
  {
    return 0;
  }
  if ( *(_BYTE *)a4 )
  {
    v12 = WPP_GLOBAL_Control;
    i = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v14 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      i = 0;
    }
    if ( !v14 && !i )
    {
      return 0;
    }
    v15 = 41;
    goto LABEL_30;
  }
  v16 = *((_QWORD *)this + 2);
  v17 = 0;
  for ( i = 1; v17 < *(_DWORD *)(v16 + 8); ++v17 )
  {
    v18 = v16 + 8 * (v17 + 8LL * v17 + 2);
    if ( a3 != (const struct CMonitorTopology::MonitorData *)v18
      && CMonitorTopology::GetMonitorFromId(
           (const struct CMonitorTopology::MonitorId *)(v18 + 44),
           v16,
           (__int64)v10,
           v11) )
    {
      break;
    }
    v16 = *((_QWORD *)this + 2);
  }
  if ( v17 == *(_DWORD *)(*((_QWORD *)this + 2) + 8LL) )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v14 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      i = 0;
    }
    if ( !v14 && !i )
    {
      return 0;
    }
    v15 = 42;
LABEL_30:
    WPP_RECORDER_AND_TRACE_SF_(
      v12->Logger,
      v14,
      i,
      v11,
      5u,
      7u,
      v15,
      (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
    return 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v19 = 0;
  }
  LOBYTE(v10) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v19 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v19,
      (char)v10,
      v11,
      4u,
      7u,
      0x2Bu,
      (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
  }
  v20 = *(_OWORD *)((char *)this + 28);
  v24 = 0LL;
  v25 = 2;
  v27 = v20;
  v26 = 19;
  v28 = 0;
  AdvancedWindowPos::xxxApplyWindowPos(a2, (struct tagWND *)&v24, v10);
  if ( (*(_BYTE *)(*((_QWORD *)a2 + 5) + 31LL) & 0x20) == 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      i = 0;
    }
    if ( i || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        i,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v21,
        3u,
        7u,
        0x2Cu,
        (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
        *(_QWORD *)a2);
    }
    return 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v22 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v23 = 0;
  }
  if ( v22 || v23 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v22,
      v23,
      v21,
      5u,
      7u,
      0x2Du,
      (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
  }
  return 1;
}
