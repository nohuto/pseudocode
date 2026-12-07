/*
 * XREFs of ?CalculateWindowMargins@CWindowMarginProp@WindowMargins@@QEAA?AUFRAME_MARGIN@@PEBUtagWND@@IW4MarginsFor@?A0x67ef0edd@2@@Z
 * Callers:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     WindowMargins::_anonymous_namespace_::GetWindowMargins
 * Callees:
 *     ?_GetWindowCompositionInfo@@YAHPEBUtagWND@@PEAUWINDOWCOMPOSITIONINFO@@@Z
 *     ?CalculateContentRect@@YA?AUtagRECT@@PEBUtagWND@@PEAH@Z
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IsWDAGContainer@@YAHXZ
 *     __security_check_cookie
 *     GetWindowDpiLastNotify
 *     memset_0
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_dddd
 *     WPP_RECORDER_AND_TRACE_SF_qs
 *     WPP_RECORDER_AND_TRACE_SF_qsdddd
 *     WPP_RECORDER_AND_TRACE_SF_sqddddd
 */

__int16 *__fastcall WindowMargins::CWindowMarginProp::CalculateWindowMargins(
        __int64 a1,
        __int16 *a2,
        const struct tagWND *a3,
        unsigned int a4,
        int a5)
{
  char v5; // si
  __int64 v9; // r9
  __int64 v10; // rcx
  int v11; // eax
  bool v12; // zf
  __m128i *v13; // rax
  _DWORD *v14; // rcx
  int v15; // r9d
  unsigned int v16; // ebp
  int v17; // r10d
  int v18; // r14d
  int v19; // r14d
  unsigned __int64 v20; // xmm0_8
  int v21; // r9d
  INT v22; // r10d
  unsigned int WindowDpiLastNotify; // ebp
  char v24; // dl
  char v25; // r8
  __int64 v26; // rdx
  __int64 v27; // r8
  int **v28; // r14
  __int64 v29; // rdx
  __int64 v30; // r8
  int v31; // ebx
  char v32; // dl
  char v33; // r8
  int v34; // ecx
  int v35; // eax
  __int16 v36; // ax
  int v37; // ecx
  int v38; // eax
  __int16 v39; // ax
  int v40; // ecx
  int v41; // eax
  __int16 v42; // ax
  int v43; // ecx
  int v44; // eax
  _QWORD *ThreadWin32Thread; // rax
  __int64 v46; // rbx
  __int64 *v47; // rax
  __int64 v48; // rbx
  __int64 *v49; // rax
  __int64 v50; // rdx
  __int64 v51; // r8
  __int64 *v52; // r14
  __int64 v53; // rcx
  int v54; // eax
  char v55; // dl
  const char *v56; // rdi
  WPP_TRACE_CONTROL_BLOCK *v57; // rcx
  char v58; // dl
  __int64 v60; // rax
  char v61; // r9
  int v62; // r11d
  char v63; // r8
  char v64; // dl
  char v65; // r8
  USHORT v66; // r8
  const char *v67; // rax
  const char *v68; // rax
  char v69; // r8
  INT WindowBordersWithDpiAwareness; // ebx
  unsigned __int16 ScaledLogPixels; // ax
  char v72; // dl
  char v73; // r8
  INT v74; // ebx
  __int16 v75; // ax
  INT v76; // ecx
  __int16 v77; // ax
  INT v78; // ecx
  __int16 v79; // ax
  INT v80; // ecx
  int v81; // [rsp+20h] [rbp-128h]
  ULONG MessageFlags; // [rsp+28h] [rbp-120h]
  int v83; // [rsp+30h] [rbp-118h]
  int MessageGuid; // [rsp+38h] [rbp-110h]
  char v85[8]; // [rsp+40h] [rbp-108h]
  char v86[8]; // [rsp+48h] [rbp-100h]
  int v88; // [rsp+88h] [rbp-C0h]
  INT v89; // [rsp+8Ch] [rbp-BCh]
  INT v90; // [rsp+90h] [rbp-B8h]
  INT a; // [rsp+94h] [rbp-B4h]
  __int16 v93; // [rsp+9Ch] [rbp-ACh]
  struct tagRECT v94; // [rsp+A0h] [rbp-A8h] BYREF
  _BYTE v95[4]; // [rsp+B0h] [rbp-98h] BYREF
  int v96; // [rsp+B4h] [rbp-94h]

  v5 = 1;
  if ( a5 == 1 && (*(_BYTE *)(*((_QWORD *)a3 + 5) + 31LL) & 1) != 0 && (unsigned int)IsWDAGContainer() )
  {
    v64 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
       && WPP_GLOBAL_Control->Level >= 5u;
    v65 = *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v64 || v65 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v64,
        v65,
        11LL,
        5u,
        0x15u,
        0xBu,
        (LPGUID)&WPP_96908661ae193f2a313f40ac3be36134_Traceguids);
    }
    goto LABEL_10;
  }
  memset_0(v95, 0, 0x40uLL);
  if ( !(unsigned int)_GetWindowCompositionInfo(a3, (struct WINDOWCOMPOSITIONINFO *)v95)
    || (v10 = *((_QWORD *)a3 + 5), v11 = *(_DWORD *)(v10 + 24), (v11 & 0x80000) != 0) && (v11 & 0x20000000) == 0
    || (v95[0] & 1) != 0
    || (v96
      ? (v12 = v96 == 2)
      : (v12 = ((unsigned __int8)~(*(_BYTE *)(v10 + 30) >> 2) & ((*(_BYTE *)(v10 + 30) & 0xC0) != 0xC0)) == 0),
        !v12) )
  {
    v57 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
      || (v58 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v58 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v5 = 0;
    }
    if ( !v58 && !v5 )
    {
      goto LABEL_85;
    }
    v66 = 12;
    goto LABEL_200;
  }
  if ( (gHighContrast[4] & 1) != 0 )
  {
    v57 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
      || (v58 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v58 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v5 = 0;
    }
    if ( !v58 && !v5 )
    {
      goto LABEL_85;
    }
    v66 = 13;
LABEL_200:
    WPP_RECORDER_AND_TRACE_SF_(
      v57->Logger,
      v58,
      v5,
      v9,
      5u,
      0x15u,
      v66,
      (LPGUID)&WPP_96908661ae193f2a313f40ac3be36134_Traceguids);
LABEL_85:
    *(_QWORD *)a2 = 0LL;
    return a2;
  }
