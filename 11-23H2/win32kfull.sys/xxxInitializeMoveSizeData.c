/*
 * XREFs of ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ?AreDockTargetActiveForSnapMoveSize@WindowArrangement@@YA_NXZ
 *     ?CompositeAppHasForeground@CoreWindowProp@@SAHPEBUtagWND@@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?HitTargetAndMonitorFromPoint@@YA_NUtagPOINT@@W4THRESHOLD_SELECTOR@@PEAPEAUtagMONITOR@@PEAW4THRESHOLD_MARGIN_DIRECTION@@@Z
 *     ?IsLeftSemiMaximized@@YA_NPEBUtagWND@@@Z
 *     ?IsRightSemiMaximized@@YA_NPEBUtagWND@@@Z
 *     ?IsSemiMaximized@@YA_NPEBUtagWND@@@Z
 *     ?IsSupported@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?IsVerticallyMaximized@@YA_NPEBUtagWND@@@Z
 *     ?MoveWithArrangementAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?SizeWithSnapAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?xxxGetMinMaxTrackInfo@@YAXPEAUMOVESIZEDATA@@H@Z
 *     ?xxxMS_FlushWigglies@@YAXXZ
 *     ?zzzInternalSetCursorPos@@YAXHHKW4_SetCursorPosReason@@@Z
 *     ?zzzSetCursor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     __security_check_cookie
 *     _GetDesktopWindow
 *     _GetProp
 *     _GetTopLevelWindow
 *     _MonitorFromPoint
 *     CkptRestore
 *     GetCaptionHeight
 *     GetMonitorWorkRectForWindow
 *     GetScreenRectForWindow
 *     IntersectRect
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PtInRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_qddd
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     WPP_RECORDER_AND_TRACE_SF_ss
 */

