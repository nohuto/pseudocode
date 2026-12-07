/*
 * XREFs of _anonymous_namespace_::xxxMigrateWindowPosition
 * Callers:
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@W4MigrateWindowOptions@@PEAK@Z
 * Callees:
 *     ?ArrangementCompleted@NotifyShell@@YAXPEBUtagWND@@_JW4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?GetStateString@AdvancedWindowPos@@YAPEBDW4State@1@@Z
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?IsSemiMaximized@@YA_NPEBUtagWND@@@Z
 *     ?LogicalWorkArea@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     ?xxxApplyWindowPos@AdvancedWindowPos@@YAXPEAUtagWND@@AEBUWINDOWPOSANDSTATE@1@@Z
 *     ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEAUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetArrangedOptions
 *     _anonymous_namespace_::xxxAwpMinMaximizeEx
 *     _anonymous_namespace_::xxxNormalizeRect
 *     _GetProp
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_s
 *     WPP_RECORDER_AND_TRACE_SF_sdddddd
 *     xxxSetWindowPos
 */

char __fastcall anonymous_namespace_::xxxMigrateWindowPosition(
        struct tagRECT *retstr,
        __int64 a2,
        CMonitorTopology *a3,
        unsigned int a4,
        unsigned int a5)
{
  __int64 v5; // rax
  struct tagRECT v9; // xmm0
  char v10; // si
  char v11; // dl
  void *v12; // rax
  int v13; // r9d
  void *v14; // r14
  int v15; // esi
  int v16; // r15d
  char v17; // bl
  struct tagWND *v18; // rax
  char v19; // si
  char v20; // dl
  WPP_TRACE_CONTROL_BLOCK *v21; // rsi
  char v22; // r14
  char v23; // r15
  int WindowState; // eax
  const char *v25; // rax
  _DWORD *v26; // rcx
  unsigned __int16 v27; // ax
  char v28; // al
  char v29; // dl
  char v30; // dl
  const char *StateString; // rax
  __int64 v32; // r10
  char v33; // dl
  char v34; // r8
  struct tagRECT *Prop; // rax
  char v36; // si
  char v37; // dl
  CMonitorTopology::MonitorData *v38; // rax
  const struct AdvancedWindowPos::WINDOWPOSANDSTATE *v39; // r8
  struct tagRECT v40; // xmm0
  int v41; // r8d
  char v42; // dl
  char v43; // r8
  __int64 v45; // [rsp+40h] [rbp-C0h]
  __int64 v46; // [rsp+48h] [rbp-B8h]
  __int64 v47; // [rsp+50h] [rbp-B0h]
  __int64 v48; // [rsp+58h] [rbp-A8h]
  __int64 v49; // [rsp+60h] [rbp-A0h]
  __int64 v50; // [rsp+68h] [rbp-98h]
  char v51; // [rsp+80h] [rbp-80h]
  int v52; // [rsp+84h] [rbp-7Ch] BYREF
  __int64 v53; // [rsp+88h] [rbp-78h]
  struct tagRECT v54; // [rsp+90h] [rbp-70h] BYREF
  struct tagRECT v55; // [rsp+A0h] [rbp-60h] BYREF
  struct tagRECT v56; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v57; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v58[24]; // [rsp+C8h] [rbp-38h]
  __int128 v59; // [rsp+E0h] [rbp-20h]
  struct tagRECT v60; // [rsp+F0h] [rbp-10h] BYREF

  v5 = *(_QWORD *)&retstr[2].right;
  v53 = a2;
  v9 = *(struct tagRECT *)(v5 + 88);
  v55 = v9;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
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
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v10,
      v11,
      gFullLog,
      5u,
      4u,
      0x28u,
      (GUID *)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
      v55.left,
      v55.top,
      v55.right,
      v55.bottom,
      v55.right - v55.left,
      v55.bottom - v55.top);
    v9 = v55;
  }
  v56 = v9;
  v12 = CMonitorTopology::MonitorDataFromRect(a3, (const struct tagWND *)retstr, &v56);
  v13 = 0;
  v14 = v12;
  if ( v12 )
  {
    LOBYTE(v15) = 1;
    v51 = 0;
    v16 = 524308;
    v17 = 0;
    if ( (dword_1C035F23C & 1) != 0 && IsSemiMaximized((const struct tagWND *)retstr) )
    {
      v52 = v13;
      v51 = 1;
      v56 = 0LL;
      CMonitorTopology::MonitorData::LogicalWorkArea(
        (CMonitorTopology::MonitorData *)v14,
        &v60,
        (const struct tagWND *)retstr);
      v27 = *((_WORD *)v14 + 20);
      v54 = v55;
      v28 = CallShell::xxxMigrateWindowHandler(
              retstr,
              ((a4 >> 1) & 1) == 0,
              (__int64 *)v14 + 3,
              (__int64 *)&v60.left,
              v27,
              (struct tagWND *)&v54,
              v53,
              (__m128i *)&v56,
              &v52,
              (int *)&a5);
      v13 = 0;
      if ( v28 )
      {
        if ( v52 != 3 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v30 = 0;
          }
          if ( v30 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            StateString = AdvancedWindowPos::GetStateString(v52);
            WPP_RECORDER_AND_TRACE_SF_s(
              *(_QWORD *)(v32 + 24),
              v33,
              v34,
              gFullLog,
              4u,
              4u,
              0x2Au,
              (GUID *)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
              StateString);
          }
          Prop = (struct tagRECT *)GetProp((__int64)retstr, atomCheckpointProp, 1u);
          if ( Prop )
          {
            v55 = *Prop;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
              || (v36 = 1, WPP_GLOBAL_Control->Level < 5u) )
            {
              v36 = 0;
            }
            if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
              || (v37 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
            {
              v37 = 0;
            }
            if ( v36 || v37 )
            {
              LODWORD(v50) = v55.bottom - v55.top;
              LODWORD(v49) = v55.right - v55.left;
              LODWORD(v48) = v55.bottom;
              LODWORD(v47) = v55.right;
              LODWORD(v46) = v55.top;
              LODWORD(v45) = v55.left;
              WPP_RECORDER_AND_TRACE_SF_dddddd(
                WPP_GLOBAL_Control->Logger,
                v36,
                v37,
                gFullLog,
                5u,
                4u,
                0x2Bu,
                (GUID *)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
                v45,
                v46,
                v47,
                v48,
                v49,
                v50);
            }
          }
          v54 = v55;
          v38 = CMonitorTopology::MonitorDataFromRect(a3, (const struct tagWND *)retstr, &v54);
          if ( v38 )
          {
            v40 = *(struct tagRECT *)anonymous_namespace_::xxxNormalizeRect(
                                       (struct tagWND *)&v54,
                                       retstr,
                                       &v55.left,
                                       v53,
                                       v38,
                                       1);
            v55 = v40;
          }
          else
          {
            v40 = v55;
          }
          *(_DWORD *)v58 = v52;
          LODWORD(v59) = a5;
          v57 = 0LL;
          *(_DWORD *)&v58[4] = 95;
          *(struct tagRECT *)&v58[8] = v40;
          AdvancedWindowPos::xxxApplyWindowPos((AdvancedWindowPos *)retstr, (struct tagWND *)&v57, v39);
          v41 = 2;
          goto LABEL_85;
        }
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v29 = 0;
        }
        if ( v29 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v50) = v56.bottom - v56.top;
          LODWORD(v49) = v56.right - v56.left;
          LODWORD(v48) = v56.bottom;
          LODWORD(v47) = v56.right;
          LODWORD(v46) = v56.top;
          LODWORD(v45) = v56.left;
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v29,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            gFullLog,
            4u,
            4u,
            0x29u,
            (GUID *)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
            v45,
            v46,
            v47,
            v48,
            v49,
            v50);
          v13 = 0;
        }
        v16 = 13107220;
        v55 = v56;
        v17 = 1;
      }
      else
      {
        v15 = anonymous_namespace_::GetArrangedOptions(
                (struct tagWND *)&v55,
                retstr,
                (CMonitorTopology::MonitorData *)v14) | 1;
        v13 = 0;
      }
    }
    if ( (*(_BYTE *)(*(_QWORD *)&retstr[2].right + 31LL) & 1) != 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v42 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v42 = v13;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v43 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v13) )
      {
        v43 = v13;
      }
      if ( v42 || v43 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v42,
          v43,
          (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
          5u,
          4u,
          0x2Cu,
          (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
        v13 = 0;
      }
      *(_DWORD *)&v58[16] = v13;
      v58[20] = v13;
      v57 = v53;
      *(_OWORD *)v58 = 0LL;
      v59 = 0LL;
      anonymous_namespace_::xxxAwpMinMaximizeEx((__int64)retstr, 3u, 86, (__int64)&v57);
    }
    else
    {
      if ( !v17 )
      {
        v18 = anonymous_namespace_::xxxNormalizeRect(
                (struct tagWND *)&v60,
                retstr,
                &v55.left,
                v53,
                (CMonitorTopology::MonitorData *)v14,
                v15);
        LOWORD(v13) = 0;
        v55 = *(struct tagRECT *)v18;
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v19 = v13;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v20 = 1, WPP_GLOBAL_Control->AutoLogVerboseEnabled == (_WORD)v13) )
      {
        v20 = v13;
      }
      if ( v19 || v20 )
      {
        LODWORD(v50) = v55.bottom - v55.top;
        LODWORD(v49) = v55.right - v55.left;
        LODWORD(v48) = v55.bottom;
        LODWORD(v47) = v55.right;
        LODWORD(v46) = v55.top;
        LODWORD(v45) = v55.left;
        WPP_RECORDER_AND_TRACE_SF_dddddd(
          WPP_GLOBAL_Control->Logger,
          v19,
          v20,
          gFullLog,
          5u,
          4u,
          0x2Du,
          (GUID *)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
          v45,
          v46,
          v47,
          v48,
          v49,
          v50);
      }
      xxxSetWindowPos((struct tagWND *)retstr, 0LL, v55.left, v55.top, v55.right - v55.left, v55.bottom - v55.top, v16);
    }
    v21 = WPP_GLOBAL_Control;
    v12 = &WPP_GLOBAL_Control;
    v22 = 0;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      LODWORD(v12) = WPP_GLOBAL_Control->Flags[0];
      if ( ((unsigned __int8)v12 & 8) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        v22 = 1;
      }
    }
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v22 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WindowState = AdvancedWindowPos::GetWindowState((const struct tagWND *)retstr);
      v25 = AdvancedWindowPos::GetStateString(WindowState);
      v26 = *(_DWORD **)&retstr[2].right;
      LODWORD(v50) = v26[24] - v26[22];
      LODWORD(v49) = v26[25];
      LODWORD(v48) = v26[24];
      LODWORD(v47) = v26[23];
      LODWORD(v46) = v26[22];
      LOBYTE(v12) = WPP_RECORDER_AND_TRACE_SF_sdddddd(
                      v21->Logger,
                      v22,
                      v23,
                      gFullLog,
                      4u,
                      4u,
                      0x2Eu,
                      (GUID *)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
                      v25,
                      v46,
                      v47,
                      v48,
                      v49,
                      v50,
                      v49 - v47);
    }
    if ( !v51 )
    {
      return (char)v12;
    }
    v41 = 1;
LABEL_85:
    LOBYTE(v12) = NotifyShell::ArrangementCompleted((const struct tagWND *)retstr, a5, v41);
  }
  return (char)v12;
}
