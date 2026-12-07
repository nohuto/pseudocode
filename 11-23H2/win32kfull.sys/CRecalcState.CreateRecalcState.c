/*
 * XREFs of ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcOption@@PEAW4ProcessingDecision@1@@Z
 * Callers:
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcOption@@@Z
 * Callees:
 *     ??0CRecalcState@@AEAA@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcOption@@@Z
 *     ?NeedsMigration@CRecalcState@@AEBA_NPEBUtagWND@@@Z
 *     ?ShouldDeferRecalc@CRecalcState@@SA_NPEBUtagWND@@W4ShouldDeferRecalcOption@1@@Z
 *     ?ShouldStoreAfterProcessing@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     _MonitorFromRect
 *     GetWindowDpiLastNotify
 *     IsNonImmersiveBand
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qd
 *     WPP_RECORDER_AND_TRACE_SF_qds
 */

CRecalcState *__fastcall CRecalcState::CreateRecalcState(const struct tagWND *a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 v8; // rax
  __int64 v9; // r9
  CRecalcState *v10; // rbp
  char v11; // r14
  char v12; // bl
  char v14; // di
  char v15; // bl
  __int16 WindowDpiLastNotify; // ax
  __int64 v17; // rdx
  char v18; // di
  char v19; // bl
  char v20; // di
  char v21; // r14
  unsigned int ThreadId; // eax
  USHORT v23; // cx
  char v24; // bl
  char v25; // al
  const char *v26; // rcx
  char v27; // di
  char v28; // bl
  char v29; // di
  __int64 v30; // [rsp+20h] [rbp-58h]
  __int64 MessageFlags; // [rsp+28h] [rbp-50h]
  __int64 v32; // [rsp+30h] [rbp-48h]
  LPGUID MessageGuid; // [rsp+38h] [rbp-40h]
  unsigned int v34; // [rsp+48h] [rbp-30h]
  unsigned int v35; // [rsp+48h] [rbp-30h]
  unsigned int v36; // [rsp+48h] [rbp-30h]

  *a4 = 0;
  if ( !IsNonImmersiveBand((__int64)a1) )
  {
    if ( MonitorFromRect((RECT *)(*((_QWORD *)a1 + 5) + 88LL), 0, *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL)) )
    {
      WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
      if ( *(_WORD *)(*(_QWORD *)(v17 + 40) + 60LL) != WindowDpiLastNotify )
      {
        goto LABEL_2;
      }
      v18 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v19 = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v18 = 0;
      }
      if ( !v19 && !v18 )
      {
        return 0LL;
      }
      ThreadId = (unsigned int)PsGetThreadId(**((PETHREAD **)a1 + 2));
      v23 = 19;
    }
    else
    {
      v18 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v19 = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v18 = 0;
      }
      if ( !v19 && !v18 )
      {
        return 0LL;
      }
      ThreadId = (unsigned int)PsGetThreadId(**((PETHREAD **)a1 + 2));
      v23 = 18;
    }
    WPP_RECORDER_AND_TRACE_SF_qd(
      WPP_GLOBAL_Control->Logger,
      v19,
      v18,
      gFullLog,
      5u,
      7u,
      v23,
      (GUID *)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
      *(_QWORD *)a1,
      ThreadId);
    return 0LL;
  }
LABEL_2:
  v8 = Win32AllocPoolZInit(80LL, 1920168789LL);
  if ( !v8 || (v10 = (CRecalcState *)CRecalcState::CRecalcState(v8, (__int64)a1, a2, a3)) == 0LL )
  {
    v29 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v29 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v29,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v9,
        2u,
        7u,
        0x14u,
        (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
    }
    return 0LL;
  }
  if ( CRecalcState::ShouldDeferRecalc((__int64)a1, 0) )
  {
    v20 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v21 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v21 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v20 = 0;
    }
    if ( v21 || v20 )
    {
      v24 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
      v25 = (unsigned __int8)PsGetThreadId(**((PETHREAD **)a1 + 2));
      v26 = "minimized";
      if ( (v24 & 0x20) == 0 )
      {
        v26 = "cloaked";
      }
      WPP_RECORDER_AND_TRACE_SF_qds(
        WPP_GLOBAL_Control->Logger,
        v21,
        v20,
        gFullLog,
        v30,
        MessageFlags,
        v32,
        (__int64)MessageGuid,
        *(_QWORD *)a1,
        v25,
        v26);
    }
    *a4 = 2;
  }
  else if ( CRecalcState::NeedsMigration(v10, (PETHREAD **)a1) )
  {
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
      v34 = (unsigned int)PsGetThreadId(**((PETHREAD **)a1 + 2));
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        gFullLog,
        5u,
        7u,
        0x16u,
        (GUID *)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
        *(_QWORD *)a1,
        v34);
    }
    *a4 = 1;
  }
  else if ( CRecalcState::ShouldStoreAfterProcessing(v10, a1) )
  {
    v27 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v28 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v27 = 0;
    }
    if ( v28 || v27 )
    {
      v35 = (unsigned int)PsGetThreadId(**((PETHREAD **)a1 + 2));
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v28,
        v27,
        gFullLog,
        5u,
        7u,
        0x17u,
        (GUID *)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
        *(_QWORD *)a1,
        v35);
    }
    *a4 = 3;
  }
  else
  {
    v14 = 1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v15 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v14 = 0;
    }
    if ( v15 || v14 )
    {
      v36 = (unsigned int)PsGetThreadId(**((PETHREAD **)a1 + 2));
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v15,
        v14,
        gFullLog,
        5u,
        7u,
        0x18u,
        (GUID *)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
        *(_QWORD *)a1,
        v36);
    }
  }
  return v10;
}
