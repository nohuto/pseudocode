/*
 * XREFs of ?xxxCommitMoveSize@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 * Callees:
 *     ?IsSemiMaximized@@YA_NPEBUtagWND@@@Z
 *     ?IsVerticallyMaximized@@YA_NPEBUtagWND@@@Z
 *     ?MakeArrangedStateObservable@@YAXPEBUMOVESIZEDATA@@@Z
 *     ?MigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     ?ShouldGoMonitorMaximizedMoveSizeData@@YA_NPEAUMOVESIZEDATA@@@Z
 *     ?SwapRect@@YAXPEAUtagRECT@@0@Z
 *     ?UpdateDwmSnapArrangedInitiated@@YAXPEAUtagWND@@@Z
 *     ?xxxMinMaximize@@YAXPEAUtagWND@@IW4MinMaxOptions@@@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _GetProp
 *     _MonitorFromRect
 *     CkptRestore
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_ddddddD
 *     xxxSetWindowPos
 */

void __fastcall xxxCommitMoveSize(struct tagWND *a1, struct MOVESIZEDATA *a2)
{
  _DWORD *v2; // r14
  int v3; // ebx
  int v4; // edi
  struct MOVESIZEDATA *v7; // rdx
  unsigned __int8 v8; // al
  int v9; // r12d
  RECT *Prop; // rdi
  struct tagMONITOR *v11; // r8
  char v12; // dl
  __int64 v13; // rcx
  char v14; // dl
  struct tagWND *v15; // rbx
  LONG v16; // eax
  struct tagMONITOR *v17; // r8
  char v18; // dl
  char v19; // dl
  __int64 v20; // rdx
  __int64 v21; // rcx
  char v22; // dl
  char v23; // dl
  int v24; // edx
  struct tagRECT *v25; // rbp
  char v26; // dl
  int v27; // eax
  int v28; // ebp
  char v29; // dl
  char v30; // dl
  char v31; // r8
  char v32; // dl
  _DWORD *v33; // rcx
  __int64 v34; // [rsp+20h] [rbp-E8h]
  __int64 MessageFlags; // [rsp+28h] [rbp-E0h]
  LPGUID MessageGuid; // [rsp+38h] [rbp-D0h]
  __int64 v37; // [rsp+40h] [rbp-C8h]
  __int64 v38; // [rsp+48h] [rbp-C0h]
  __int64 v39; // [rsp+50h] [rbp-B8h]
  __int64 v40; // [rsp+58h] [rbp-B0h]
  __int64 v41; // [rsp+60h] [rbp-A8h]
  __int64 v42; // [rsp+68h] [rbp-A0h]
  struct tagRECT v43; // [rsp+80h] [rbp-88h] BYREF
  __int64 v44; // [rsp+90h] [rbp-78h] BYREF
  __int128 v45; // [rsp+98h] [rbp-70h]
  int v46; // [rsp+A8h] [rbp-60h]
  char v47; // [rsp+ACh] [rbp-5Ch]
  __int128 v48; // [rsp+B0h] [rbp-58h]

  v2 = (_DWORD *)((char *)a2 + 200);
  v3 = 0;
  v4 = 0;
  if ( *((_QWORD *)a1 + 13) != GetDesktopWindow((__int64)a1) )
  {
    goto LABEL_82;
  }
  v8 = ShouldGoMonitorMaximizedMoveSizeData(v7);
  v9 = v8;
  if ( (*v2 & 0x300) != 0 || v8 )
  {
    v3 = 1;
  }
  Prop = (RECT *)GetProp((__int64)a1, atomCheckpointProp, 1u);
  if ( Prop )
  {
    if ( (unsigned int)(*((_DWORD *)a2 + 44) - 1) <= 1 && (*v2 & 0x6000) == 0x6000 && (*v2 & 0x300) == 0x300 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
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
          (__int64)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
          4u,
          1u,
          0x33u,
          (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
      }
      Prop->left = *((_DWORD *)a2 + 6);
      Prop->right = *((_DWORD *)a2 + 8);
    }
    else if ( *((_QWORD *)a2 + 27) == *((_QWORD *)a2 + 29) )
    {
      if ( (*v2 & 0x1000) == 0 && v3 )
      {
        *Prop = *(RECT *)((char *)a2 + 136);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v22 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v22 = 0;
        }
        LOBYTE(v11) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v22 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v22,
            (char)v11,
            gFullLog,
            4u,
            1u,
            0x36u,
            (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
            Prop->left,
            Prop->top,
            Prop->right,
            Prop->bottom,
            Prop->right - Prop->left,
            Prop->bottom - Prop->top);
        }
        AdvancedWindowPos::MigrateCheckpoint(a1, *((struct tagWND **)a2 + 29), v11);
      }
    }
    else if ( v9 || IsSemiMaximized(a1) )
    {
      if ( (*v2 & 0x800000) != 0 )
      {
        v13 = *(_QWORD *)&Prop->left - *((_QWORD *)a2 + 19);
        if ( *(_QWORD *)&Prop->left == *((_QWORD *)a2 + 19) )
        {
          v13 = *(_QWORD *)&Prop->right - *((_QWORD *)a2 + 20);
        }
        if ( v13 )
        {
          *Prop = *(RECT *)((char *)a2 + 152);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v14 = 0;
          }
          if ( v14 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_dddddd(
              WPP_GLOBAL_Control->Logger,
              v14,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              gFullLog,
              4u,
              1u,
              0x34u,
              (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
              Prop->left,
              Prop->top,
              Prop->right,
              Prop->bottom,
              Prop->right - Prop->left,
              Prop->bottom - Prop->top);
          }
        }
      }
      if ( IsVerticallyMaximized(a1) )
      {
        MonitorFromRect(Prop, 2u, 0);
      }
      v15 = (struct tagWND *)*((_QWORD *)a2 + 29);
      if ( (*v2 & 0x300) == 0x300 )
      {
        v16 = *((_DWORD *)a2 + 65);
        if ( Prop->left <= v16 && v16 < Prop->right )
        {
          v15 = (struct tagWND *)MonitorFromRect(Prop, 2u, 0);
        }
      }
      if ( IsVerticallyMaximized(a1) && ((unsigned __int16)v17 & 0x300) == 0x300 )
      {
        LODWORD(v17) = (unsigned int)v17 | 0x40000;
        *v2 = (_DWORD)v17;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v18 = 0;
      }
      LOBYTE(v17) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v18 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          (char)v17,
          (__int64)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
          4u,
          1u,
          0x35u,
          (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
      }
      AdvancedWindowPos::MigrateCheckpoint(a1, v15, v17);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v19 = 0;
    }
    if ( v19 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v42) = Prop->bottom - Prop->top;
      LODWORD(v41) = Prop->right - Prop->left;
      LODWORD(v40) = Prop->bottom;
      LODWORD(v39) = Prop->right;
      LODWORD(v38) = Prop->top;
      LODWORD(v37) = Prop->left;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v19,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        1u,
        0x37u,
        (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
        v37,
        v38,
        v39,
        v40,
        v41,
        v42);
    }
  }
  if ( ((*(_QWORD *)v2 ^ (*(_QWORD *)v2 >> 5)) & 0x300LL) != 0 || (*(_QWORD *)v2 & 0x40000) != 0 )
  {
    v3 = 1;
  }
  else
  {
    v20 = *((_QWORD *)a1 + 5);
    v3 = 0;
    v21 = *((_QWORD *)a2 + 3) - *(_QWORD *)(v20 + 88);
    if ( !v21 )
    {
      v21 = *((_QWORD *)a2 + 4) - *(_QWORD *)(v20 + 96);
    }
    if ( v21 )
    {
      v4 = 1;
      goto LABEL_73;
    }
  }
  v4 = 0;
