/*
 * XREFs of ??0CRecalcState@@AEAA@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcOption@@@Z
 * Callers:
 *     ?CreateRecalcState@CRecalcState@@SAPEAV1@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcOption@@PEAW4ProcessingDecision@1@@Z
 * Callees:
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?HasFullscreenState@AdvancedWindowPos@@YA_NPEBUtagWND@@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     _GetProp
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qdsddddddds
 */

__int64 __fastcall CRecalcState::CRecalcState(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // rdi
  const struct tagWND *v8; // rcx
  const struct tagWND *v9; // rdx
  __int64 v10; // rcx
  char v11; // bl
  __int128 v12; // xmm0
  char v13; // bl
  int v14; // esi
  int v15; // r14d
  int v16; // r12d
  int v17; // ebp
  int v18; // r15d
  int WindowState; // eax
  const char *StateString; // rdi
  char ThreadId; // al
  const char *v22; // r10
  __int128 *Prop; // rax
  __int64 v25; // [rsp+20h] [rbp-C8h]
  __int64 MessageFlags; // [rsp+28h] [rbp-C0h]
  __int64 v27; // [rsp+30h] [rbp-B8h]
  LPGUID MessageGuid; // [rsp+38h] [rbp-B0h]
  struct tagRECT v29; // [rsp+A0h] [rbp-48h] BYREF
  char v31; // [rsp+F8h] [rbp+10h]
  char v32; // [rsp+108h] [rbp+20h]

  *(_QWORD *)(a1 + 16) = a3;
  *(_QWORD *)a1 = &CRecalcState::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  v4 = a1;
  *(_DWORD *)(a1 + 24) = AdvancedWindowPos::GetWindowState((const struct tagWND *)a2);
  *(_OWORD *)(v4 + 28) = *(_OWORD *)(*((_QWORD *)v8 + 5) + 88LL);
  v11 = 1;
  v31 = 1;
  if ( (unsigned int)AdvancedWindowPos::GetWindowState(v8) )
  {
    Prop = (__int128 *)GetProp(v10, atomCheckpointProp, 1u);
    if ( Prop )
    {
      v12 = *Prop;
      goto LABEL_3;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || (LOBYTE(v9) = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      LOBYTE(v9) = 0;
    }
    if ( (_BYTE)v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        (char)v9,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        11,
        2u,
        7u,
        0xBu,
        (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids);
    }
  }
  v12 = *(_OWORD *)(*(_QWORD *)(a2 + 40) + 88LL);
LABEL_3:
  *(_BYTE *)(v4 + 60) = 0;
  *(_OWORD *)(v4 + 44) = v12;
  *(_BYTE *)(v4 + 61) = AdvancedWindowPos::HasFullscreenState((AdvancedWindowPos *)a2, v9);
  *(_DWORD *)(v4 + 64) = a4;
  *(_QWORD *)(v4 + 72) = 0LL;
  _InterlockedAdd((volatile signed __int32 *)a3, 1u);
  v29 = *(struct tagRECT *)(((*(_BYTE *)(*(_QWORD *)(a2 + 40) + 31LL) & 0x20) != 0 ? 0x10 : 0) + v4 + 28);
  *(_QWORD *)(v4 + 72) = CMonitorTopology::MonitorDataFromRect((CMonitorTopology *)a3, (const struct tagWND *)a2, &v29);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v11 = 0;
    v31 = 0;
  }
  v32 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v13 = *(_BYTE *)(v4 + 61);
    v14 = *(_DWORD *)(a3 + 4);
    v15 = *(_DWORD *)(v4 + 56);
    v16 = *(_DWORD *)(v4 + 48);
    v17 = *(_DWORD *)(v4 + 52);
    v18 = *(_DWORD *)(v4 + 44);
    WindowState = AdvancedWindowPos::GetWindowState((const struct tagWND *)a2);
    StateString = AdvancedWindowPos::GetStateString(WindowState);
    ThreadId = (unsigned __int8)PsGetThreadId(**(PETHREAD **)(a2 + 16));
    v22 = " (fullscreen)";
    if ( !v13 )
    {
      v22 = " ";
    }
    WPP_RECORDER_AND_TRACE_SF_qdsddddddds(
      WPP_GLOBAL_Control->Logger,
      v31,
      v32,
      gFullLog,
      v25,
      MessageFlags,
      v27,
      (__int64)MessageGuid,
      *(_QWORD *)a2,
      ThreadId,
      StateString,
      v18,
      v16,
      v17,
      v15,
      v17 - v18,
      v15 - v16,
      v14,
      v22);
    return a1;
  }
  return v4;
}
