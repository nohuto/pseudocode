/*
 * XREFs of ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 * Callers:
 *     ?MinimizeOnMonitorRemove@CRecalcState@@AEAA_NPEAUtagWND@@PEBUMonitorData@CMonitorTopology@@PEBVCRecalcContext@@@Z
 *     ?xxxProcessPositionEvent@ShellWindowPos@@YAXPEAUtagQMSG@@@Z
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     ?xxxSetSnapArrangementPos@WindowArrangement@@YA_NPEAUtagWND@@PEAUtagRECT@@W4ArrangementPosOptions@1@K@Z
 *     ?xxxShowWindowViaStartupInfo@@YAXPEAUtagWND@@UShowCommandAndSource@@PEAUtagUSERSTARTUPINFO@@@Z
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 * Callees:
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?IsSemiMaximized@@YA_NPEBUtagWND@@@Z
 *     ?MigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     ?NotifyPosAndStateApplied@ShellWindowPos@@YAXPEBUtagWND@@W4TRACKED_WINDOW_STATE@@AEBUtagRECT@@K@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::xxxAwpMinMaximizeEx
 *     _GetProp
 *     _MonitorFromRect
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qs
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     WPP_RECORDER_AND_TRACE_SF_sdddddd
 *     xxxSetWindowPos
 */