void __fastcall xxxInitializeMoveSizeData(struct tagWND *a1, struct MOVESIZEDATA *a2, int a3, int a4)
{
  int v5; // r13d
  char v8; // dl
  int HasForeground; // eax
  int v10; // ecx
  char v11; // dl
  char v12; // r11
  char v13; // r8
  int WindowState; // eax
  const char *StateString; // rax
  __int64 v16; // r10
  char v17; // r8
  char v18; // r11
  __int64 DesktopWindow; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 DispInfo; // rax
  const RECT *v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __m128i v27; // xmm0
  __int64 TopLevelWindow; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  int v31; // r12d
  __int64 v32; // r15
  RECT v33; // xmm0
  POINT v34; // rbx
  int v35; // eax
  __int64 top; // r8
  __int64 left; // rdx
  unsigned int v38; // eax
  BOOL v39; // eax
  int v40; // r8d
  char v41; // dl
  char v42; // dl
  char v43; // dl
  char v44; // r8
  const struct tagWND *v45; // rdx
  int v46; // ecx
  int v47; // ecx
  char v48; // r8
  __int128 v49; // xmm0
  _DWORD *v50; // r15
  LONG x; // edi
  unsigned int v52; // eax
  bool v53; // al
  const struct tagWND *v54; // rdx
  WindowArrangement *v55; // rcx
  int v56; // r8d
  _BYTE *v57; // rcx
  int v58; // ecx
  bool v59; // al
  WindowArrangement *v60; // rcx
  int v61; // r8d
  int v62; // r10d
  _BYTE *v63; // rcx
  int v64; // eax
  unsigned int v65; // edx
  const struct tagWND *v66; // rdx
  WindowArrangement *v67; // rcx
  int v68; // r10d
  int v69; // r9d
  int v70; // edx
  __int64 v71; // rcx
  int v72; // r8d
  int v73; // eax
  __int128 *Prop; // rdi
  char v75; // dl
  unsigned int v76; // edx
  __int128 v77; // xmm0
  POINT v78; // rcx
  bool v79; // al
  int v80; // edx
  int v81; // r10d
  int v82; // r9d
  const struct tagWND *v83; // rcx
  int v84; // edx
  const struct tagWND *v85; // rcx
  int v86; // r10d
  int v87; // r11d
  int v88; // edx
  int v89; // edx
  int v90; // r10d
  int v91; // r11d
  int v92; // edx
  char v93; // dl
  char v94; // r8
  int v95; // eax
  unsigned int v96; // edi
  int v97; // ecx
  int v98; // ecx
  char v99; // dl
  char v100; // r8
  const char *v101; // rdi
  const char *v102; // rax
  int v103; // eax
  __int64 v104; // rax
  int v105; // ecx
  __int64 v106; // r9
  int v107; // ecx
  int v108; // eax
  unsigned int v109; // edx
  unsigned int v110; // edx
  unsigned int v111; // edx
  __int16 v112; // r8
  int v113; // edx
  int v114; // edx
  char v115; // dl
  const char *v116; // rax
  int v117; // eax
  int v118; // eax
  char v119; // dl
  char v120; // r8
  int v121; // [rsp+20h] [rbp-89h]
  ULONG MessageFlags; // [rsp+28h] [rbp-81h]
  int v123; // [rsp+30h] [rbp-79h]
  int MessageGuid; // [rsp+38h] [rbp-71h]
  char v125[8]; // [rsp+40h] [rbp-69h]
  char v126[8]; // [rsp+48h] [rbp-61h]
  POINT pt; // [rsp+70h] [rbp-39h]
  tagRECT rcDst; // [rsp+80h] [rbp-29h] BYREF
  __m128i v129; // [rsp+90h] [rbp-19h] BYREF
  __m128i v130; // [rsp+A0h] [rbp-9h] BYREF
  RECT rcSrc2; // [rsp+B0h] [rbp+7h] BYREF

  v130 = 0LL;
  v5 = a3;
  rcDst = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v8 = 0;
  }
  if ( v8 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qddd(
      WPP_GLOBAL_Control->Logger,
      v8,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      (int)WPP_GLOBAL_Control,
      v121,
      1u,
      0x4Au,
      (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
      *(_QWORD *)a1,
      a3,
      a4);
  }
  if ( *(_QWORD *)(gptiCurrent + 440LL) == gpqForeground
    || (HasForeground = CoreWindowProp::CompositeAppHasForeground(a1), v10 = 0, HasForeground) )
  {
    v10 = 16;
  }
  *((_DWORD *)a2 + 50) = v10 | *((_DWORD *)a2 + 50) & 0xFFFFFFEF;
  *(_OWORD *)((char *)a2 + 120) = *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL);
  *(_OWORD *)((char *)a2 + 136) = *(_OWORD *)(*((_QWORD *)a1 + 5) + 88LL);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  if ( v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v11,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      1u,
      0x4Bu,
      (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v12 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v13 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v13 = 0;
  }
  if ( v12 || v13 )
  {
    WindowState = AdvancedWindowPos::GetWindowState(a1);
    StateString = AdvancedWindowPos::GetStateString(WindowState);
    WPP_RECORDER_AND_TRACE_SF_s(
      *(_QWORD *)(v16 + 24),
      v18,
      v17,
      gFullLog,
      5u,
      1u,
      0x4Cu,
      (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
      StateString);
  }
  *((_DWORD *)a2 + 72) = *(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL);
  DesktopWindow = GetDesktopWindow((__int64)a1);
  if ( v20 == DesktopWindow )
  {
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 24LL) & 0x88) != 0 || *(_DWORD *)*gpDispInfo > 1u )
    {
      v23 = (const RECT *)((char *)a2 + 88);
      *(__m128i *)((char *)a2 + 88) = *GetScreenRectForWindow(&v129, a1);
      v27 = *(__m128i *)(*gpDispInfo + 24LL);
    }
    else
    {
      DispInfo = GetDispInfo(gpDispInfo, v20, v21);
      v23 = (const RECT *)((char *)a2 + 88);
      *(__m128i *)((char *)a2 + 88) = *GetMonitorWorkRectForWindow(&v129, *(_QWORD *)(DispInfo + 96), a1);
      v27 = *(__m128i *)(*(_QWORD *)(*(_QWORD *)(GetDispInfo(v25, v24, v26) + 96) + 40LL) + 44LL);
    }
    v130 = v27;
  }
  else
  {
    *(_OWORD *)((char *)a2 + 88) = *(_OWORD *)(*(_QWORD *)(v20 + 40) + 104LL);
    TransformRectBetweenCoordinateSpaces((__int64)a2 + 88, (__int64)a2 + 88, (__int64)a1, *((_QWORD *)a1 + 13));
    TopLevelWindow = GetTopLevelWindow((__int64)a1);
    if ( TopLevelWindow )
    {
      v29 = *(_QWORD *)(*(_QWORD *)(TopLevelWindow + 40) + 168LL);
      if ( v29 )
      {
        rcSrc2 = 0LL;
        if ( (unsigned int)GreGetRgnBox(v29, (__int64)&rcSrc2) )
        {
          IntersectRect((LPRECT)((char *)a2 + 88), (const RECT *)((char *)a2 + 88), &rcSrc2);
        }
      }
    }
    v23 = (const RECT *)((char *)a2 + 88);
    v130 = *(__m128i *)((char *)a2 + 88);
    if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) && (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) != 2 )
    {
      LogicalToPhysicalDPIRect((__int64)&v130, (__int64)&v130, *(unsigned int *)(*((_QWORD *)a1 + 5) + 288LL), 0LL);
    }
  }
  v30 = *((_QWORD *)a1 + 13);
  v31 = SHIWORD(a4);
  pt.x = (__int16)a4;
  pt.y = SHIWORD(a4);
  v32 = *(_QWORD *)(*(_QWORD *)(v30 + 40) + 168LL);
  if ( v32 )
  {
    v33 = *(RECT *)((char *)a2 + 120);
    v34 = pt;
    *(POINT *)&rcDst.left = pt;
    rcSrc2 = v33;
    TransformRectBetweenCoordinateSpaces((__int64)&rcSrc2, (__int64)&rcSrc2, v30, (__int64)a1);
    TransformPointBetweenCoordinateSpaces((__int64)&rcDst, (__int64)&rcDst, *((_QWORD *)a1 + 13), (__int64)a1);
    v35 = GreRectInRegion(v32, (__int64)&rcSrc2);
    top = (unsigned int)rcDst.top;
    left = (unsigned int)rcDst.left;
    *((_DWORD *)a2 + 50) = (v35 != 0 ? 0 : 0x40) | *((_DWORD *)a2 + 50) & 0xFFFFFFBF;
    v38 = ((unsigned int)GrePtInRegion(v32, left, top) != 0 ? 0 : 0x100000) | *((_DWORD *)a2 + 50) & 0xFFEFFFFF;
  }
  else
  {
    v34 = pt;
    *((_DWORD *)a2 + 50) = (!IntersectRect(&rcDst, (const RECT *)((char *)a2 + 120), v23) ? 0x40 : 0) | *((_DWORD *)a2 + 50) & 0xFFFFFFBF;
    v39 = PtInRect(v23, pt);
    v38 = v40 & 0xFFEFFFFF | (!v39 ? 0x100000 : 0);
  }
  *((_DWORD *)a2 + 50) = v38;
  if ( (v38 & 0x40) != 0 )
  {
    v41 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    if ( v41 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v41,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (__int64)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
        3u,
        1u,
        0x4Du,
        (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    }
  }
  if ( (*((_DWORD *)a2 + 50) & 0x100000) != 0 )
  {
    v42 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    if ( v42 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v42,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (__int64)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
        3u,
        1u,
        0x4Eu,
        (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    }
  }
  if ( (*((_DWORD *)a2 + 50) & 0x80000) != 0 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v43 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v43 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v44 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v44 = 0;
    }
    if ( v43 || v44 )
    {
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v43,
        v44,
        gFullLog,
        5u,
        1u,
        0x4Fu,
        (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    }
    v129 = v130;
    CCursorClip::SetClip(gpCursorClip, (__int64)&v129);
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 )
  {
    v45 = (const struct tagWND *)gpsi;
    v46 = *(_DWORD *)(gpsi + 2124LL);
    *((_DWORD *)a2 + 28) = v46;
    *((_DWORD *)a2 + 26) = v46;
    v47 = *(_DWORD *)(gpsi + 2128LL);
    *((_DWORD *)a2 + 29) = v47;
    *((_DWORD *)a2 + 27) = v47;
  }
  else
  {
    xxxGetMinMaxTrackInfo(a2);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (LOBYTE(v45) = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      LOBYTE(v45) = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v48 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v48 = 0;
    }
    if ( (_BYTE)v45 || v48 )
    {
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        (char)v45,
        v48,
        gFullLog,
        5u,
        1u,
        0x50u,
        (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    }
  }
  v49 = *(_OWORD *)((char *)a2 + 120);
  v50 = (_DWORD *)((char *)a2 + 240);
  x = pt.x;
  v52 = *((_DWORD *)a2 + 50) & 0xDE7FFF7C;
  *((_DWORD *)a2 + 60) = 4;
  *((_DWORD *)a2 + 50) = v52;
  *(_OWORD *)((char *)a2 + 24) = v49;
  *((_DWORD *)a2 + 61) = pt.x;
  *(_OWORD *)((char *)a2 + 40) = v49;
  *((_DWORD *)a2 + 62) = v31;
  *(_OWORD *)((char *)a2 + 56) = v49;
  *((_DWORD *)a2 + 63) = pt.x;
  *(_OWORD *)((char *)a2 + 72) = v49;
  *((_DWORD *)a2 + 64) = v31;
  v53 = WindowArrangement::SizeWithSnapAllowed(a1, v45);
  v56 = 0;
  if ( !v53
    || (*((_DWORD *)a2 + 50) & 0x80000) == 0
    || !WindowArrangement::AreDockTargetActiveForSnapMoveSize(v55)
    || (v57 = (_BYTE *)*((_QWORD *)a1 + 5), (v57[30] & 4) == 0)
    || (v57[24] & 0x40) != 0
    || (v57[31] & 0x40) != 0
    || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 40LL) + 30LL) & 1) == 0
    || (v54 = *(const struct tagWND **)(*((_QWORD *)a1 + 17) + 8LL),
        v58 = 1024,
        *(_WORD *)v54 == *(_WORD *)(gpsi + 900LL)) )
  {
    v58 = v56;
  }
  *((_DWORD *)a2 + 50) = v58 | *((_DWORD *)a2 + 50) & 0xFFFFFBFF;
  v59 = WindowArrangement::MoveWithArrangementAllowed(a1, v54);
  v61 = 0;
  if ( !v59
    || (*((_DWORD *)a2 + 50) & 0x80000) == 0
    || !WindowArrangement::AreDockTargetActiveForSnapMoveSize(v60)
    || (v63 = (_BYTE *)*((_QWORD *)a1 + 5), (v63[30] & 4) == 0)
    || (v63[24] & 0x40) != 0
    || (v63[31] & 0x40) != 0
    || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a2 + 2) + 40LL) + 30LL) & 1) == 0
    || (v64 = v62, **(_WORD **)(*((_QWORD *)a1 + 17) + 8LL) == *(_WORD *)(gpsi + 900LL)) )
  {
    v64 = v61;
  }
  v65 = v64 | *((_DWORD *)a2 + 50) & 0xFFFFF7FF;
  *((_DWORD *)a2 + 50) = v65;
  if ( (v65 & 0xC00) != 0xC00 )
  {
    if ( !IsSemiMaximized(a1) )
    {
      if ( !WindowArrangement::IsSupported(v67, v66) || (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) == 0 )
      {
        goto LABEL_113;
      }
      LODWORD(v66) = *((_DWORD *)a2 + 50);
      v68 = 2048;
    }
    if ( ((unsigned int)v66 & v68) == 0 )
    {
      LODWORD(v66) = v68 | (unsigned int)v66 | 0x400000;
      *((_DWORD *)a2 + 50) = (_DWORD)v66;
    }
    if ( ((unsigned __int16)v66 & 0x400) == 0 )
    {
      *((_DWORD *)a2 + 50) = (unsigned int)v66 | 0x200400;
    }
  }
