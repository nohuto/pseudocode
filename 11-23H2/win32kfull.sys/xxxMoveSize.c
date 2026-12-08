/*
 * XREFs of ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callers:
 *     xxxSysCommand
 * Callees:
 *     ?AdjustProcessPriorityForDrag@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?CreateMoveSizeData@MOVESIZEDATA@@SAPEAU1@PEAUtagWND@@@Z
 *     ?DragSizeInfo@NotifyShell@@YAXPEBUtagWND@@W4DRAG_SIZE_STAGE@@W4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?EnableDwmSwCursorMoveSize@@YAXPEAH@Z
 *     ?EndLoop@MoveSize@InputTraceLogging@@SAXPEAUtagWND@@PEBD@Z
 *     ?EnsureDpiMoveSizeDataIsOnCurrentWindowDpiContext@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?FreeMoveSizeData@MOVESIZEDATA@@SAXPEAPEAU1@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?ReportMoveSizeCompletionToShell@@YAXPEBUMOVESIZEDATA@@W4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?SendShrinkWidthToDwm@DWM_ARRANGEMENT_DATA@@QEAAXPEBUMOVESIZEDATA@@@Z
 *     ?SetPreviewInsertAfter@DWM_ARRANGEMENT_DATA@@QEAAXPEAUHWND__@@PEBUMOVESIZEDATA@@@Z
 *     ?SetShrinkWidth@DWM_ARRANGEMENT_DATA@@QEAAXIPEBUMOVESIZEDATA@@@Z
 *     ?SnapFurtherFromEdge@WindowArrangement@@YA_NXZ
 *     ?StartLoop@MoveSize@InputTraceLogging@@SAXPEAUtagWND@@PEBD@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxDrawDragRect@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxQueryShellForSizeCooperation@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?xxxTrackInitSize@@YAHPEAUtagWND@@I_K_JPEAUMOVESIZEDATA@@@Z
 *     ?zzzShowCursor@@YAH_N@Z
 *     bSetDevDragRect
 *     bSetDevDragWidth
 *     ChangeComposableCursor
 *     DwmAsyncNotifyIsInMoveSizeChange
 *     GetProcessDpiServerInfo
 *     IsAdaptiveQueueDetachExempted
 *     IsToplevelWindowDesktopComposed
 *     SlowAppThreadInShellFrame
 *     TryDetachShellFrame
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_Ddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     WPP_RECORDER_AND_TRACE_SF_sdddddd
 *     xxxCallMsgFilter
 *     xxxCapture
 *     xxxDispatchMessage
 *     xxxInternalGetMessage
 *     xxxSendMessage
 *     xxxTranslateMessage
 *     xxxWaitMessageEx
 *     xxxWindowEvent
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall xxxMoveSize(struct tagWND *a1, int a2, int a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  unsigned __int64 *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  struct MOVESIZEDATA *MoveSizeData; // rax
  struct MOVESIZEDATA *v13; // rsi
  WPP_TRACE_CONTROL_BLOCK *v14; // rcx
  char v15; // dl
  char v16; // r8
  USHORT v17; // ax
  int v18; // ecx
  int v19; // ebx
  unsigned __int16 v20; // dx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  char v24; // bl
  struct tagWND *v25; // rdx
  int v26; // ecx
  char v27; // dl
  char v28; // r8
  char v29; // dl
  char v30; // r8
  __int64 v31; // rdx
  WindowArrangement *v32; // rcx
  char v33; // dl
  const char *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rbx
  void *v37; // rax
  int WindowState; // eax
  const char *StateString; // rax
  int v40; // eax
  const char *v41; // r15
  char v42; // dl
  _DWORD *v43; // rax
  struct tagWND *v44; // rdx
  char v45; // dl
  char v46; // r8
  int v47; // edi
  __int64 v48; // rcx
  __int64 v49; // rbx
  void *v50; // rax
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // r9
  __int64 ProcessDpiServerInfo; // rax
  char v55; // dl
  char v56; // r8
  tagQ *v57; // rcx
  bool v58; // al
  struct tagTHREADINFO *v59; // rax
  char v60; // dl
  char v61; // r8
  char v62; // dl
  unsigned __int16 v63; // bx
  int v64; // r14d
  char v65; // dl
  char v66; // r8
  char v67; // dl
  char v68; // dl
  char v69[8]; // [rsp+40h] [rbp-69h]
  __int64 v70; // [rsp+48h] [rbp-61h]
  __int64 v71; // [rsp+50h] [rbp-59h]
  int v72; // [rsp+80h] [rbp-29h]
  __int128 v73; // [rsp+88h] [rbp-21h] BYREF
  __int64 v74; // [rsp+98h] [rbp-11h]
  char v75[16]; // [rsp+A0h] [rbp-9h] BYREF
  unsigned __int64 v76[2]; // [rsp+B0h] [rbp+7h]
  __int128 v77; // [rsp+C0h] [rbp+17h]
  struct MOVESIZEDATA *v78; // [rsp+110h] [rbp+67h] BYREF
  int v79; // [rsp+118h] [rbp+6Fh]
  int v80; // [rsp+128h] [rbp+7Fh] BYREF

  v79 = a2;
  *(_OWORD *)v75 = 0LL;
  *(_OWORD *)v76 = 0LL;
  v72 = 0;
  v74 = 0LL;
  v6 = *((_QWORD *)a1 + 2);
  v77 = 0LL;
  v80 = 0;
  v73 = 0LL;
  v7 = *(_QWORD *)(gptiCurrent + 440LL);
  if ( *(_QWORD *)(v6 + 440) == v7 && !*(_QWORD *)(gptiCurrent + 680LL) )
  {
    v8 = *(unsigned __int64 **)(v7 + 120);
    if ( v8 )
    {
      if ( (*(_WORD *)(v8[5] + 42) & 0x2FFF) == 0x2A2
        || (v8 = (unsigned __int64 *)v8[13]) != 0LL && (*(_WORD *)(v8[5] + 42) & 0x2FFF) == 0x2A2 )
      {
        *(_QWORD *)&v73 = *(_QWORD *)(gptiCurrent + 424LL);
        *(_QWORD *)(gptiCurrent + 424LL) = &v73;
        *((_QWORD *)&v73 + 1) = v8;
        HMLockObject((__int64)v8);
        xxxSendMessage(v8, 0x14Fu, 0LL, 0LL);
        ThreadUnlock1(v10, v9, v11);
      }
    }
    MoveSizeData = MOVESIZEDATA::CreateMoveSizeData(a1);
    v13 = MoveSizeData;
    if ( MoveSizeData )
    {
      *((_DWORD *)MoveSizeData + 50) &= 0xFFFC7FFF;
      *(_QWORD *)((char *)MoveSizeData + 268) = *(_QWORD *)(gptiCurrent + 784LL);
      AdjustProcessPriorityForDrag(MoveSizeData);
      xxxInitializeMoveSizeData(a1, v13, a2, a3);
      if ( (*((_DWORD *)v13 + 50) & 2) != 0 )
      {
        LODWORD(v78) = 1;
        v14 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v15 = 0;
        }
        if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v16 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v16 = 0;
        }
        if ( v15 || v16 )
        {
          v17 = 91;
LABEL_52:
          WPP_RECORDER_AND_TRACE_SF_(
            v14->Logger,
            v15,
            v16,
            (__int64)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
            5u,
            1u,
            v17,
            (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
        }
      }
      else
      {
        v18 = *(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 396LL);
        if ( (v18 & 0x800000) != 0 )
        {
          LODWORD(v78) = 4;
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v15 = 0;
          }
          if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v16 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v16 = 0;
          }
          if ( v15 || v16 )
          {
            v17 = 92;
            goto LABEL_52;
          }
        }
        else if ( (v18 & 0x1000000) != 0 )
        {
          LODWORD(v78) = 8;
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v15 = 0;
          }
          if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v16 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v16 = 0;
          }
          if ( v15 || v16 )
          {
            v17 = 93;
            goto LABEL_52;
          }
        }
        else
        {
          LODWORD(v78) = 2;
          v14 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v15 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v15 = 0;
          }
          if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v16 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v16 = 0;
          }
          if ( v15 || v16 )
          {
            v17 = 94;
            goto LABEL_52;
          }
        }
      }
      if ( (*((_DWORD *)v13 + 50) & 0x20) != 0 )
      {
        gdwPUDFlags |= 0x10000000u;
      }
      else
      {
        gdwPUDFlags &= ~0x10000000u;
      }
      if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 4) == 0 )
      {
        bSetDevDragWidth(*(_QWORD *)(gpDispInfo + 40LL), 2);
      }
      v19 = *((_DWORD *)v13 + 44);
      v20 = 2;
      if ( v19 != 9 )
      {
        v20 = 0;
      }
      NotifyShell::DragSizeInfo(*((const struct tagWND **)v13 + 2), v20, (char)v78);
      if ( v19 != 9 )
      {
        xxxQueryShellForSizeCooperation(v13, v21, v22, v23);
      }
      v24 = 0;
      if ( gpqForeground )
      {
        v25 = *(struct tagWND **)(gpqForeground + 120LL);
        if ( v25 )
        {
          if ( gpqForeground == *(_QWORD *)(gptiCurrent + 440LL) )
          {
            v26 = 33;
            if ( *((_QWORD *)v25 + 2) == gptiCurrent )
            {
              v25 = a1;
            }
            else
            {
              v26 = 49;
            }
            xxxWindowEvent(0x80000004, v25, 0, 2, v26);
          }
        }
      }
      xxxWindowEvent(0xAu, a1, 0, 0, 0);
      xxxWindowEvent(0x19u, a1, 0, v79, 0);
      xxxDrawDragRect(v13, 0LL, 0);
      *(_DWORD *)(gptiCurrent + 496LL) |= 0x10u;
      v76[1] = (*((unsigned __int16 *)v13 + 132) << 16) | *((unsigned __int16 *)v13 + 130);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v27 = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v28 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v28 = 0;
      }
      if ( v27 || v28 )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          95,
          5u,
          1u,
          0x5Fu,
          (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
          *(_QWORD *)a1);
      }
      xxxSendMessage((unsigned __int64 *)a1, 0x231u, 0LL, 0LL);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v29 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v29 = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v30 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v30 = 0;
      }
      if ( v29 || v30 )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v29,
          v30,
          96,
          5u,
          1u,
          0x60u,
          (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
          *(_QWORD *)a1);
      }
      xxxCapture(gptiCurrent, (__int64 *)a1, 6LL);
      if ( (*((_DWORD *)v13 + 50) & 0xC00) != 0 && !WindowArrangement::SnapFurtherFromEdge(v32) )
      {
        v24 = 1;
      }
      v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v33 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v34 = "Enabled";
        if ( !v24 )
        {
          v34 = "Disabled";
        }
        WPP_RECORDER_AND_TRACE_SF_s(
          WPP_GLOBAL_Control->Logger,
          v33,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          4u,
          1u,
          0x61u,
          (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
          v34);
      }
      LOBYTE(v31) = v24;
      CCursorClip::EnableSpeedBump(gpCursorClip, v31);
      zzzShowCursor(1);
      if ( (unsigned int)IsToplevelWindowDesktopComposed((__int64)a1) )
      {
        EnableDwmSwCursorMoveSize(&v80);
        *((_DWORD *)v13 + 50) ^= (*((_DWORD *)v13 + 50) ^ (v80 << 25)) & 0x2000000;
      }
      v36 = *(_QWORD *)a1;
      v37 = (void *)ReferenceDwmApiPort(v35);
      DwmAsyncNotifyIsInMoveSizeChange(v37, v36, (int)v78, 1, v79);
      WindowState = AdvancedWindowPos::GetWindowState(a1);
      StateString = AdvancedWindowPos::GetStateString(WindowState);
      InputTraceLogging::MoveSize::StartLoop(a1, StateString);
      if ( (*((_DWORD *)v13 + 50) & 8) != 0 )
      {
LABEL_105:
        v40 = AdvancedWindowPos::GetWindowState(a1);
        v41 = AdvancedWindowPos::GetStateString(v40);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v42 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v42 = 0;
        }
        if ( v42 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          v43 = (_DWORD *)*((_QWORD *)a1 + 5);
          v80 = 104;
          LODWORD(v71) = v43[23];
          LODWORD(v70) = v43[22];
          WPP_RECORDER_AND_TRACE_SF_sdddddd(
            WPP_GLOBAL_Control->Logger,
            v42,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            gFullLog,
            4u,
            1u,
            0x68u,
            (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
            v41,
            v70,
            v71,
            v43[24],
            v43[25],
            v43[24] - v70,
            v43[25] - v71);
        }
        InputTraceLogging::MoveSize::EndLoop(a1, v41);
        CCursorClip::EnableSpeedBump(gpCursorClip, 0LL);
        if ( gpqForeground )
        {
          v44 = *(struct tagWND **)(gpqForeground + 120LL);
          if ( v44 )
          {
            if ( gpqForeground == *(_QWORD *)(gptiCurrent + 440LL) )
            {
              xxxWindowEvent(0x80000005, v44, 0, 2, 33);
            }
          }
        }
        xxxWindowEvent(0xBu, a1, 0, 0, 0);
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v45 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v45 = 0;
        }
        if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v46 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v46 = 0;
        }
        if ( v45 || v46 )
        {
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v45,
            v46,
            105,
            5u,
            1u,
            0x69u,
            (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
            *(_QWORD *)a1);
        }
        xxxSendMessage((unsigned __int64 *)a1, 0x232u, 0LL, 0LL);
        v47 = (int)v78;
        ReportMoveSizeCompletionToShell(v13, (enum tagINPUT_MESSAGE_DEVICE_TYPE)v78);
        if ( (*((_DWORD *)v13 + 50) & 0x2000000) != 0 )
        {
          ChangeComposableCursor(0LL);
        }
        *((_DWORD *)v13 + 50) &= ~0x2000000u;
        v49 = *(_QWORD *)a1;
        v50 = (void *)ReferenceDwmApiPort(v48);
        DwmAsyncNotifyIsInMoveSizeChange(v50, v49, v47, 0, v79);
        DWM_ARRANGEMENT_DATA::SetShrinkWidth((struct MOVESIZEDATA *)((char *)v13 + 344), 0, v13);
        DWM_ARRANGEMENT_DATA::SendShrinkWidthToDwm((struct MOVESIZEDATA *)((char *)v13 + 344), v13, v51, v52);
        DWM_ARRANGEMENT_DATA::SetPreviewInsertAfter((struct MOVESIZEDATA *)((char *)v13 + 344), 0LL, v13, v53);
        *((_DWORD *)v13 + 50) &= ~0x80000u;
        AdjustProcessPriorityForDrag(v13);
        if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 30LL) & 4) == 0 )
        {
          ProcessDpiServerInfo = GetProcessDpiServerInfo();
          bSetDevDragWidth(*(_QWORD *)(gpDispInfo + 40LL), *(_DWORD *)(ProcessDpiServerInfo + 4) + 3);
        }
        bSetDevDragRect(*(Gre::Base **)(gpDispInfo + 40LL), 0LL, 0LL, 0);
        *(_DWORD *)(gptiCurrent + 496LL) &= ~0x10u;
        if ( (*((_DWORD *)v13 + 50) & 0x20) != 0 )
        {
          if ( ghrgnUpdateSave )
          {
            GreDeleteObject(ghrgnUpdateSave);
            ghrgnUpdateSave = 0LL;
            gnUpdateSave = 0;
          }
        }
        gdwPUDFlags &= ~0x10000000u;
        MOVESIZEDATA::FreeMoveSizeData(&v78);
        zzzShowCursor(0);
        return;
      }
      while ( 1 )
      {
        while ( 1 )
        {
          if ( *(struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 112LL) != a1 )
          {
            goto LABEL_187;
          }
          if ( (unsigned int)xxxInternalGetMessage(v75, 0LL, 0, 0, 1, 0) )
          {
            break;
          }
          if ( (*((_DWORD *)v13 + 50) & 8) != 0 )
          {
            goto LABEL_187;
          }
          if ( (*(_DWORD *)(gptiCurrent + 1280LL) & 0x40000) == 0
            || (unsigned int)IsAdaptiveQueueDetachExempted(gptiCurrent) )
          {
            if ( !(unsigned int)xxxWaitMessageEx(0x3CFFu, 0LL, 0LL) )
            {
              goto LABEL_187;
            }
          }
          else
          {
            v57 = *(tagQ **)(gptiCurrent + 440LL);
            v80 = 0;
            v58 = tagQ::AreMultipleThreadsAttached(v57);
            if ( (unsigned int)xxxWaitMessageEx(0x3C07u, v58 ? 200 : 5000, (enum SLEEP_STATUS *)&v80) || v80 )
            {
              if ( v80 )
              {
                if ( tagQ::AreMultipleThreadsAttached(*(tagQ **)(gptiCurrent + 440LL))
                  && !*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 48LL)
                  && !*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 56LL) )
                {
                  v59 = SlowAppThreadInShellFrame(gptiCurrent, 0LL, 0LL, 1);
                  if ( v59 )
                  {
                    TryDetachShellFrame(gptiCurrent, (__int64)v59, v80 == 2, 1);
                  }
                }
              }
            }
            else
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v62 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v62 = 0;
              }
              if ( v62 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v62,
                  *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                  (__int64)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
                  3u,
                  1u,
                  0x64u,
                  (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
              }
LABEL_187:
              EnsureDpiMoveSizeDataIsOnCurrentWindowDpiContext(v13);
              if ( *(struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 112LL) != a1 )
              {
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                  || (v68 = 1, WPP_GLOBAL_Control->Level < 4u) )
                {
                  v68 = 0;
                }
                if ( v68 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v68,
                    *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                    (__int64)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
                    4u,
                    1u,
                    0x65u,
                    (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
                }
                xxxMS_TrackMove((__int64)a1, 256, 0x1BuLL, 1LL, v13);
                goto LABEL_105;
              }
              if ( (*((_DWORD *)v13 + 50) & 8) != 0 )
              {
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                  || (v67 = 1, WPP_GLOBAL_Control->Level < 4u) )
                {
                  v67 = 0;
                }
                if ( v67 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_AND_TRACE_SF_(
                    WPP_GLOBAL_Control->Logger,
                    v67,
                    *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                    (__int64)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
                    4u,
                    1u,
                    0x66u,
                    (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
                }
                *((_DWORD *)v13 + 50) &= ~8u;
                goto LABEL_105;
              }
              if ( *(_DWORD *)&v75[8] == 35 )
              {
                xxxCallHook(2, 0LL, 0LL, 5);
              }
              if ( (*((_DWORD *)v13 + 50) & 1) != 0
                && !(unsigned int)xxxTrackInitSize(a1, *(int *)&v75[8], v76[0], v76[1], v13) )
              {
                goto LABEL_105;
              }
              v63 = *((_DWORD *)v13 + 42) + WORD2(v77);
              v64 = *((_DWORD *)v13 + 43) + DWORD2(v77);
              if ( (*((_DWORD *)v13 + 50) & 1) == 0 )
              {
                v65 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                   && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
                   && WPP_GLOBAL_Control->Level >= 5u;
                if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v66 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v66 = 0;
                }
                if ( v65 || v66 )
                {
                  LODWORD(v70) = *((_DWORD *)v13 + 43);
                  *(_DWORD *)v69 = *((_DWORD *)v13 + 42);
                  WPP_RECORDER_AND_TRACE_SF_dd(
                    WPP_GLOBAL_Control->Logger,
                    v65,
                    v66,
                    gFullLog,
                    5u,
                    1u,
                    0x67u,
                    (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
                    *(_QWORD *)v69,
                    v70);
                }
                xxxMS_TrackMove((__int64)a1, *(int *)&v75[8], v76[0], v63 | ((unsigned __int16)v64 << 16), v13);
              }
              if ( (*((_DWORD *)v13 + 50) & 8) != 0 )
              {
                goto LABEL_105;
              }
            }
          }
        }
        if ( (unsigned int)(*(_DWORD *)&v75[8] - 256) <= 9
          || *(_DWORD *)&v75[8] == 35
          || (unsigned int)(*(_DWORD *)&v75[8] - 512) <= 0xE )
        {
          *(_QWORD *)((char *)v13 + 268) = *(_QWORD *)(gptiCurrent + 784LL);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v60 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v60 = 0;
          }
          if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v61 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v61 = 0;
          }
          if ( v60 || v61 )
          {
            LODWORD(v71) = *((_DWORD *)v13 + 68);
            WPP_RECORDER_AND_TRACE_SF_Ddd(
              WPP_GLOBAL_Control->Logger,
              v60,
              v61,
              98,
              5u,
              1u,
              0x62u,
              (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
              v75[8],
              *((_DWORD *)v13 + 67),
              v71);
          }
          if ( !v72 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 396LL) & 0x1800000) != 0 )
            {
              v72 = 2;
              *((_DWORD *)v13 + 50) ^= (*((_DWORD *)v13 + 50) ^ (*((_DWORD *)v13 + 50) + 0x8000)) & 0x38000;
            }
            else
            {
              v72 = 1;
            }
          }
          goto LABEL_187;
        }
        if ( !(unsigned int)xxxCallMsgFilter((unsigned int *)v75, (unsigned int)(v79 != 9) + 3) )
        {
          xxxTranslateMessage((__int64)v75, 0);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v55 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v55 = 0;
          }
          if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v56 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v56 = 0;
          }
          if ( v55 || v56 )
          {
            *(_DWORD *)v69 = *(_DWORD *)&v75[8];
            WPP_RECORDER_AND_TRACE_SF_D(
              WPP_GLOBAL_Control->Logger,
              v55,
              v56,
              gFullLog,
              5u,
              1u,
              0x63u,
              (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
              *(_QWORD *)v69);
          }
          *(_DWORD *)(gptiCurrent + 496LL) |= 0x8000u;
          xxxDispatchMessage((__int64)v75);
          *(_DWORD *)(gptiCurrent + 496LL) &= ~0x8000u;
        }
      }
    }
  }
}
