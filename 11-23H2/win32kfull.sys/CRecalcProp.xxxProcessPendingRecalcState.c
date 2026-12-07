/*
 * XREFs of ?xxxProcessPendingRecalcState@CRecalcProp@@AEAAXPEAUtagWND@@PEAVCRecalcState@@PEAVCRecalcContext@@@Z
 * Callers:
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 * Callees:
 *     ?HasWindowMovedUnexpectedly@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     ?IsWindowEligibleForRecalc@CRecalcProp@@CA_NPEBUtagWND@@@Z
 *     ?ReattachRecalcState@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?SetStateAfterProcessing@CRecalcProp@@AEAAXPEAVCMonitorTopology@@@Z
 *     ?xxxFullscreenRestore@CRecalcState@@QEAAXPEAUtagWND@@AEBVCMonitorTopology@@PEAVCRecalcContext@@@Z
 *     ?xxxImmersiveZBandDpiChange@CRecalcState@@QEAAXPEAUtagWND@@@Z
 *     ?xxxMigrate@CRecalcState@@QEAAXPEAUtagWND@@PEAVCRecalcContext@@@Z
 *     ?xxxRestore@CRecalcState@@QEAAXPEAUtagWND@@PEAVCRecalcContext@@@Z
 *     IsNonImmersiveBand
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qdd
 *     WPP_RECORDER_AND_TRACE_SF_qs
 */

void __fastcall CRecalcProp::xxxProcessPendingRecalcState(
        CRecalcProp *this,
        struct tagWND *a2,
        struct CRecalcState *a3,
        struct CRecalcContext *a4)
{
  char v8; // di
  __int64 v9; // rbp
  volatile signed __int32 *v10; // rax
  CMonitorTopology *v11; // r15
  char v12; // dl
  char IsWindowEligibleForRecalc; // r13
  __int64 v14; // rdx
  __int64 v15; // r8
  CRecalcState *v16; // rcx
  __int64 v17; // r9
  char v18; // dl
  const char *v19; // rax

  v8 = 1;
  if ( *((_DWORD *)this + 6) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2534);
  }
  v9 = *((_QWORD *)this + 4);
  *(_QWORD *)(v9 + 8) = *((_QWORD *)this + 5);
  v10 = (volatile signed __int32 *)qword_1C0364368;
  *((_QWORD *)this + 5) = v9;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 6) = 2;
  _InterlockedAdd(v10, 1u);
  v11 = qword_1C0364368;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v12 = 0;
  }
  if ( v12 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qdd(
      WPP_GLOBAL_Control->Logger,
      v12,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      7u,
      0x4Cu,
      (GUID *)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
      **((_QWORD **)this + 2),
      *(_DWORD *)(*(_QWORD *)(v9 + 16) + 4LL),
      *((_DWORD *)qword_1C0364368 + 1));
  }
  *((_DWORD *)a4 + 8) = *((_DWORD *)v11 + 1);
  *((_DWORD *)a4 + 9) = *(_DWORD *)(*(_QWORD *)(v9 + 16) + 4LL);
  IsWindowEligibleForRecalc = CRecalcProp::IsWindowEligibleForRecalc(a2);
  if ( !IsWindowEligibleForRecalc || CRecalcState::HasWindowMovedUnexpectedly((CRecalcState *)v9, a2) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v8 = 0;
    }
    if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v19 = "moved unexpectedly";
      if ( !IsWindowEligibleForRecalc )
      {
        v19 = "no longer eligible";
      }
      WPP_RECORDER_AND_TRACE_SF_qs(
        WPP_GLOBAL_Control->Logger,
        v8,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        3u,
        7u,
        0x4Du,
        (GUID *)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
        *(_QWORD *)a2,
        v19);
    }
    *((_DWORD *)a4 + 1) = 2;
  }
  else if ( IsNonImmersiveBand((__int64)a2, v14, v15, 0LL) )
  {
    if ( a3 )
    {
      if ( *((_BYTE *)a3 + 61) == (_BYTE)v17 )
      {
        CRecalcState::xxxRestore(a3, a2, a4);
      }
      else
      {
        CRecalcState::xxxFullscreenRestore(a3, a2, *(const struct CMonitorTopology **)(v9 + 16), a4);
      }
      v17 = 0LL;
    }
    if ( *((_DWORD *)a4 + 1) != 5 )
    {
      if ( *(_QWORD *)(v9 + 72) == v17 )
      {
        *((_DWORD *)a4 + 1) = 2;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
          || (v18 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v18 = v17;
        }
        if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v17 )
        {
          v8 = v17;
        }
        if ( v18 || v8 )
        {
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v18,
            v8,
            v17,
            5u,
            7u,
            0x4Eu,
            (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
            *(_QWORD *)a2);
        }
      }
      else
      {
        CRecalcState::xxxMigrate((CRecalcState *)v9, a2, a4);
      }
    }
    if ( *((_DWORD *)a4 + 1) == 3 )
    {
      CRecalcProp::ReattachRecalcState(this, (struct CRecalcState *)v9);
    }
  }
  else
  {
    CRecalcState::xxxImmersiveZBandDpiChange(v16, a2);
    *((_DWORD *)a4 + 1) = 6;
  }
  CRecalcProp::SetStateAfterProcessing(this, v11);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11, 0xFFFFFFFF) == 1 )
  {
    Win32FreePool(v11);
  }
}