LABEL_113:
  if ( (*((_DWORD *)a2 + 50) & 0xC00) != 0 )
  {
    if ( IsSemiMaximized(a1) || (v73 = v72, (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0) )
    {
      v73 = 4096;
    }
    *((_DWORD *)a2 + 50) = v73 | v70 & 0xFFFFEFFF;
    Prop = (__int128 *)GetProp(v71, atomCheckpointProp, 1u);
    if ( !Prop )
    {
      if ( (*((_DWORD *)a2 + 50) & 0x1000) != 0 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5751);
      }
      Prop = (__int128 *)CkptRestore(*((struct tagWND **)a2 + 2), (RECT *)((char *)a2 + 120));
      if ( !Prop )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v75 = 1, WPP_GLOBAL_Control->Level < 2u) )
        {
          v75 = 0;
        }
        if ( v75 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v75,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            (__int64)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
            2u,
            1u,
            0x51u,
            (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
        }
      }
    }
    v76 = *((_DWORD *)a2 + 50) | 0x800000;
    *((_DWORD *)a2 + 50) = v76;
    if ( Prop && (v76 & 0x1000) != 0 )
    {
      v77 = *Prop;
    }
    else
    {
      v77 = *(_OWORD *)((char *)a2 + 120);
    }
    v78 = *(POINT *)((char *)a2 + 268);
    *(_OWORD *)((char *)a2 + 152) = v77;
    HitTargetAndMonitorFromPoint(v78, (v76 >> 15) & 7, (__int64 *)a2 + 29, (_DWORD *)a2 + 60);
    if ( (*((_DWORD *)a2 + 50) & 0x38000) != 0 )
    {
      v82 = 0;
    }
    else
    {
      v79 = IsSemiMaximized(a1);
      v82 = 0;
      if ( v79 && v5 == 9 )
      {
        *((_DWORD *)a2 + 50) = v81 | v80 & 0xFFFE7FFF;
      }
    }
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) != 0 || IsVerticallyMaximized(a1) )
    {
      *v50 = v82;
      if ( !IsVerticallyMaximized(a1) || (unsigned int)(v5 - 6) > 2 )
      {
        goto LABEL_157;
      }
      goto LABEL_156;
    }
    if ( IsLeftSemiMaximized(v83) )
    {
      v88 = v87 & v84;
      if ( v88 == v86 )
      {
        goto LABEL_146;
      }
      if ( v88 )
      {
LABEL_145:
        *v50 = 1;
LABEL_157:
        x = pt.x;
        *((_DWORD *)a2 + 50) ^= ((unsigned __int8)*((_DWORD *)a2 + 50) ^ (unsigned __int8)(*((_DWORD *)a2 + 50) >> 5)) & 0x80;
        goto LABEL_158;
      }
      if ( (unsigned int)(v5 - 6) > 2 )
      {
        if ( (unsigned int)(v5 - 3) > 2 )
        {
          goto LABEL_145;
        }
LABEL_146:
        *v50 = v69;
        goto LABEL_157;
      }
LABEL_156:
      *v50 = 3;
      goto LABEL_157;
    }
    if ( !IsRightSemiMaximized(v85) )
    {
      *v50 = 4;
      goto LABEL_157;
    }
    v92 = v91 & v89;
    if ( v92 == v90 )
    {
      goto LABEL_146;
    }
    if ( !v92 )
    {
      if ( (unsigned int)(v5 - 6) <= 2 )
      {
        goto LABEL_156;
      }
      if ( (unsigned int)(v5 - 3) <= 2 )
      {
        goto LABEL_146;
      }
    }
    *v50 = 2;
    goto LABEL_157;
  }
  *((_QWORD *)a2 + 29) = MonitorFromPoint(v34, 2u, 0);
  LOWORD(v69) = 0;
