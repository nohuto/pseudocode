/*
 * XREFs of _anonymous_namespace_::xxxMigrateWindowCheckpoint
 * Callers:
 *     ?MigrateCheckpoint@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUtagMONITOR@@@Z
 *     ?xxxMigrateWindow@AdvancedWindowPos@@YA?AW4MigrateWindowResult@@PEAUtagWND@@PEAUtagMONITOR@@AEBVCMonitorTopology@@W4MigrateWindowOptions@@PEAK@Z
 * Callees:
 *     ?ExtendRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?LogicalWorkArea@MonitorData@CMonitorTopology@@QEBA?AUtagRECT@@PEBUtagWND@@@Z
 *     ?MonitorDataFromRect@CMonitorTopology@@QEBAPEBUMonitorData@1@PEBUtagWND@@UtagRECT@@@Z
 *     ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEAUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetArrangedOptions
 *     _anonymous_namespace_::xxxNormalizeRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 */

__int64 __fastcall anonymous_namespace_::xxxMigrateWindowCheckpoint(
        struct tagWND *a1,
        struct tagRECT *a2,
        __int64 a3,
        CMonitorTopology *a4,
        char a5,
        int *a6)
{
  unsigned int v8; // r13d
  char v10; // di
  char v11; // r14
  _DWORD *v12; // rax
  struct tagRECT v13; // xmm0
  CMonitorTopology::MonitorData *v14; // rax
  char v15; // r14
  __m128i v16; // xmm6
  __m128i v17; // xmm0
  struct tagRECT *v18; // r14
  const struct CMonitorTopology::MonitorData *v19; // rsi
  char v20; // dl
  char v21; // r8
  LONG left; // ecx
  unsigned int v23; // ecx
  char v24; // dl
  char v26; // dl
  char v27; // dl
  char ArrangedOptions; // al
  __m128i v29; // xmm6
  __m128i v30; // xmm0
  unsigned __int16 v31; // [rsp+28h] [rbp-B9h]
  char v32[8]; // [rsp+48h] [rbp-99h]
  int v33; // [rsp+48h] [rbp-99h]
  __int64 v34; // [rsp+50h] [rbp-91h]
  char v35[4]; // [rsp+50h] [rbp-91h]
  __int64 v36; // [rsp+58h] [rbp-89h]
  char v37[4]; // [rsp+58h] [rbp-89h]
  __int64 v38; // [rsp+60h] [rbp-81h]
  char v39[4]; // [rsp+60h] [rbp-81h]
  __int64 v40; // [rsp+68h] [rbp-79h]
  int v41; // [rsp+68h] [rbp-79h]
  __int64 v42; // [rsp+70h] [rbp-71h]
  int v43; // [rsp+70h] [rbp-71h]
  __int64 v44; // [rsp+78h] [rbp-69h] BYREF
  __int64 v45; // [rsp+80h] [rbp-61h] BYREF
  struct tagRECT v46; // [rsp+88h] [rbp-59h] BYREF
  int v47; // [rsp+98h] [rbp-49h]
  int *v48; // [rsp+A0h] [rbp-41h]
  char v49[16]; // [rsp+A8h] [rbp-39h] BYREF
  struct tagRECT v50; // [rsp+B8h] [rbp-29h] BYREF

  v45 = a3;
  v48 = a6;
  v8 = 0;
  v10 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v11 = 0;
  }
  if ( v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v12 = *(_DWORD **)(a3 + 40);
    v43 = v12[10] - v12[8];
    v41 = v12[9] - v12[7];
    *(_DWORD *)v39 = v12[10];
    *(_DWORD *)v37 = v12[9];
    *(_DWORD *)v35 = v12[8];
    v33 = v12[7];
    LODWORD(v44) = 33;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v11,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      4u,
      0x21u,
      (GUID *)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
      v33,
      *(_DWORD *)v35,
      *(_DWORD *)v37,
      *(_DWORD *)v39,
      v41,
      v43,
      v44,
      v45);
  }
  v13 = *a2;
  a2[3].left &= ~0x20u;
  v46 = v13;
  v14 = CMonitorTopology::MonitorDataFromRect(a4, a1, &v46);
  v15 = 0;
  if ( v14 )
  {
    v16 = *(__m128i *)anonymous_namespace_::xxxNormalizeRect(
                        (struct tagWND *)&v46,
                        (struct tagRECT *)a1,
                        &a2->left,
                        v45,
                        v14,
                        0);
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
    {
      v15 = WPP_GLOBAL_Control->Level >= 4u;
    }
    if ( v15 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v47 = 34;
      v17 = _mm_srli_si128(v16, 8);
      LODWORD(v42) = v17.m128i_i32[1] - v16.m128i_i32[1];
      LODWORD(v40) = _mm_cvtsi128_si32(v17) - v16.m128i_i32[0];
      LODWORD(v38) = v17.m128i_i32[1];
      LODWORD(v36) = _mm_cvtsi128_si32(v17);
      LODWORD(v34) = v16.m128i_i32[1];
      *(_DWORD *)v32 = v16.m128i_i32[0];
      WPP_RECORDER_AND_TRACE_SF_dddddd(
        WPP_GLOBAL_Control->Logger,
        v15,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        4u,
        4u,
        0x22u,
        (GUID *)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
        *(_QWORD *)v32,
        v34,
        v36,
        v38,
        v40,
        v42);
    }
    *a2 = (struct tagRECT)v16;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) == 0 )
  {
    return 0LL;
  }
  if ( (a2[3].left & 0x18) == 0 )
  {
    return 0LL;
  }
  v18 = a2 + 1;
  v46 = a2[1];
  v19 = CMonitorTopology::MonitorDataFromRect(a4, a1, &v46);
  if ( !v19 )
  {
    return 0LL;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v20 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v21 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v21 = 0;
  }
  if ( v20 || v21 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v20,
      v21,
      (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
      5u,
      4u,
      0x23u,
      (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
  }
  LODWORD(v44) = 0;
  *(_OWORD *)v49 = 0LL;
  CMonitorTopology::MonitorData::LogicalWorkArea(v19, &v50, a1);
  if ( (a5 & 1) != 0 )
  {
    v31 = *((_WORD *)v19 + 20);
    v46 = *v18;
    if ( CallShell::xxxMigrateWindowHandler(
           (struct tagRECT *)a1,
           2,
           (__int64 *)v19 + 3,
           (__int64 *)&v50.left,
           v31,
           (struct tagWND *)&v46,
           v45,
           (__m128i *)v49,
           (int *)&v44,
           v48) )
    {
      v8 = 1;
      switch ( (_DWORD)v44 )
      {
        case 0:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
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
              (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
              4u,
              4u,
              0x26u,
              (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
          }
          a2[3].left &= 0xFFFFFFE5;
          return 1LL;
        case 1:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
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
              (__int64)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
              4u,
              4u,
              0x25u,
              (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids);
          }
          a2[3].left = a2[3].left & 0xFFFFFFE5 | 2;
          return 1LL;
        case 3:
          left = a2[3].left;
          if ( *((_DWORD *)v19 + 6) == *(_DWORD *)v49 )
          {
            v23 = left & 0xFFFFFFE7 | 8;
          }
          else if ( *((_DWORD *)v19 + 8) == *(_DWORD *)&v49[8] )
          {
            v23 = left & 0xFFFFFFE7 | 0x10;
          }
          else
          {
            v23 = left | 0x18;
          }
          a2[3].left = v23;
          PhysicalToLogicalDPIRect(
            (__int64)v49,
            (__int64)v49,
            *(unsigned int *)(*((_QWORD *)a1 + 5) + 288LL),
            (__int64)&v45);
          *(struct tagRECT *)v49 = *WindowMargins::ExtendRect(
                                      &v46,
                                      (struct tagRECT *)a1,
                                      (const struct tagWND *)v49,
                                      (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)(v45 + 40) + 60LL));
          *v18 = *(struct tagRECT *)v49;
          v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          if ( v24 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v38) = *(_DWORD *)&v49[12];
            WPP_RECORDER_AND_TRACE_SF_dddd(
              WPP_GLOBAL_Control->Logger,
              v24,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              *(int *)&v49[12],
              4u,
              4u,
              0x24u,
              (LPGUID)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
              v49[0],
              v49[4],
              v49[8],
              v38);
          }
          return 1LL;
      }
    }
  }
  ArrangedOptions = anonymous_namespace_::GetArrangedOptions((struct tagWND *)&a2[1], (struct tagRECT *)a1, v19);
  v29 = *(__m128i *)anonymous_namespace_::xxxNormalizeRect(
                      (struct tagWND *)&v46,
                      (struct tagRECT *)a1,
                      &a2[1].left,
                      v45,
                      v19,
                      ArrangedOptions);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v10 = 0;
  }
  if ( v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v30 = _mm_srli_si128(v29, 8);
    LODWORD(v42) = v30.m128i_i32[1] - v29.m128i_i32[1];
    LODWORD(v40) = _mm_cvtsi128_si32(v30) - v29.m128i_i32[0];
    LODWORD(v38) = v30.m128i_i32[1];
    LODWORD(v36) = _mm_cvtsi128_si32(v30);
    LODWORD(v34) = v29.m128i_i32[1];
    *(_DWORD *)v32 = v29.m128i_i32[0];
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v10,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      4u,
      0x27u,
      (GUID *)&WPP_8482559141b533a3203925fe2b840c7c_Traceguids,
      *(_QWORD *)v32,
      v34,
      v36,
      v38,
      v40,
      v42);
  }
  *v18 = (struct tagRECT)v29;
  return v8;
}