LABEL_73:
  MakeArrangedStateObservable(a2);
  if ( v9 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v23 = 0;
    }
    if ( v23 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v23,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (__int64)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
        4u,
        1u,
        0x38u,
        (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    }
    v44 = *((_QWORD *)a2 + 29);
    v45 = 0LL;
    v46 = 0;
    v47 = 0;
    v48 = 0LL;
    xxxMinMaximizeEx((__int64)a1, 3u, gdwPUDFlags & 0x10000 | 6, (__int64)&v44);
    *((_DWORD *)a2 + 50) |= 0x20000000u;
    return;
  }
LABEL_82:
  v24 = *v2;
  if ( (*v2 & 0x7000) == 0x1000 && (v24 & 0x20) == 0
    || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0 && (v24 & 0x80000) == 0 )
  {
    v25 = (struct tagRECT *)GetProp((__int64)a1, atomCheckpointProp, 1u);
    if ( v25 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v26 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v26 = 0;
      }
      if ( v26 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v26,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          (__int64)WPP_GLOBAL_Control,
          4u,
          1u,
          0x39u,
          (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
      }
      v43 = *(struct tagRECT *)((char *)a2 + 24);
      SwapRect(v25, &v43);
      xxxMinMaximize(*((_QWORD *)a2 + 2), 9u, 4);
      SwapRect(&v43, v25);
      MakeArrangedStateObservable(a2);
    }
  }
  v27 = *((_DWORD *)a2 + 44);
  v28 = 516;
  if ( (v27 == 9 && !v4 || v27 == 10) && !v3 )
  {
    v28 = 517;
  }
  if ( (*v2 & 0x300) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v29 = 0;
    }
    if ( v29 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v29,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (__int64)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
        4u,
        1u,
        0x3Au,
        (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    }
    UpdateDwmSnapArrangedInitiated(*((struct tagWND **)a2 + 2));
  }
  *v2 |= 0x20000000u;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v30 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v30 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v31 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v31 = 0;
  }
  if ( v30 || v31 )
  {
    WPP_RECORDER_AND_TRACE_SF_ddddddD(
      WPP_GLOBAL_Control->Logger,
      v30,
      v31,
      gFullLog,
      v34,
      MessageFlags,
      0x3Bu,
      (__int64)MessageGuid);
  }
  xxxSetWindowPos(
    a1,
    0LL,
    *((_DWORD *)a2 + 6),
    *((_DWORD *)a2 + 7),
    *((_DWORD *)a2 + 8) - *((_DWORD *)a2 + 6),
    *((_DWORD *)a2 + 9) - *((_DWORD *)a2 + 7),
    v28);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v32 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v32 = 0;
  }
  if ( v32 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v33 = *(_DWORD **)(*((_QWORD *)a2 + 2) + 40LL);
    LODWORD(v42) = v33[25] - v33[23];
    LODWORD(v41) = v33[24] - v33[22];
    LODWORD(v40) = v33[25];
    LODWORD(v39) = v33[24];
    LODWORD(v38) = v33[23];
    LODWORD(v37) = v33[22];
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v32,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      1u,
      0x3Cu,
      (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
      v37,
      v38,
      v39,
      v40,
      v41,
      v42);
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 )
  {
    CkptRestore(a1, (RECT *)((char *)a2 + 24));
  }
}
