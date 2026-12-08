/*
 * XREFs of _anonymous_namespace_::xxxNormalizeRect
 * Callers:
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     ?xxxVerticalMaximize@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 *     _anonymous_namespace_::xxxMigrateWindowCheckpoint
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 * Callees:
 *     ?ExtendRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     ?LogicalMonitorRect@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     GetMonitorRectForWindow
 *     GetMonitorWorkRectForWindow
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_ddddddd
 *     WPP_RECORDER_AND_TRACE_SF_qdddddd
 *     xxxAppAdjustDpiCandidateRect
 */

struct tagWND *__fastcall anonymous_namespace_::xxxNormalizeRect(
        struct tagWND *a1,
        struct tagRECT *retstr,
        LONG *a3,
        __int64 a4,
        CMonitorTopology::MonitorData *a5,
        char a6)
{
  __int64 v6; // r15
  struct tagRECT *v8; // r12
  char v10; // bp
  char v11; // dl
  char v12; // r8
  __m128i v13; // xmm6
  __int64 v14; // rdx
  LONG bottom; // r13d
  __int64 v16; // rax
  unsigned __int16 v17; // r14
  __int16 v18; // cx
  __int64 v19; // rax
  unsigned __int16 v20; // r10
  struct tagRECT *v21; // rax
  LONG top; // r11d
  int v23; // r13d
  struct tagRECT v24; // xmm0
  LONG left; // eax
  __int32 v26; // r9d
  __int32 v27; // r8d
  int v28; // r10d
  __int32 v29; // ebx
  __int32 v30; // edi
  __m128i *MonitorWorkRectForWindow; // rax
  int v32; // edx
  __m128i v33; // xmm6
  int v34; // edi
  int v35; // r14d
  int v36; // r13d
  int v37; // ebx
  int v39; // r15d
  int v40; // edi
  int v41; // r15d
  int v43; // ecx
  int v44; // r12d
  int v45; // ebx
  int v46; // r14d
  int WindowBordersWithDpiAwareness; // r11d
  int v48; // r10d
  int v49; // ebx
  int v50; // edi
  char v51; // dl
  char v52; // dl
  char v53; // r8
  INT v54; // edi
  INT v55; // ebx
  int v56; // r15d
  int v57; // r12d
  char v58; // dl
  char v59; // r8
  INT v60; // eax
  INT v61; // ecx
  INT v62; // eax
  char v63; // dl
  char v64; // r8
  char v65; // dl
  char v66; // r8
  char v67; // dl
  char v68; // r8
  char v69; // dl
  char v70; // r8
  char v71; // dl
  char v72; // r8
  int v73; // ecx
  char v74; // dl
  char v75; // r8
  char v76; // dl
  char v77; // r8
  char v78; // dl
  char v79; // r8
  char v80; // dl
  char v81; // r8
  char v82; // dl
  char v83; // r8
  char v84; // dl
  char v85; // r8
  char v86; // dl
  char v87; // r8
  char v88; // dl
  char v89; // r8
  int v90; // [rsp+20h] [rbp-F8h]
  ULONG MessageFlags; // [rsp+28h] [rbp-F0h]
  int v92; // [rsp+30h] [rbp-E8h]
  int MessageGuid; // [rsp+38h] [rbp-E0h]
  char v94[8]; // [rsp+40h] [rbp-D8h]
  __int64 v95; // [rsp+48h] [rbp-D0h]
  __int64 v96; // [rsp+58h] [rbp-C0h]
  int v97; // [rsp+80h] [rbp-98h]
  int v98; // [rsp+84h] [rbp-94h]
  struct tagRECT v99; // [rsp+88h] [rbp-90h] BYREF
  __m128i v100; // [rsp+98h] [rbp-80h] BYREF
  __m128i v101; // [rsp+A8h] [rbp-70h] BYREF
  unsigned __int16 v102; // [rsp+120h] [rbp+8h]
  int v104; // [rsp+130h] [rbp+18h]
  int v106; // [rsp+148h] [rbp+30h]

  v6 = a4;
  v8 = retstr;
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v11 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v12 = 0;
  }
  if ( v11 || v12 )
  {
    WPP_RECORDER_AND_TRACE_SF_qdddddd(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      a3[3] - a3[1],
      v90,
      4u,
      0xCu,
      (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
      *(_QWORD *)&v8->left,
      *a3,
      a3[1],
      a3[2],
      a3[3],
      a3[2] - *a3);
  }
  v13 = *GetMonitorRectForWindow(&v100, v6, (const struct tagWND *)v8);
  v100 = v13;
  CMonitorTopology::MonitorData::LogicalMonitorRect(a5, &v99, (const struct tagWND *)v8);
  bottom = v99.bottom;
  if ( *a3 <= v99.left && a3[1] <= v99.top && a3[2] >= v99.right && a3[3] >= v99.bottom )
  {
    *(__m128i *)a1 = v13;
    WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness((int **)v8, v14, 0LL, 0);
    v48 = *((_DWORD *)a1 + 1) - WindowBordersWithDpiAwareness;
    v49 = WindowBordersWithDpiAwareness + *((_DWORD *)a1 + 2);
    v50 = WindowBordersWithDpiAwareness + *((_DWORD *)a1 + 3);
    *(_DWORD *)a1 -= WindowBordersWithDpiAwareness;
    *((_DWORD *)a1 + 3) = v50;
    *((_DWORD *)a1 + 2) = v49;
    *((_DWORD *)a1 + 1) = v48;
    v51 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v10 = 0;
    }
    if ( v51 || v10 )
    {
      WPP_RECORDER_AND_TRACE_SF_ddddddd(
        WPP_GLOBAL_Control->Logger,
        v51,
        v10,
        (unsigned int)(v50 - v48),
        v90,
        MessageFlags,
        v92,
        MessageGuid);
    }
    return a1;
  }
  *(_OWORD *)a1 = *(_OWORD *)a3;
  v16 = *(_QWORD *)&v8[2].right;
  v17 = *(_WORD *)(v16 + 286);
  v18 = (*(_DWORD *)(v16 + 288) >> 8) & 0x1FF;
  if ( !v17 || (a6 & 0x20) != 0 )
  {
    v17 = *((_WORD *)a5 + 20);
  }
  v19 = *(_QWORD *)(v6 + 40);
  v20 = *(_WORD *)(v19 + 60);
  v102 = v20;
  if ( !v18 && v20 != v17 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v52 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v52 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v53 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v53 = 0;
    }
    if ( v52 || v53 )
    {
      v55 = *(unsigned __int16 *)(v19 + 60);
      v54 = v17;
      LODWORD(v95) = v55;
      *(_DWORD *)v94 = v17;
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v52,
        v53,
        gFullLog,
        5u,
        4u,
        0xEu,
        (GUID *)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
        *(_QWORD *)v94,
        v95);
      v20 = v55;
    }
    else
    {
      v54 = v17;
      v55 = *(unsigned __int16 *)(v19 + 60);
    }
    v56 = *((_DWORD *)a1 + 2) - *(_DWORD *)a1;
    v57 = *((_DWORD *)a1 + 3) - *((_DWORD *)a1 + 1);
    if ( (a6 & 1) != 0
      && (unsigned int)xxxAppAdjustDpiCandidateRect((struct tagWND *)retstr, v20, (RECT *)a1, (struct tagRECT *)a1) )
    {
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
        LODWORD(v96) = *((_DWORD *)a1 + 3) - *((_DWORD *)a1 + 1);
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v58,
          v59,
          (int)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
          5u,
          4u,
          0xFu,
          (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
          v56,
          v57,
          *((_BYTE *)a1 + 8) - *(_BYTE *)a1,
          v96);
      }
    }
    else
    {
      v60 = EngMulDiv(*((_DWORD *)a1 + 2) - *(_DWORD *)a1, v55, v54);
      v61 = *((_DWORD *)a1 + 3) - *((_DWORD *)a1 + 1);
      *((_DWORD *)a1 + 2) = *(_DWORD *)a1 + v60;
      v62 = EngMulDiv(v61, v55, v54);
      *((_DWORD *)a1 + 3) = *((_DWORD *)a1 + 1) + v62;
      v63 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v64 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v64 = 0;
      }
      if ( v63 || v64 )
      {
        LODWORD(v96) = v62;
        WPP_RECORDER_AND_TRACE_SF_dddd(
          WPP_GLOBAL_Control->Logger,
          v63,
          v64,
          *((_DWORD *)a1 + 2) - *(_DWORD *)a1,
          5u,
          4u,
          0x10u,
          (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
          v56,
          v57,
          *((_BYTE *)a1 + 8) - *(_BYTE *)a1,
          v96);
      }
    }
    v6 = a4;
    v8 = retstr;
  }
  v21 = WindowMargins::ReduceRect((struct tagRECT *)&v101, v8, a1, (const struct tagRECT *)v17);
  top = v99.top;
  v23 = bottom - v99.top;
  v24 = *v21;
  left = v99.left;
  v26 = v100.m128i_i32[2] - v100.m128i_i32[0];
  v27 = v100.m128i_i32[3] - v100.m128i_i32[1];
  v28 = v99.right - v99.left;
  v29 = v100.m128i_i32[0] - v99.left;
  v30 = v100.m128i_i32[1] - v99.top;
  *(struct tagRECT *)a1 = v24;
  if ( v26 != v28 || v27 != v23 )
  {
    v29 += ((*(_DWORD *)a1 - left) * (v26 - v28) + v28 / 2) / v28;
    v30 += ((v27 - v23) * (*((_DWORD *)a1 + 1) - top) + v23 / 2) / v23;
  }
  if ( v29 || v30 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v65 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v65 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v66 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v66 = 0;
    }
    if ( v65 || v66 )
    {
      LODWORD(v95) = v30;
      *(_DWORD *)v94 = v29;
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v65,
        v66,
        gFullLog,
        5u,
        4u,
        0x11u,
        (GUID *)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
        *(_QWORD *)v94,
        v95);
    }
    *(_DWORD *)a1 += v29;
    *((_DWORD *)a1 + 2) += v29;
    *((_DWORD *)a1 + 3) += v30;
    *((_DWORD *)a1 + 1) += v30;
  }
  MonitorWorkRectForWindow = GetMonitorWorkRectForWindow(&v101, v6, (const struct tagWND *)v8);
  v32 = *((_DWORD *)a1 + 2);
  v33 = *MonitorWorkRectForWindow;
  v34 = _mm_cvtsi128_si32(_mm_srli_si128(*MonitorWorkRectForWindow, 8));
  v104 = v34;
  if ( v32 > v34 )
  {
    v67 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v68 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v68 = 0;
    }
    if ( v67 || v68 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v67,
        v68,
        (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
        5u,
        4u,
        0x12u,
        (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
    }
    *(_DWORD *)a1 += v34 - *((_DWORD *)a1 + 2);
    v32 = v34;
    *((_DWORD *)a1 + 2) = v34;
  }
  v35 = _mm_cvtsi128_si32(v33);
  v97 = v35;
  if ( *(_DWORD *)a1 < v35 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v69 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v69 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v70 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v70 = 0;
    }
    if ( v69 || v70 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v69,
        v70,
        (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
        5u,
        4u,
        0x13u,
        (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
    }
    *((_DWORD *)a1 + 2) += v35 - *(_DWORD *)a1;
    v32 = *((_DWORD *)a1 + 2);
    *(_DWORD *)a1 = v35;
  }
  v36 = _mm_cvtsi128_si32(_mm_srli_si128(v33, 12));
  if ( *((_DWORD *)a1 + 3) > v36 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v71 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v71 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v72 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v72 = 0;
    }
    if ( v71 || v72 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v71,
        v72,
        (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
        5u,
        4u,
        0x14u,
        (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
    }
    v32 = *((_DWORD *)a1 + 2);
    v73 = v36 - *((_DWORD *)a1 + 3);
    *((_DWORD *)a1 + 2) = v32;
    *((_DWORD *)a1 + 1) += v73;
    *((_DWORD *)a1 + 3) = v36;
  }
  v37 = _mm_cvtsi128_si32(_mm_srli_si128(v33, 4));
  v98 = v37;
  if ( *((_DWORD *)a1 + 1) < v37 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v74 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v74 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v75 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v75 = 0;
    }
    if ( v74 || v75 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v74,
        v75,
        (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
        5u,
        4u,
        0x15u,
        (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
    }
    v32 = *((_DWORD *)a1 + 2);
    *((_DWORD *)a1 + 3) += v37 - *((_DWORD *)a1 + 1);
    *((_DWORD *)a1 + 2) = v32;
    *((_DWORD *)a1 + 1) = v37;
  }
  if ( (*(_BYTE *)(*(_QWORD *)&v8[2].right + 30LL) & 4) != 0 )
  {
    if ( v32 > v34 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v76 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v76 = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v77 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v77 = 0;
      }
      if ( v76 || v77 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v76,
          v77,
          (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
          5u,
          4u,
          0x16u,
          (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
      }
      *((_DWORD *)a1 + 2) = v34;
    }
    v39 = *((_DWORD *)a1 + 3);
    if ( v39 > v36 )
    {
      v78 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v79 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v79 = 0;
      }
      if ( v78 || v79 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v78,
          v79,
          (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
          5u,
          4u,
          0x17u,
          (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
      }
      *((_DWORD *)a1 + 3) = v36;
      v39 = v36;
    }
    v40 = *((_DWORD *)a1 + 2) - *(_DWORD *)a1;
    v41 = v39 - *((_DWORD *)a1 + 1);
    v43 = a6 & 0x10;
    v44 = a6 & 4;
    v45 = a6 & 8;
    v106 = v43;
    v46 = a6 & 2;
    if ( v46 )
    {
      *(_DWORD *)a1 = v97;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || (v80 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v80 = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v81 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v81 = 0;
      }
      if ( v80 || v81 )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v80,
          v81,
          (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
          5u,
          4u,
          0x18u,
          (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
      }
      if ( !v45 )
      {
        *((_DWORD *)a1 + 2) = v40 + *(_DWORD *)a1;
LABEL_192:
        v43 = v106;
LABEL_33:
        v37 = v98;
        if ( v44 )
        {
          *((_DWORD *)a1 + 1) = v98;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || (v84 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v84 = 0;
          }
          if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || (v85 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
          {
            v85 = 0;
          }
          if ( v84 || v85 )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v84,
              v85,
              (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
              5u,
              4u,
              0x1Au,
              (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
          }
          if ( !v106 )
          {
            *((_DWORD *)a1 + 3) = v41 + *((_DWORD *)a1 + 1);
            goto LABEL_35;
          }
        }
        else if ( !v43 )
        {
LABEL_35:
          v8 = retstr;
          v35 = v97;
          v34 = v104;
          goto LABEL_25;
        }
        *((_DWORD *)a1 + 3) = v36;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v86 = 1, WPP_GLOBAL_Control->Level < 5u) )
        {
          v86 = 0;
        }
        if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v87 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v87 = 0;
        }
        if ( v86 || v87 )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v86,
            v87,
            (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
            5u,
            4u,
            0x1Bu,
            (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
        }
        if ( !v44 )
        {
          *((_DWORD *)a1 + 1) = *((_DWORD *)a1 + 3) - v41;
        }
        goto LABEL_35;
      }
    }
    else if ( !v45 )
    {
      goto LABEL_33;
    }
    *((_DWORD *)a1 + 2) = v104;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v82 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v82 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v83 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v83 = 0;
    }
    if ( v82 || v83 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v82,
        v83,
        (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
        5u,
        4u,
        0x19u,
        (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
    }
    if ( !v46 )
    {
      *(_DWORD *)a1 = *((_DWORD *)a1 + 2) - v40;
    }
    goto LABEL_192;
  }
LABEL_25:
  *(struct tagRECT *)a1 = *WindowMargins::ExtendRect((struct tagRECT *)&v101, v8, a1, (const struct tagRECT *)v102);
  if ( (*(_BYTE *)(*(_QWORD *)&v8[2].right + 30LL) & 4) != 0
    && *(_DWORD *)a1 <= v35
    && *((_DWORD *)a1 + 1) <= v37
    && *((_DWORD *)a1 + 2) >= v34
    && *((_DWORD *)a1 + 3) >= v36 )
  {
    v88 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v89 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v89 = 0;
    }
    if ( v88 || v89 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v88,
        v89,
        (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
        5u,
        4u,
        0x1Cu,
        (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
    }
    *(__m128i *)a1 = v33;
    ++*(_DWORD *)a1;
    --*((_DWORD *)a1 + 2);
    ++*((_DWORD *)a1 + 1);
    --*((_DWORD *)a1 + 3);
  }
  return a1;
}