void __fastcall AdvancedWindowPos::xxxApplyWindowPos(
        AdvancedWindowPos *this,
        struct tagWND *a2,
        const struct AdvancedWindowPos::WINDOWPOSANDSTATE *a3)
{
  char v4; // r9
  char v6; // si
  char v7; // dl
  const char *StateString; // rax
  __int64 v9; // r10
  char v10; // dl
  char v11; // r8
  GUID *MessageGuid; // r11
  int v13; // edx
  int v14; // ebx
  const struct tagRECT *v15; // rcx
  char v16; // r15
  int v17; // r14d
  int WindowState; // eax
  struct tagWND *v19; // r9
  int v20; // edx
  int v21; // ecx
  int v22; // edi
  int v23; // edx
  int v24; // r12d
  char v25; // dl
  char v26; // r8
  char v27; // dl
  char v28; // r8
  char v29; // dl
  char v30; // r8
  struct tagWND *v31; // rbx
  unsigned int v32; // r8d
  char v33; // dl
  _DWORD *v34; // rax
  RECT *v35; // r15
  char v36; // dl
  char v37; // r8
  struct tagMONITOR *v38; // r8
  char v39; // dl
  char v40; // r8
  unsigned int v41; // edx
  int v42; // edi
  char v43; // dl
  char v44; // r8
  char v45; // dl
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  struct tagMONITOR *v49; // r8
  _OWORD *Prop; // r14
  char v51; // dl
  int v52; // r12d
  char v53; // dl
  char v54; // r8
  char v55; // dl
  char v56; // r8
  const struct tagRECT *v57; // rcx
  char v58; // dl
  char v59; // r8
  struct tagMONITOR *v60; // r8
  int v61; // r9d
  WPP_TRACE_CONTROL_BLOCK **v62; // r10
  char v63; // dl
  char v64; // r8
  char v65; // dl
  char v66; // dl
  char v67; // r8
  const char *v68; // rax
  __int64 v69; // r10
  char v70; // dl
  char v71; // r8
  __int64 *v72; // r9
  __int64 v73; // rax
  __int64 *v74; // rbx
  char v75; // dl
  char v76; // r8
  WPP_TRACE_CONTROL_BLOCK *v77; // r14
  int v78; // eax
  const char *v79; // rax
  _DWORD *v80; // rcx
  char v81; // r8
  char v82[8]; // [rsp+40h] [rbp-C0h]
  __int64 v83; // [rsp+48h] [rbp-B8h]
  __int64 v84; // [rsp+50h] [rbp-B0h]
  __int64 v85; // [rsp+58h] [rbp-A8h]
  __int64 v86; // [rsp+60h] [rbp-A0h]
  __int64 v87; // [rsp+68h] [rbp-98h]
  __int64 v88; // [rsp+70h] [rbp-90h]
  char v89; // [rsp+80h] [rbp-80h]
  unsigned __int8 v90; // [rsp+81h] [rbp-7Fh]
  char v91; // [rsp+82h] [rbp-7Eh]
  char v92; // [rsp+83h] [rbp-7Dh]
  int v93; // [rsp+84h] [rbp-7Ch]
  int v94; // [rsp+88h] [rbp-78h]
  int v95; // [rsp+90h] [rbp-70h]
  RECT *lprcSrc1; // [rsp+98h] [rbp-68h]
  struct tagWND *v97; // [rsp+A0h] [rbp-60h]
  RECT v98; // [rsp+A0h] [rbp-60h]
  int v99; // [rsp+B0h] [rbp-50h]
  __int128 v101; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v102; // [rsp+D0h] [rbp-30h]
  __int128 v103; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v104; // [rsp+E8h] [rbp-18h]
  _QWORD v105[3]; // [rsp+F0h] [rbp-10h] BYREF
  int v106; // [rsp+108h] [rbp+8h]
  char v107; // [rsp+10Ch] [rbp+Ch]
  __int128 v108; // [rsp+110h] [rbp+10h]

  v4 = 0;
  if ( *((_QWORD *)this + 2) != gptiCurrent )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1293);
    v4 = 0;
  }
  v6 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v7 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v7 = 0;
  }
  if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    StateString = AdvancedWindowPos::GetStateString(*((_DWORD *)a2 + 2));
    WPP_RECORDER_AND_TRACE_SF_qs(
      *(_QWORD *)(v9 + 24),
      v10,
      v11,
      gFullLog,
      4u,
      4u,
      0x3Au,
      MessageGuid,
      *(_QWORD *)this,
      StateString);
    v4 = 0;
  }
  v13 = *((_DWORD *)a2 + 3);
  v90 = v13 & 1;
  v14 = v13 & 0x20;
  v99 = v13 & 0x10;
  v95 = v13 & 2;
  v94 = v13 & 8;
  if ( (v13 & 4) != 0 || (v89 = 0, (*((_DWORD *)a2 + 3) & 8) != 0) )
  {
    v89 = 1;
  }
  v15 = (const struct tagRECT *)((char *)a2 + 16);
  lprcSrc1 = (RECT *)((char *)a2 + 16);
  if ( (v13 & 0x40) != 0 || (v16 = 1, IsRectEmptyInl(v15)) )
  {
    v16 = v4;
  }
  v91 = v16;
  if ( (v13 & 0x100) != 0 || (v92 = 1, IsRectEmptyInl(v15)) )
  {
    v92 = v4;
  }
  v17 = *((_DWORD *)a2 + 2);
  if ( v17 == 3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1322);
  }
  WindowState = AdvancedWindowPos::GetWindowState(this);
  v20 = *((_DWORD *)a2 + 3);
  v93 = WindowState;
  v21 = (v20 & 0x200) << 7;
  v22 = v21 | 0x20;
  v23 = v20 & 0x80;
  if ( !v23 )
  {
    v22 = v21;
  }
  v24 = v23 != 0 ? 1048640 : 64;
  if ( v90 != (_BYTE)v19 )
  {
    v22 |= 0x10u;
    v24 |= 0x10u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v25 = (char)v19;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v26 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v19) )
    {
      v26 = (char)v19;
    }
    if ( v25 || v26 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
        5u,
        4u,
        0x3Bu,
        (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
      v19 = 0LL;
    }
    if ( v95 != (_DWORD)v19 )
    {
      v22 |= 0x40u;
      v24 |= 4u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v27 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v27 = (char)v19;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v28 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v19) )
      {
        v28 = (char)v19;
      }
      if ( v27 || v28 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v27,
          v28,
          (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
          5u,
          4u,
          0x3Cu,
          (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
        v19 = 0LL;
      }
    }
  }
  if ( v14 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v29 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v29 = (char)v19;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v30 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v19) )
    {
      v30 = (char)v19;
    }
    if ( v29 || v30 )
    {
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v29,
        v30,
        61,
        5u,
        4u,
        0x3Du,
        (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
        *(_QWORD *)this);
    }
    xxxSetForegroundWindowWithOptions(this, 0x1Fu, 0, 0);
    v19 = 0LL;
  }
  v31 = v19;
  v97 = v19;
  if ( v89 != (_BYTE)v19 )
  {
    v32 = v16 ? 18 : *(_DWORD *)(*((_QWORD *)this + 5) + 288LL);
    v31 = (struct tagWND *)MonitorFromRect(lprcSrc1, 2u, v32);
    v97 = v31;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v19 = 0LL;
      v33 = 0;
    }
    else
    {
      v33 = 1;
      v19 = 0LL;
    }
    if ( v33 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v34 = (_DWORD *)*((_QWORD *)v31 + 5);
      LODWORD(v83) = v34[8];
      *(_DWORD *)v82 = v34[7];
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v33,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        4u,
        0x3Eu,
        (GUID *)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
        *(_QWORD *)v82,
        v83,
        v34[9],
        v34[10],
        v34[9] - *(_DWORD *)v82,
        v34[10] - v83);
      v19 = 0LL;
    }
  }
  v35 = (RECT *)v19;
  if ( v94 != (_DWORD)v19 )
  {
    v35 = lprcSrc1;
    v22 |= 8u;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v36 = (char)v19;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v37 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v19) )
    {
      v37 = (char)v19;
    }
    if ( v36 || v37 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v36,
        v37,
        (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
        5u,
        4u,
        0x3Fu,
        (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
    }
  }
  v101 = 0LL;
  v102 = 0LL;
  ThreadLock((__int64)v31, (__int64)&v101);
  v105[0] = v31;
  v105[1] = v35;
  v107 = 0;
  v105[2] = *(_QWORD *)a2;
  v106 = *((_DWORD *)a2 + 8);
  v108 = 0LL;
  if ( v17 == 2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v39 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v39 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v40 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v40 = 0;
    }
    if ( v39 || v40 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v39,
        v40,
        0LL,
        5u,
        4u,
        0x40u,
        (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
    }
    if ( v95 )
    {
      v22 |= 0x40u;
    }
    v41 = v90 + 6;
LABEL_197:
    anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)this, v41, v22, (__int64)v105);
    goto LABEL_215;
  }
  if ( v17 == 1 )
  {
    v42 = v22 | 2;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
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
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v43,
        v44,
        0LL,
        5u,
        4u,
        0x41u,
        (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
    }
    if ( v89 )
    {
      v42 |= 4u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v45 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v45 = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (LOBYTE(v38) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        LOBYTE(v38) = 0;
      }
      if ( v45 || (_BYTE)v38 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v45,
          (char)v38,
          0LL,
          5u,
          4u,
          0x42u,
          (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
      }
      if ( !v94 )
      {
        AdvancedWindowPos::MigrateCheckpoint(this, v31, v38);
      }
    }
    anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)this, 3u, v42, (__int64)v105);
    if ( v94 )
    {
      Prop = (_OWORD *)GetProp((__int64)this, atomCheckpointProp, 1u);
      if ( Prop )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v51 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v51 = 0;
        }
        if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (LOBYTE(v49) = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          LOBYTE(v49) = 0;
        }
        if ( v51 || (_BYTE)v49 )
        {
          LODWORD(v87) = v35->right - v35->left;
          LODWORD(v86) = v35->bottom;
          LODWORD(v85) = v35->right;
          LODWORD(v84) = v35->top;
          LODWORD(v83) = v35->left;
          WPP_RECORDER_AND_TRACE_SF_sdddddd(
            WPP_GLOBAL_Control->Logger,
            v51,
            (char)v49,
            gFullLog,
            5u,
            4u,
            0x43u,
            (GUID *)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
            "explicit",
            v83,
            v84,
            v85,
            v86,
            v87,
            v86 - v84);
          v31 = v97;
        }
        *Prop = *v35;
      }
      AdvancedWindowPos::MigrateCheckpoint(this, v31, v49);
    }
  }
  else
  {
    v52 = v24 | 0x80000;
    v22 |= 0x80u;
    if ( v91 )
    {
      v52 |= 0x800000u;
      v22 |= 0x200u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v53 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v53 = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v54 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v54 = 0;
      }
      if ( v53 || v54 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v53,
          v54,
          (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
          5u,
          4u,
          0x44u,
          (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
      }
    }
    if ( v92 )
    {
      v52 |= 0x400000u;
      v22 |= 0x100u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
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
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v55,
          v56,
          (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
          5u,
          4u,
          0x45u,
          (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
      }
    }
    v57 = lprcSrc1;
    v98 = *lprcSrc1;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v58 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v58 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v59 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v59 = 0;
    }
    if ( v58 || v59 )
    {
      LODWORD(v87) = v98.bottom - v98.top;
      LODWORD(v86) = v98.right - v98.left;
      LODWORD(v85) = HIDWORD(*(unsigned __int128 *)lprcSrc1);
      LODWORD(v84) = *(_QWORD *)&lprcSrc1->right;
      LODWORD(v83) = HIDWORD(*(_QWORD *)&lprcSrc1->left);
      *(_DWORD *)v82 = *lprcSrc1;
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v58,
        v59,
        gFullLog,
        5u,
        4u,
        0x46u,
        (GUID *)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
        *(_QWORD *)v82,
        v83,
        v84,
        v85,
        v86,
        v87);
      v57 = lprcSrc1;
    }
    if ( v93 )
    {
      if ( IsSemiMaximized(this) )
      {
        v22 |= 4u;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)v62
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v63 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v63 = v61;
        }
        if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v64 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v61) )
        {
          v64 = v61;
        }
        if ( v63 || v64 )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v63,
            v64,
            (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
            5u,
            4u,
            0x47u,
            (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
          v61 = 0;
          v62 = &WPP_GLOBAL_Control;
        }
      }
      if ( v31 && v94 == v61 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)v62
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v65 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v65 = v61;
        }
        LOBYTE(v60) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
        if ( v65 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v65,
            (char)v60,
            (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
            4u,
            4u,
            0x48u,
            (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
        }
        AdvancedWindowPos::MigrateCheckpoint(this, v31, v60);
        LOWORD(v61) = 0;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v66 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v66 = v61;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v67 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v61) )
      {
        v67 = v61;
      }
      if ( v66 || v67 )
      {
        v68 = AdvancedWindowPos::GetStateString(v93);
        WPP_RECORDER_AND_TRACE_SF_s(
          *(_QWORD *)(v69 + 24),
          v70,
          v71,
          gFullLog,
          5u,
          4u,
          0x49u,
          (GUID *)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
          v68);
      }
      v41 = 9;
      goto LABEL_197;
    }
    if ( !IsRectEmptyInl(v57) )
    {
      v104 = 0LL;
      v103 = 0LL;
      if ( *(_QWORD *)a2 )
      {
        v73 = HMValidateHandleNoSecure(*(_QWORD *)a2, 1);
        LOWORD(v72) = 0;
        v74 = (__int64 *)v73;
        if ( v73 )
        {
          ThreadLockAlways(v73, (__int64)&v103);
          LOWORD(v72) = 0;
        }
      }
      else
      {
        v74 = v72;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v75 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v75 = (char)v72;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v76 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v72) )
      {
        v76 = (char)v72;
      }
      if ( v75 || v76 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v75,
          v76,
          (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
          5u,
          4u,
          0x4Au,
          (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
      }
      xxxSetWindowPos(this, v74, v98.left, v98.top, v98.right - v98.left, v98.bottom - v98.top, v52);
      if ( v74 )
      {
        ThreadUnlock1(v47, v46, v48);
      }
    }
  }
LABEL_215:
  ThreadUnlock1(v47, v46, v48);
  v77 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v6 = 0;
  }
  if ( v6 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v78 = AdvancedWindowPos::GetWindowState(this);
    v79 = AdvancedWindowPos::GetStateString(v78);
    v80 = (_DWORD *)*((_QWORD *)this + 5);
    LODWORD(v88) = v80[25] - v80[23];
    LODWORD(v87) = v80[24] - v80[22];
    LODWORD(v86) = v80[25];
    LODWORD(v85) = v80[24];
    LODWORD(v84) = v80[23];
    LODWORD(v83) = v80[22];
    WPP_RECORDER_AND_TRACE_SF_sdddddd(
      v77->Logger,
      v6,
      v81,
      gFullLog,
      4u,
      4u,
      0x4Bu,
      (GUID *)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
      v79,
      v83,
      v84,
      v85,
      v86,
      v87,
      v88);
  }
  if ( v99 )
  {
    ShellWindowPos::NotifyPosAndStateApplied(this, v93, lprcSrc1, v106);
  }
}
