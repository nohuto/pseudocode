/*
 * XREFs of ?xxxMigrateWindowHandler@CallShell@@YA_NPEAUtagWND@@W4_SHELL_MIGRATE_WINDOW_REASON@@AEBUtagRECT@@2GU4@PEAUtagMONITOR@@PEAU4@PEAW4State@AdvancedWindowPos@@PEAK@Z
 * Callers:
 *     ?xxxRestoreToPosAndState@AdvancedWindowPos@@YA_NPEAUtagWND@@AEBUMonitorData@CMonitorTopology@@W4State@1@UtagRECT@@3W4ApplyOption@1@PEAK@Z
 *     _anonymous_namespace_::xxxMigrateWindowCheckpoint
 *     _anonymous_namespace_::xxxMigrateWindowPosition
 * Callees:
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::xxxCallIAMWindowManagementHandler
 *     IntersectRect
 *     memset_0
 *     ScaleDPIRect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_dddddd
 *     WPP_RECORDER_AND_TRACE_SF_qs
 *     WPP_RECORDER_AND_TRACE_SF_s
 */

char __fastcall CallShell::xxxMigrateWindowHandler(
        struct tagRECT *a1,
        int a2,
        __int64 *a3,
        __int64 *a4,
        unsigned __int16 a5,
        struct tagWND *a6,
        __int64 a7,
        __m128i *a8,
        int *a9,
        int *a10)
{
  struct tagRECT v14; // xmm6
  __int64 v15; // rax
  unsigned __int16 v16; // cx
  __int128 v17; // xmm0
  __int64 v18; // r9
  __int64 v19; // rcx
  char v20; // si
  char v21; // dl
  const char *v22; // rax
  char v23; // dl
  char v24; // r8
  char v25; // dl
  char v26; // r8
  char v27; // dl
  char v28; // r8
  char v29; // dl
  char v30; // r8
  char v31; // dl
  int v32; // ecx
  int v33; // eax
  char v34; // dl
  const char *v35; // rax
  __m128i v37; // xmm6
  char v38; // dl
  BOOL v39; // ebx
  __int64 v40; // rcx
  int v41; // ecx
  const char *v42; // rax
  __int64 v43; // [rsp+48h] [rbp-C0h]
  __int64 v44; // [rsp+50h] [rbp-B8h]
  __int64 v45; // [rsp+58h] [rbp-B0h]
  __int64 v46; // [rsp+60h] [rbp-A8h]
  __int64 v47; // [rsp+68h] [rbp-A0h]
  __int64 rcSrc2; // [rsp+70h] [rbp-98h]
  RECT rcSrc2_8; // [rsp+78h] [rbp-90h] BYREF
  __m128i *v50; // [rsp+88h] [rbp-80h]
  __int64 v51; // [rsp+98h] [rbp-70h] BYREF
  int v52; // [rsp+A0h] [rbp-68h]
  int v53; // [rsp+A8h] [rbp-60h]
  int v54; // [rsp+ACh] [rbp-5Ch]
  __int128 v55; // [rsp+B0h] [rbp-58h]
  unsigned __int16 v56; // [rsp+C0h] [rbp-48h]
  struct tagRECT v57; // [rsp+C4h] [rbp-44h]
  __m128i v58; // [rsp+D4h] [rbp-34h]
  unsigned __int16 v59; // [rsp+E4h] [rbp-24h]
  RECT v60; // [rsp+E8h] [rbp-20h]
  int v61; // [rsp+F8h] [rbp-10h]
  tagRECT rcDst; // [rsp+108h] [rbp+0h] BYREF
  RECT rcSrc1; // [rsp+118h] [rbp+10h] BYREF

  *a9 = 3;
  v50 = a8;
  *a8 = 0LL;
  v14 = *WindowMargins::ReduceRect(&rcDst, a1, a6, (const struct tagRECT *)a5);
  v15 = *(_QWORD *)&a1[2].right;
  rcSrc2_8 = v14;
  v16 = (*(_DWORD *)(v15 + 288) >> 8) & 0x1FF;
  if ( v16 )
  {
    ScaleDPIRect(&rcSrc2_8, (__m128i *)&rcSrc2_8, a5, v16, *a3, *a4);
    v14 = rcSrc2_8;
  }
  memset_0(&v51, 0, 0x68uLL);
  v17 = *(_OWORD *)a3;
  v18 = *(_QWORD *)&a1->left;
  v54 = *a10;
  v55 = v17;
  v52 = 3;
  v51 = v18;
  v19 = *(_QWORD *)(a7 + 40);
  v53 = a2;
  v56 = a5;
  v57 = v14;
  v58 = *(__m128i *)(v19 + 44);
  v59 = *(_WORD *)(v19 + 60);
  v60 = 0LL;
  v61 = 3;
  v20 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v21 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v21 = 0;
  }
  if ( v21 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    if ( a2 )
    {
      v22 = "programmatic";
      if ( a2 != 1 )
      {
        v22 = "restore from minimize";
      }
    }
    else
    {
      v22 = "recalc";
    }
    WPP_RECORDER_AND_TRACE_SF_qs(
      WPP_GLOBAL_Control->Logger,
      v21,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      4u,
      4u,
      0x1Au,
      (GUID *)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
      v18,
      v22);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v23 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v23 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v24 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v24 = 0;
  }
  if ( v23 || v24 )
  {
    LODWORD(v44) = DWORD1(v55);
    LODWORD(v43) = v55;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v23,
      v24,
      gFullLog,
      5u,
      4u,
      0x1Bu,
      (GUID *)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
      v43,
      v44,
      DWORD2(v55),
      HIDWORD(v55),
      DWORD2(v55) - (_DWORD)v55,
      HIDWORD(v55) - DWORD1(v55));
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v25 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v26 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v26 = 0;
  }
  if ( v25 || v26 )
  {
    LODWORD(rcSrc2) = v58.m128i_i32[3] - v58.m128i_i32[1];
    LODWORD(v47) = v58.m128i_i32[2] - v58.m128i_i32[0];
    LODWORD(v46) = v58.m128i_i32[3];
    LODWORD(v45) = v58.m128i_i32[2];
    LODWORD(v44) = v58.m128i_i32[1];
    LODWORD(v43) = v58.m128i_i32[0];
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v25,
      v26,
      gFullLog,
      5u,
      4u,
      0x1Cu,
      (GUID *)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
      v43,
      v44,
      v45,
      v46,
      v47,
      rcSrc2);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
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
    LODWORD(v44) = v59;
    LODWORD(v43) = v56;
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v27,
      v28,
      gFullLog,
      5u,
      4u,
      0x1Du,
      (GUID *)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
      v43,
      v44);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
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
    LODWORD(rcSrc2) = v57.bottom - v57.top;
    LODWORD(v47) = v57.right - v57.left;
    LODWORD(v46) = v57.bottom;
    LODWORD(v45) = v57.right;
    LODWORD(v44) = v57.top;
    LODWORD(v43) = v57.left;
    WPP_RECORDER_AND_TRACE_SF_dddddd(
      WPP_GLOBAL_Control->Logger,
      v29,
      v30,
      gFullLog,
      5u,
      4u,
      0x1Eu,
      (GUID *)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
      v43,
      v44,
      v45,
      v46,
      v47,
      rcSrc2);
  }
  if ( (unsigned int)anonymous_namespace_::xxxCallIAMWindowManagementHandler((__int64)&v51, 0) )
  {
    v32 = v61;
    if ( v61 != 2 )
    {
      if ( v61 > 3 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v20 = 0;
        }
        if ( v20 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v43) = v61;
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v20,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            gFullLog,
            2u,
            4u,
            0x21u,
            (GUID *)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
            v43);
        }
        return 0;
      }
      v33 = v54;
      *a9 = v61;
      *a10 = v33;
      if ( v32 == 3 )
      {
        v37 = (__m128i)v60;
        rcSrc2_8 = (RECT)v58;
        rcSrc1 = v60;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v38 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v38 = 0;
        }
        if ( v38 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          LODWORD(rcSrc2) = v60.bottom - v60.top;
          LODWORD(v47) = v60.right - v60.left;
          LODWORD(v46) = v60.bottom;
          LODWORD(v45) = v60.right;
          LODWORD(v44) = v60.top;
          LODWORD(v43) = v60.left;
          WPP_RECORDER_AND_TRACE_SF_dddddd(
            WPP_GLOBAL_Control->Logger,
            v38,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            gFullLog,
            4u,
            4u,
            0x23u,
            (GUID *)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
            v43,
            v44,
            v45,
            v46,
            v47,
            rcSrc2);
        }
        rcDst = 0LL;
        v39 = IsRectEmptyInl(&rcSrc1);
        if ( v39 || !IntersectRect(&rcDst, &rcSrc1, &rcSrc2_8) )
        {
          goto LABEL_116;
        }
        v40 = *(_QWORD *)&rcDst.left - v37.m128i_i64[0];
        if ( *(_QWORD *)&rcDst.left == v37.m128i_i64[0] )
        {
          v40 = *(_QWORD *)&rcDst.right - *(_QWORD *)&rcSrc1.right;
        }
        if ( v40 )
        {
LABEL_116:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v20 = 0;
          }
          if ( v20 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v42 = "rect is empty";
            if ( !v39 )
            {
              v42 = "rect not contained by work area";
            }
            WPP_RECORDER_AND_TRACE_SF_s(
              WPP_GLOBAL_Control->Logger,
              v20,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              gFullLog,
              2u,
              4u,
              0x24u,
              (GUID *)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
              v42);
          }
          return 0;
        }
        v41 = v37.m128i_i32[0] == rcSrc2_8.left;
        if ( _mm_cvtsi128_si32(_mm_srli_si128(v37, 4)) == rcSrc2_8.top )
        {
          ++v41;
        }
        if ( rcSrc1.right == rcSrc2_8.right )
        {
          ++v41;
        }
        if ( _mm_cvtsi128_si32(_mm_srli_si128(v37, 12)) == rcSrc2_8.bottom )
        {
          ++v41;
        }
        if ( (unsigned int)(v41 - 2) > 1 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v20 = 0;
          }
          if ( v20 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v43) = v41;
            WPP_RECORDER_AND_TRACE_SF_d(
              WPP_GLOBAL_Control->Logger,
              v20,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              gFullLog,
              2u,
              4u,
              0x25u,
              (GUID *)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
              v43);
          }
          return 0;
        }
        *v50 = v37;
      }
      else
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || (v34 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v34 = 0;
        }
        if ( v34 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          if ( v32 )
          {
            v35 = "maximized";
            if ( v32 != 1 )
            {
              v35 = "minimized";
            }
          }
          else
          {
            v35 = "restored";
          }
          WPP_RECORDER_AND_TRACE_SF_s(
            WPP_GLOBAL_Control->Logger,
            v34,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            gFullLog,
            4u,
            4u,
            0x22u,
            (GUID *)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
            v35);
        }
      }
      return 1;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v20 = 0;
    }
    if ( v20 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        (__int64)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
        2u,
        4u,
        0x20u,
        (LPGUID)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
      || (v31 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v31 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v20 = 0;
    }
    if ( v31 || v20 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v31,
        v20,
        (__int64)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids,
        5u,
        4u,
        0x1Fu,
        (LPGUID)&WPP_8ba1c0058de53c07630bf97a274bc62e_Traceguids);
    }
  }
  return 0;
}
