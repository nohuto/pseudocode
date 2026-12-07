/*
 * XREFs of ?s_xxxOnWindowRestoreFromMinimized@CRecalcProp@@SA_NPEAUtagWND@@_NPEA_NPEAKPEAUtagRECT@@@Z
 * Callers:
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 * Callees:
 *     ?GetRecalcProperty@CRecalcProp@@CAPEAV1@PEBUtagWND@@@Z
 *     ?PruneRecalcStateList@CRecalcProp@@AEAAXPEAVCRecalcState@@@Z
 *     ?s_xxxProcessTopologyChange@CRecalcProp@@SAXPEAUHWND__@@PEAVCRecalcContext@@@Z
 *     __security_check_cookie
 *     _GetProp
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qd
 */

bool __fastcall CRecalcProp::s_xxxOnWindowRestoreFromMinimized(
        struct tagWND *a1,
        char a2,
        bool *a3,
        unsigned int *a4,
        struct tagRECT *a5)
{
  struct CRecalcProp *RecalcProperty; // rax
  struct CRecalcProp *v10; // rbx
  char v12; // di
  char v13; // dl
  unsigned int v14; // eax
  HWND v15; // rcx
  __int64 v16; // rdx
  struct tagRECT *Prop; // rax
  int v18; // [rsp+50h] [rbp-21h]
  char v19[4]; // [rsp+58h] [rbp-19h] BYREF
  int v20; // [rsp+5Ch] [rbp-15h]
  unsigned int v21; // [rsp+60h] [rbp-11h]
  bool v22; // [rsp+64h] [rbp-Dh]
  __int128 v23; // [rsp+68h] [rbp-9h]
  __int64 v24; // [rsp+78h] [rbp+7h]
  char v25; // [rsp+80h] [rbp+Fh]

  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) == 0 )
  {
    v18 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2097);
  }
  *a3 = 0;
  *a5 = 0LL;
  RecalcProperty = CRecalcProp::GetRecalcProperty(a1);
  v10 = RecalcProperty;
  if ( !RecalcProperty )
  {
    return 0;
  }
  v12 = 1;
  if ( *((_DWORD *)RecalcProperty + 6) != 1 )
  {
    return 0;
  }
  if ( a2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v12 = 0;
    }
    if ( v12 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qd(
        WPP_GLOBAL_Control->Logger,
        v12,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        7u,
        0x49u,
        (GUID *)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
        *(_QWORD *)a1,
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)RecalcProperty + 4) + 16LL) + 4LL),
        v18);
    }
    *(_QWORD *)(*((_QWORD *)v10 + 4) + 8LL) = *((_QWORD *)v10 + 5);
    *((_QWORD *)v10 + 5) = *((_QWORD *)v10 + 4);
    *((_QWORD *)v10 + 4) = 0LL;
    *((_DWORD *)v10 + 6) = 0;
    CRecalcProp::PruneRecalcStateList((const struct tagWND **)v10, 0LL);
    return 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v13 = 0;
  }
  if ( v13 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v13,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      74,
      4u,
      7u,
      0x4Au,
      (LPGUID)&WPP_be08460427f83b68b58b8518e40b91a4_Traceguids,
      *(_QWORD *)a1);
  }
  v14 = *a4;
  v15 = *(HWND *)a1;
  v24 = 0LL;
  v23 = 0LL;
  v19[0] = 1;
  v20 = 0;
  v21 = v14;
  v22 = 0;
  v25 = 0;
  CRecalcProp::s_xxxProcessTopologyChange(v15, (struct CRecalcContext *)v19);
  if ( v22 )
  {
    v16 = atomCheckpointProp;
    *a3 = v22;
    *a4 = v21;
    Prop = (struct tagRECT *)GetProp((__int64)a1, v16, 1u);
    if ( Prop )
    {
      if ( (Prop[3].left & 0x18) != 0 )
      {
        ++Prop;
      }
      *a5 = *Prop;
    }
  }
  return v20 == 4;
}