LABEL_158:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v93 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v93 = v69;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v94 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v69) )
  {
    v94 = v69;
  }
  if ( v93 || v94 )
  {
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v93,
      v94,
      gFullLog,
      5u,
      1u,
      0x52u,
      (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    LOWORD(v69) = 0;
  }
  *((_DWORD *)a2 + 51) &= ~1u;
  if ( v5 )
  {
    if ( v5 != 10 )
    {
      goto LABEL_180;
    }
    v5 = 9;
  }
  zzzSetCursor(*(struct tagCURSOR **)(gasyscur[0] + 4976LL));
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) == 0 )
  {
    *((_DWORD *)a2 + 50) |= 1u;
  }
  v95 = *((_DWORD *)a2 + 6) + *((_DWORD *)a2 + 8);
  *((_DWORD *)a2 + 50) |= 2u;
  *((_DWORD *)a2 + 47) = x;
  *((_DWORD *)a2 + 48) = v31;
  v96 = v95 / 2;
  pt.x = v95 / 2;
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) != 0 || v5 != 9 )
  {
    v31 = (*((_DWORD *)a2 + 7) + *((_DWORD *)a2 + 9)) / 2;
    pt.y = v31;
  }
  else
  {
    v31 = (int)GetCaptionHeight((__int64)a1) / 2 + *((_DWORD *)a2 + 7) + 3;
    pt.y = v31;
  }
  v34 = pt;
  zzzInternalSetCursorPos(v96, pt.y, 1, 0);
  xxxMS_FlushWigglies();
  v97 = *((_DWORD *)a2 + 50);
  if ( (v97 & 0x400) == 0 )
  {
    *v50 = 4;
  }
  *((_DWORD *)a2 + 61) = v96;
  *((_DWORD *)a2 + 50) = v97 & 0xFFFFFF7F;
  LOWORD(v69) = 0;
  *((_DWORD *)a2 + 62) = v31;
  *((_DWORD *)a2 + 63) = v96;
  *((_DWORD *)a2 + 64) = v31;
