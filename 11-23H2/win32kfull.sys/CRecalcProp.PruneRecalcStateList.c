/*
 * XREFs of ?PruneRecalcStateList@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 * Callers:
 *     ?CreateForTopologyChange@CRecalcProp@@SA_NPEAUHWND__@@PEAVCMonitorTopology@@W4StartRecalcOption@@@Z
 *     ?s_xxxOnWindowRestoreFromMinimized@CRecalcProp@@SA_NPEAUtagWND@@_NPEA_NPEAKPEAUtagRECT@@@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 * Callees:
 *     ?ShouldStoreAfterProcessing@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall CRecalcProp::PruneRecalcStateList(const struct tagWND **this, struct CRecalcState *a2)
{
  CRecalcState **v2; // rbx
  unsigned int v3; // edi
  char v6; // dl
  char v7; // r8
  CRecalcState *v8; // rcx
  void (__fastcall **v9)(CRecalcState *, __int64); // rax
  char v10; // dl
  char v11; // r8
  __int64 v12; // [rsp+40h] [rbp-28h]

  v2 = this + 5;
  v3 = 0;
  while ( *v2 && v3 < 3 )
  {
    if ( *v2 == a2 || !CRecalcState::ShouldStoreAfterProcessing(*v2, this[2]) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
        || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v6 = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v7 = 0;
      }
      if ( v6 || v7 )
      {
        LODWORD(v12) = *(_DWORD *)(*((_QWORD *)*v2 + 2) + 4LL);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v6,
          v7,
          gFullLog,
          5u,
          7u,
          0x52u,
          (GUID *)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
          v12);
      }
      v8 = *v2;
      *v2 = (CRecalcState *)*((_QWORD *)*v2 + 1);
      v9 = *(void (__fastcall ***)(CRecalcState *, __int64))v8;
      *((_QWORD *)v8 + 1) = 0LL;
      (*v9)(v8, 1LL);
    }
    else
    {
      ++v3;
      v2 = (CRecalcState **)((char *)*v2 + 8);
    }
  }
  if ( *v2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v10 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v11 = 0;
    }
    if ( v10 || v11 )
    {
      LODWORD(v12) = *(_DWORD *)(*((_QWORD *)*v2 + 2) + 4LL);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        gFullLog,
        5u,
        7u,
        0x53u,
        (GUID *)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
        v12);
    }
    if ( *v2 )
    {
      (**(void (__fastcall ***)(CRecalcState *, __int64))*v2)(*v2, 1LL);
    }
    *v2 = 0LL;
  }
}