LABEL_10:
  v13 = (__m128i *)CalculateContentRect(&v94, a3, 0LL);
  v14 = (_DWORD *)*((_QWORD *)a3 + 5);
  v88 = 0;
  v15 = v14[24];
  v16 = v14[72];
  v17 = v14[25];
  v18 = _mm_cvtsi128_si32(*v13);
  v94 = (struct tagRECT)*v13;
  v19 = v18 - v14[22];
  v20 = _mm_srli_si128((__m128i)v94, 8).m128i_u64[0];
  a = v19;
  v21 = v15 - v20;
  v22 = v17 - HIDWORD(v20);
  v89 = v21;
  v90 = v22;
  if ( (v16 & 0xF) == 3 )
  {
    WindowDpiLastNotify = (v16 >> 8) & 0x1FF;
  }
  else if ( (v14[58] & 0x400) != 0 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a3);
  }
  else if ( (v16 & 0xF) == 0
         && (v60 = *(_QWORD *)(*((_QWORD *)a3 + 2) + 464LL)) != 0
         && (*(_DWORD *)(**(_QWORD **)(v60 + 8) + 64LL) & 1) != 0 )
  {
    WindowDpiLastNotify = 96;
  }
  else
  {
    WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a3 + 2) + 432LL) + 284LL);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
    || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v24 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v25 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v25 = 0;
  }
  if ( v24 || v25 )
  {
    WPP_RECORDER_AND_TRACE_SF_dddd(
      WPP_GLOBAL_Control->Logger,
      v24,
      v25,
      v21,
      5u,
      0x15u,
      0xEu,
      (LPGUID)&WPP_96908661ae193f2a313f40ac3be36134_Traceguids,
      v19,
      v21,
      v22,
      WindowDpiLastNotify);
  }
  v93 = EngMulDiv(1, a4, 96);
  if ( a5 == 1 )
  {
    v28 = (int **)a3;
    v26 = *((_QWORD *)a3 + 5);
    if ( (*(_BYTE *)(v26 + 31) & 1) != 0 )
    {
      v62 = v94.top - *(_DWORD *)(v26 + 92);
      v88 = v62;
      v93 = 0;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
        || (LOBYTE(v26) = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        LOBYTE(v26) = 0;
      }
      if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v63 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v63 = 0;
      }
      if ( (_BYTE)v26 || v63 )
      {
        *(_DWORD *)v85 = v62;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v26,
          v63,
          gFullLog,
          5u,
          0x15u,
          0xFu,
          (GUID *)&WPP_96908661ae193f2a313f40ac3be36134_Traceguids,
          *(_QWORD *)v85);
      }
    }
  }
  else
  {
    v27 = 0LL;
    if ( !a5 )
    {
      v61 = *(_BYTE *)(*((_QWORD *)a3 + 5) + 31LL);
      if ( (v61 & 0x21) != 0 )
      {
        if ( *(_BYTE *)(a1 + 24) )
        {
          WindowDpiLastNotify = *(_DWORD *)(a1 + 40);
          a = *(_DWORD *)(a1 + 28);
          v89 = *(_DWORD *)(a1 + 32);
          v90 = *(_DWORD *)(a1 + 36);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
            || (LOBYTE(v26) = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            LOBYTE(v26) = 0;
          }
          if ( *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED
            && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            LOBYTE(v27) = 1;
          }
          if ( (_BYTE)v26 || (_BYTE)v27 )
          {
            v67 = "Maximized";
            if ( (v61 & 1) == 0 )
            {
              v67 = "Minimized";
            }
            *(_DWORD *)&v86[4] = HIDWORD(v67);
            *(_QWORD *)v85 = *(_QWORD *)a3;
            WPP_RECORDER_AND_TRACE_SF_qsdddd(
              WPP_GLOBAL_Control->Logger,
              v26,
              v27,
              (__int64)"Minimized",
              v81,
              MessageFlags,
              v83,
              MessageGuid);
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
            || (LOBYTE(v26) = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            LOBYTE(v26) = 0;
          }
          if ( (_BYTE)v26 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v68 = "Maximized";
            if ( (v61 & 1) == 0 )
            {
              v68 = "Minimized";
            }
            WPP_RECORDER_AND_TRACE_SF_qs(
              WPP_GLOBAL_Control->Logger,
              v26,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              gFullLog,
              2u,
              0x15u,
              0x11u,
              (GUID *)&WPP_96908661ae193f2a313f40ac3be36134_Traceguids,
              *(_QWORD *)a3,
              v68);
          }
        }
      }
      else
      {
        *(_DWORD *)(a1 + 32) = v89;
        *(_DWORD *)(a1 + 36) = v90;
        *(_DWORD *)(a1 + 28) = v19;
        *(_DWORD *)(a1 + 40) = WindowDpiLastNotify;
        *(_BYTE *)(a1 + 24) = 1;
      }
    }
    v28 = (int **)a3;
  }
  LOBYTE(v27) = 1;
  LOWORD(v28) = GetWindowBordersWithDpiAwareness(v28, v26, v27, a4);
  if ( WindowDpiLastNotify == a4 )
  {
    LODWORD(v28) = (__int16)v28;
  }
  else
  {
    LOBYTE(v29) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
               && WPP_GLOBAL_Control->Level >= 5u;
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v69 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v69 = 0;
    }
    if ( (_BYTE)v29 || v69 )
    {
      *(_DWORD *)v86 = a4;
      *(_DWORD *)v85 = WindowDpiLastNotify;
      WPP_RECORDER_AND_TRACE_SF_dd(
        WPP_GLOBAL_Control->Logger,
        v29,
        v69,
        gFullLog,
        5u,
        0x15u,
        0x12u,
        (GUID *)&WPP_96908661ae193f2a313f40ac3be36134_Traceguids,
        *(_QWORD *)v85,
        *(_QWORD *)v86);
    }
    LOBYTE(v30) = 1;
    WindowBordersWithDpiAwareness = (__int16)GetWindowBordersWithDpiAwareness((int **)a3, v29, v30, WindowDpiLastNotify);
    LODWORD(v28) = (__int16)v28;
    a = EngMulDiv(a, (__int16)v28, WindowBordersWithDpiAwareness);
    v89 = EngMulDiv(v89, (__int16)v28, WindowBordersWithDpiAwareness);
    v90 = EngMulDiv(v90, (__int16)v28, WindowBordersWithDpiAwareness);
  }
  v31 = (_DWORD)v28 - v93;
  if ( v31 <= 0 )
  {
    v31 = 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
    || (v32 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v32 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v33 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v33 = 0;
  }
  if ( v32 || v33 )
  {
    *(_DWORD *)v86 = v31;
    *(_DWORD *)v85 = (_DWORD)v28;
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v32,
      v33,
      gFullLog,
      5u,
      0x15u,
      0x13u,
      (GUID *)&WPP_96908661ae193f2a313f40ac3be36134_Traceguids,
      *(_QWORD *)v85,
      *(_QWORD *)v86);
  }
  v34 = a - v93;
  v35 = v34;
  if ( v34 <= 0 )
  {
    v35 = 0;
  }
  if ( v31 < v35 )
  {
    v36 = v31;
  }
  else
  {
    v36 = 0;
    if ( v34 > 0 )
    {
      v36 = v34;
    }
  }
  v37 = v89 - v93;
  *a2 = v36;
  v38 = v37;
  if ( v37 <= 0 )
  {
    v38 = 0;
  }
  if ( v31 < v38 )
  {
    v39 = v31;
  }
  else
  {
    v39 = 0;
    if ( v37 > 0 )
    {
      v39 = v37;
    }
  }
  v40 = v88 - v93;
  a2[1] = v39;
  v41 = v40;
  if ( v40 <= 0 )
  {
    v41 = 0;
  }
  if ( v31 < v41 )
  {
    v42 = v31;
  }
  else
  {
    v42 = 0;
    if ( v40 > 0 )
    {
      v42 = v40;
    }
  }
  v43 = v90 - v93;
  a2[2] = v42;
  v44 = v43;
  if ( v43 <= 0 )
  {
    v44 = 0;
  }
  if ( v31 >= v44 )
  {
    LOWORD(v31) = 0;
    if ( v43 > 0 )
    {
      LOWORD(v31) = v43;
    }
  }
  a2[3] = v31;
  if ( a5 != 1 )
  {
    goto LABEL_100;
  }
  ThreadWin32Thread = (_QWORD *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( !ThreadWin32Thread || !*ThreadWin32Thread )
  {
    goto LABEL_100;
  }
  v46 = 0LL;
  if ( !IS_USERCRIT_OWNED_AT_ALL() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
  }
  v47 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
  if ( v47 )
  {
    v46 = *v47;
  }
  if ( *(_QWORD *)(v46 + 464) )
  {
    v48 = 0LL;
    if ( !IS_USERCRIT_OWNED_AT_ALL() )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 151);
    }
    v49 = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
    if ( v49 )
    {
      v48 = *v49;
    }
    v52 = (__int64 *)a3;
    if ( (*(_DWORD *)(**(_QWORD **)(*(_QWORD *)(v48 + 464) + 8LL) + 64LL) & 1) != 0 )
    {
      v53 = *((_QWORD *)a3 + 5);
      v54 = *(_DWORD *)(v53 + 288);
      if ( (v54 & 0xF) == 0 && (v54 & 0x40000000) != 0 )
      {
        ScaledLogPixels = GreGetScaledLogPixels(*(unsigned __int16 *)(v53 + 284), v50, v51, 0LL);
        v72 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
           && WPP_GLOBAL_Control->Level >= 5u;
        if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
          || (v73 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
        {
          v73 = 0;
        }
        if ( v72 || v73 )
        {
          v74 = ScaledLogPixels;
          *(_DWORD *)v85 = ScaledLogPixels;
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v72,
            v73,
            gFullLog,
            5u,
            0x15u,
            0x14u,
            (GUID *)&WPP_96908661ae193f2a313f40ac3be36134_Traceguids,
            *(_QWORD *)v85);
        }
        else
        {
          v74 = ScaledLogPixels;
        }
        v75 = EngMulDiv(*a2, v74, 96);
        v76 = a2[2];
        *a2 = v75;
        v77 = EngMulDiv(v76, v74, 96);
        v78 = a2[1];
        a2[2] = v77;
        v79 = EngMulDiv(v78, v74, 96);
        v80 = a2[3];
        a2[1] = v79;
        a2[3] = EngMulDiv(v80, v74, 96);
      }
    }
  }
  else
  {
LABEL_100:
    v52 = (__int64 *)a3;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || !_bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0x14u)
    || (v55 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v55 = 0;
  }
  if ( v55 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v56 = "Dwm";
    if ( a5 != 1 )
    {
      v56 = "Win32k";
    }
    WPP_RECORDER_AND_TRACE_SF_sqddddd(
      WPP_GLOBAL_Control->Logger,
      v55,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      *v52,
      v81,
      MessageFlags,
      v83,
      MessageGuid,
      v56);
  }
  return a2;
}
