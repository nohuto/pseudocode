/*
 * XREFs of ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 * Callers:
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 * Callees:
 *     ?HitTargetAndMonitorFromPoint@@YA_NUtagPOINT@@W4THRESHOLD_SELECTOR@@PEAPEAUtagMONITOR@@PEAW4THRESHOLD_MARGIN_DIRECTION@@@Z
 *     ?MoveDragRect@@YA_NPEBUMOVESIZEDATA@@UtagPOINT@@_NPEAUtagRECT@@@Z
 *     ?SetDragInThresholdAlways@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?SetDragInToDragOutThreshold@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?SetDragOutThresholdAlways@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?SetDragOutToDragInThreshold@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?SHData_NeedsArrangementCallout@MOVESIZEDATA@@QEBA_NW4THRESHOLD_MARGIN_DIRECTION@@AEBUtagPOINT@@@Z
 *     ?xxxMoveDragRectFromMaximize@@YAXPEAUMOVESIZEDATA@@UtagPOINT@@AEBUtagRECT@@W4THRESHOLD_MARGIN_DIRECTION@@PEAU3@PEAI@Z
 *     ?xxxUpdateArrangeDataForMove@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@2@Z
 *     _GetProp
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

char __fastcall xxxSizeOrMoveRect(struct MOVESIZEDATA *this, struct tagPOINT a2, struct tagRECT *a3, unsigned int *a4)
{
  unsigned int v5; // edx
  int v8; // eax
  int v9; // ecx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  char v11; // dl
  char v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdi
  POINT v15; // rcx
  unsigned int v16; // r15d
  int v17; // eax
  int v18; // r12d
  __int64 v19; // rcx
  bool v20; // al
  char v21; // r13
  _DWORD *Prop; // rax
  int v23; // r8d
  int v24; // r8d
  char v25; // r8
  char v26; // dl
  char v27; // dl
  bool v28; // [rsp+40h] [rbp-58h]
  __int64 v29[10]; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int64 v30; // [rsp+A0h] [rbp+8h] BYREF
  struct tagPOINT v31; // [rsp+A8h] [rbp+10h]
  struct tagRECT *v32; // [rsp+B0h] [rbp+18h]
  unsigned int *v33; // [rsp+B8h] [rbp+20h]

  v33 = a4;
  v32 = a3;
  v31 = a2;
  *a4 = 534;
  v5 = *((_DWORD *)this + 50);
  if ( (v5 & 0x800) == 0 )
  {
    return MoveDragRect(this, a2, 0, a3);
  }
  v8 = a2.x - *((_DWORD *)this + 42);
  v9 = v31.y - *((_DWORD *)this + 43);
  v30 = __PAIR64__(v9, v8);
  if ( v8 == *((_DWORD *)this + 65) && v9 == *((_DWORD *)this + 66) )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v11 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v12 = 0;
    }
    if ( !v11 && !v12 )
    {
      return 0;
    }
    v13 = 44LL;
LABEL_15:
    WPP_RECORDER_AND_TRACE_SF_(
      v10->Logger,
      v11,
      v12,
      v13,
      5u,
      1u,
      v13,
      (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    return 0;
  }
  v14 = v30;
  v15 = *(POINT *)((char *)this + 268);
  *(_QWORD *)((char *)this + 260) = v30;
  v29[0] = 0LL;
  LODWORD(v30) = 0;
  HitTargetAndMonitorFromPoint(v15, (v5 >> 15) & 7, v29, &v30);
  v16 = v30;
  if ( (_DWORD)v30 == 3 )
  {
    v16 = 4;
  }
  if ( *((_DWORD *)this + 60) == 3 )
  {
    LODWORD(v30) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3753);
  }
  v17 = *((_DWORD *)this + 51);
  v18 = *((_DWORD *)this + 60);
  LOBYTE(v30) = v16 != v18;
  *((_DWORD *)this + 51) = v17 ^ (v17 ^ (v17 | (v16 != v18))) & 1;
  v19 = v29[0];
  v20 = v29[0] != *((_QWORD *)this + 29);
  v28 = v20;
  if ( v18 == 4 || (v21 = 1, v16 != 4) )
  {
    v21 = 0;
  }
  *((_DWORD *)this + 60) = v16;
  *((_QWORD *)this + 29) = v19;
  if ( v16 != v18 || v20 )
  {
    if ( v18 == 4 )
    {
      if ( v16 == 4 )
      {
        goto LABEL_35;
      }
LABEL_33:
      SetDragInToDragOutThreshold(this);
      goto LABEL_35;
    }
    if ( v16 != 4 )
    {
      if ( v16 )
      {
        SetDragOutThresholdAlways(this);
        goto LABEL_35;
      }
      goto LABEL_33;
    }
    if ( v18 )
    {
      SetDragOutToDragInThreshold(this);
    }
    else
    {
      SetDragInThresholdAlways(this);
    }
  }
LABEL_35:
  if ( v21 && (*((_DWORD *)this + 50) & 0x80u) != 0 )
  {
    Prop = (_DWORD *)GetProp(*((_QWORD *)this + 2), atomCheckpointProp, 1u);
    xxxMoveDragRectFromMaximize((__int64)this, v14, Prop, v18, v32, v33);
LABEL_67:
    if ( (*((_DWORD *)this + 50) & 0x400000) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v27 = 0;
      }
      if ( v27 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v27,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          47LL,
          4u,
          1u,
          0x2Fu,
          (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
      }
      *((_DWORD *)this + 50) &= 0xFFBFF7FF;
    }
    goto LABEL_76;
  }
  v23 = *((_DWORD *)this + 50);
  if ( (v23 & 0x80u) != 0 && (*((_BYTE *)this + 204) & 1) == 0 && (v23 & 0x300) == 0 )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v11 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v12 = 0;
    }
    if ( !v11 && !v12 )
    {
      return 0;
    }
    v13 = 45LL;
    goto LABEL_15;
  }
  v25 = 0;
  if ( !v16 && !v18 && (v23 & 0x300) != 0 )
  {
    v24 = v23 & 0x38000;
    if ( v24 == 0x20000 || v24 == 163840 )
    {
      v25 = 1;
    }
  }
  if ( !MoveDragRect(this, a2, v25, v32) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v26 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v26 = 0;
    }
    if ( v26 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v26,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        46LL,
        3u,
        1u,
        0x2Eu,
        (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    }
    return 0;
  }
  if ( v21 )
  {
    goto LABEL_67;
  }
LABEL_76:
  if ( (_BYTE)v30
    || v28
    || MOVESIZEDATA::SHData_NeedsArrangementCallout((__int64)this, v16, (POINT *)((char *)this + 268)) )
  {
    xxxUpdateArrangeDataForMove((__int64)this, v29[0], v16, v18);
  }
  return 1;
}