LABEL_180:
  v98 = *((_DWORD *)a2 + 50) ^ (*((_DWORD *)a2 + 50) ^ (gdwPUDFlags >> 15)) & 0x20;
  *((_DWORD *)a2 + 50) = v98;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v99 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v99 = v69;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v100 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v69) )
  {
    v100 = v69;
  }
  v101 = "yes";
  if ( v99 || v100 )
  {
    v102 = "yes";
    if ( (v98 & 0x20) == 0 )
    {
      v102 = "no";
    }
    WPP_RECORDER_AND_TRACE_SF_s(
      WPP_GLOBAL_Control->Logger,
      v99,
      v100,
      gFullLog,
      5u,
      1u,
      0x53u,
      (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
      v102);
  }
  v103 = *((_DWORD *)a2 + 31);
  *((_DWORD *)a2 + 62) -= v103;
  *((_DWORD *)a2 + 64) -= v103;
  v104 = *((_QWORD *)a2 + 29);
  v105 = *((_DWORD *)a2 + 30);
  *((_DWORD *)a2 + 61) -= v105;
  *((_DWORD *)a2 + 63) -= v105;
  *((_QWORD *)a2 + 27) = v104;
  *((_DWORD *)a2 + 56) = *v50;
  *((_QWORD *)a2 + 26) = ValidateHmonitorNoRip(*(_QWORD *)(*((_QWORD *)a1 + 5) + 256LL));
  v107 = *((_DWORD *)a2 + 50) ^ (*((_DWORD *)a2 + 50) ^ ~(*((_DWORD *)a2 + 50) << 21)) & 0x4000000;
  *((_DWORD *)a2 + 50) = v107;
  v108 = v107 ^ ((unsigned __int16)v107 ^ (unsigned __int16)(*((_DWORD *)a1 + 80) >> 13)) & 0x2000;
  *((_DWORD *)a2 + 50) = v108;
  v109 = v108 ^ ((unsigned __int16)v108 ^ (unsigned __int16)(*((_DWORD *)a1 + 80) >> 13)) & 0x4000;
  v110 = ((unsigned __int16)v109 ^ (unsigned __int16)(v109 >> 5)) & 0x100 ^ v109;
  v111 = (((unsigned __int16)v110 ^ (unsigned __int16)(v110 >> 5)) & 0x200 ^ v110) & 0xF7FBFFFF;
  *((_DWORD *)a2 + 50) = v111;
  v112 = v111;
  if ( (v111 & 2) != 0 )
  {
    *((_DWORD *)a2 + 50) = v111 & 0xFFFFF3FF;
    if ( IsSemiMaximized(a1) )
    {
      v114 = v113 | 0x600800;
      v112 = v114 | 0x400;
      *((_DWORD *)a2 + 50) = v114 | 0x400;
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (LOBYTE(v106) = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    LOBYTE(v106) = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v115 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v115 = 0;
  }
  if ( (_BYTE)v106 || v115 )
  {
    v116 = "yes";
    if ( (v112 & 0x800) == 0 )
    {
      v116 = "no";
    }
    if ( (v112 & 0x400) == 0 )
    {
      v101 = "no";
    }
    WPP_RECORDER_AND_TRACE_SF_ss(
      WPP_GLOBAL_Control->Logger,
      v106,
      v115,
      v106,
      v121,
      MessageFlags,
      v123,
      MessageGuid,
      v101,
      v116);
  }
  *((_DWORD *)a2 + 45) = dword_1C0326548[v5];
  *((_DWORD *)a2 + 46) = dword_1C03264E8[v5];
  v117 = dword_1C0326588[v5];
  if ( v117 != -1 )
  {
    *((_DWORD *)a2 + 42) = *((_DWORD *)a2 + (__int16)v117 + 30) - pt.x;
  }
  v118 = dword_1C0326518[v5];
  if ( v118 != -1 )
  {
    *((_DWORD *)a2 + 43) = *((_DWORD *)a2 + (__int16)v118 + 30) - v31;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v119 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v119 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v120 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v120 = 0;
  }
  if ( v119 || v120 )
  {
    *(_DWORD *)v126 = *((_DWORD *)a2 + 43);
    *(_DWORD *)v125 = *((_DWORD *)a2 + 42);
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v119,
      v120,
      gFullLog,
      5u,
      1u,
      0x55u,
      (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
      *(_QWORD *)v125,
      *(_QWORD *)v126);
  }
  *(POINT *)((char *)a2 + 260) = v34;
  *((_DWORD *)a2 + 44) = v5;
  *(_OWORD *)((char *)a2 + 300) = 0LL;
  *((_QWORD *)a2 + 40) = 0LL;
  *((_WORD *)a2 + 158) = 0;
  *((_DWORD *)a2 + 74) = 0;
  *((_BYTE *)a2 + 336) = 0;
  *((_DWORD *)a2 + 86) = 0;
  *((_QWORD *)a2 + 44) = 0LL;
}
