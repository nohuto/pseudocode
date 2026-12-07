/*
 * XREFs of ?xxxMouseEventDirect@@YAHKKKK_K00H@Z
 * Callers:
 *     xxxSendInput
 * Callees:
 *     ?InjectInput@Mouse@InputTraceLogging@@SAXW4InjectionSource@12@_K@Z
 *     ?IsGpqForegroundAccessibleCurrent@@YAHH@Z
 *     ?MSGLUA_GPQFOREGROUND@@YAXXZ
 *     __security_check_cookie
 *     CheckGrantedAccess
 *     GetScreenRect
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall xxxMouseEventDirect(
        unsigned int a1,
        unsigned int a2,
        int a3,
        int a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        unsigned __int64 a7,
        int a8)
{
  BOOL v8; // r12d
  ULONG v13; // eax
  __int64 v14; // r9
  char v15; // di
  __int64 v16; // rdx
  __int64 v17; // rcx
  ULONG v18; // eax
  __int64 v19; // r9
  char v20; // di
  WPP_TRACE_CONTROL_BLOCK *v21; // rcx
  char v22; // dl
  char v23; // r8
  __int64 v24; // r9
  char v25; // di
  __int64 v26; // r8
  __int64 v27; // r15
  LARGE_INTEGER PerformanceCounter; // rax
  int v29; // r10d
  int v30; // r9d
  unsigned int v31; // eax
  __int64 v33; // r8
  unsigned int v34; // edx
  int v35; // eax
  int v36; // ecx
  unsigned int v37; // ecx
  __int64 v38; // rdx
  __int16 v39; // ax
  int v40; // r14d
  __int64 v41; // r9
  BOOL v42; // ecx
  bool v43; // zf
  __int16 v44; // ax
  __int64 v45; // rcx
  __m128i v46; // xmm6
  int v47; // ebx
  int v48; // eax
  int v49; // ebx
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  __m128i v51; // xmm6
  int v52; // eax
  int v53; // eax
  int v54; // eax
  __int64 v55; // [rsp+28h] [rbp-91h]
  unsigned int v56; // [rsp+58h] [rbp-61h]
  unsigned int a; // [rsp+5Ch] [rbp-5Dh]
  __int64 v58; // [rsp+60h] [rbp-59h] BYREF
  _DWORD v59[2]; // [rsp+68h] [rbp-51h] BYREF
  __int64 QuadPart; // [rsp+70h] [rbp-49h]
  __m128i v61; // [rsp+78h] [rbp-41h] BYREF
  __int16 v62; // [rsp+88h] [rbp-31h] BYREF
  __int16 v63; // [rsp+8Ah] [rbp-2Fh]
  int v64; // [rsp+8Ch] [rbp-2Dh]
  int v65; // [rsp+90h] [rbp-29h]
  unsigned __int64 v66; // [rsp+94h] [rbp-25h]
  int v67; // [rsp+9Ch] [rbp-1Dh]

  v8 = 0;
  v63 = 0;
  a = a1;
  v56 = a2;
  if ( *(_QWORD *)(gptiCurrent + 464LL) != grpdeskRitInput )
  {
    v13 = RtlNtStatusToDosError(STATUS_ACCESS_DENIED);
    UserSetLastError(v13);
    v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v15 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v15,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v14,
        2u,
        0x14u,
        0x18u,
        (LPGUID)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids);
    }
    return 0LL;
  }
  if ( !(unsigned int)CheckGrantedAccess(*(_DWORD *)(gptiCurrent + 904LL), 0x20u)
    && PsGetCurrentProcess(v17, v16) != gpepCSRSS )
  {
    v18 = RtlNtStatusToDosError(STATUS_ACCESS_DENIED);
    UserSetLastError(v18);
    v20 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    if ( v20 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v20,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        v19,
        2u,
        0x14u,
        0x19u,
        (LPGUID)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids);
    }
    return 0LL;
  }
  if ( gptiBlockInput && gptiBlockInput != gptiCurrent )
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v22 = 0;
    }
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v22 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 1LL;
    }
    v24 = 26LL;
    goto LABEL_37;
  }
  v25 = 1;
  if ( !(unsigned int)IsGpqForegroundAccessibleCurrent(1) )
  {
    MSGLUA_GPQFOREGROUND();
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v22 = 0;
    }
    v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v22 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 1LL;
    }
    v24 = 27LL;
LABEL_37:
    WPP_RECORDER_AND_TRACE_SF_(
      v21->Logger,
      v22,
      v23,
      v24,
      2u,
      0x14u,
      v24,
      (LPGUID)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids);
    return 1LL;
  }
  v26 = a2;
  v27 = a5;
  EtwTraceBeginInjectMouse((unsigned int)a5, a1, v26);
  if ( a5 )
  {
    PerformanceCounter.QuadPart = a6;
  }
  else
  {
    v27 = (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
         * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64;
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
  }
  QuadPart = PerformanceCounter.QuadPart;
  InputTraceLogging::Mouse::InjectInput(2LL, PerformanceCounter.QuadPart);
  v29 = a4 & 0x40000;
  gppiInputProvider = *(_QWORD *)(gptiCurrent + 432LL);
  v30 = a4 & 0x10000;
  v31 = ((a4 & 0x40000) != 0) + 1;
  if ( (a4 & 0x10000) == 0 )
  {
    v31 = (a4 & 0x40000) != 0;
  }
  if ( v31 > 1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      v25 = 0;
    }
    if ( v25 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v25,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        2u,
        0x14u,
        0x1Cu,
        (GUID *)&WPP_62ef9d03a100369a2ee614027e318dc6_Traceguids,
        a4);
    }
    return 0LL;
  }
  v33 = 0LL;
  v34 = a4 & 0x187E;
  if ( ((a4 & 0x800) != 0 || (a4 & 0x1000) != 0) && (a4 & 0x180) != 0 )
  {
    v34 = a4 & 0x7E;
  }
  else if ( (a4 & 0x1800) == 0x1800 )
  {
    v34 = a4 & 0x7E;
  }
  else if ( (a4 & 0x1800) != 0 )
  {
    v33 = 0x7FFFLL;
    v35 = -32768;
    if ( a3 >= -32768 )
    {
      v35 = a3;
    }
    if ( v35 < 0x7FFF )
    {
      v33 = 4294934528LL;
      if ( a3 >= -32768 )
      {
        v33 = (unsigned int)a3;
      }
    }
  }
  else if ( (a3 & 0xFFFFFFFC) == 0 )
  {
    if ( (a4 & 0x80u) != 0 )
    {
      v36 = v34 | 0x80;
      if ( (a3 & 1) == 0 )
      {
        v36 = a4 & 0x187E;
      }
      v34 = v36;
      if ( (a3 & 2) != 0 )
      {
        v34 = v36 | 0x200;
      }
    }
    v37 = v34;
    if ( (a4 & 0x100) != 0 )
    {
      v34 |= 0x100u;
      if ( (a3 & 1) == 0 )
      {
        v34 = v37;
      }
      if ( (a3 & 2) != 0 )
      {
        v34 |= 0x400u;
      }
    }
  }
  v38 = v34 >> 1;
  v62 = -2;
  v39 = (a4 & 0x8000) != 0;
  v63 = v39;
  if ( (a4 & 0x4000) != 0 )
  {
    v39 |= 2u;
    v63 = v39;
  }
  if ( (a4 & 0x2000) != 0 )
  {
    v39 |= 8u;
    v63 = v39;
  }
  if ( (a4 & 0x20000) != 0 )
  {
    v39 |= 0x20u;
    v63 = v39;
  }
  v40 = 16;
  if ( v30 )
  {
    v39 |= 0x10u;
    v63 = v39;
  }
  v43 = v30 == 0;
  v41 = 64LL;
  v42 = v43;
  v43 = v29 == 0;
  if ( v29 )
  {
    v63 = v39 | 0x40;
    v43 = v29 == 0;
  }
  if ( v43 )
  {
    v8 = v42;
  }
  v64 = v38;
  v44 = WORD1(v38);
  v45 = 49153LL;
  if ( (_DWORD)v33 )
  {
    v44 = v33;
  }
  HIWORD(v64) = v44;
  if ( (a4 & 0xC001) == 0xC001 && (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 2 )
  {
    v45 = gpDispInfo;
    if ( *(_DWORD *)*gpDispInfo > 1u )
    {
      v46 = *GetScreenRect(&v61);
      v47 = _mm_cvtsi128_si32(v46);
      v48 = v47 + EngMulDiv(a, _mm_cvtsi128_si32(_mm_srli_si128(v46, 8)) - v47, 0xFFFF);
      v49 = _mm_cvtsi128_si32(_mm_srli_si128(v46, 4));
      v59[0] = v48;
      v58 = 0LL;
      v59[1] = v49 + EngMulDiv(v56, _mm_cvtsi128_si32(_mm_srli_si128(v46, 12)) - v49, 0xFFFF);
      CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
      LogicalToPhysicalDPIPoint((__int64)&v58, (__int64)v59, CurrentThreadDpiAwarenessContext, 0LL);
      v51 = *(__m128i *)(*gpDispInfo + 24LL);
      v52 = _mm_cvtsi128_si32(v51);
      a = EngMulDiv(v58 - v52, 0xFFFF, _mm_cvtsi128_si32(_mm_srli_si128(v51, 8)) - v52);
      v53 = _mm_cvtsi128_si32(_mm_srli_si128(v51, 4));
      v56 = EngMulDiv(HIDWORD(v58) - v53, 0xFFFF, _mm_cvtsi128_si32(_mm_srli_si128(v51, 12)) - v53);
    }
  }
  v66 = __PAIR64__(v56, a);
  v67 = a7;
  v65 = 0;
  UserSessionSwitchLeaveCrit(v45, v38, v33, v41);
  if ( (a4 & 1) != 0 )
  {
    if ( !v8 )
    {
      v40 = 18;
    }
  }
  else
  {
    v66 = 0LL;
    v63 &= ~1u;
    v40 = 24;
  }
  if ( (unsigned __int8)Enforced() && *(int *)(*(_QWORD *)(gptiCurrent + 432LL) + 12LL) < 0 )
  {
    v40 |= 0x40u;
  }
  v54 = v40 | 0x100;
  if ( a8 )
  {
    v54 = v40;
  }
  LODWORD(v55) = v54;
  SynthesizeMouseInput(0LL, (__int64)&v62, v27, QuadPart, v55);
  if ( a8 )
  {
    ProcessMouseEvent();
  }
  EnterCrit(1LL, 0LL);
  if ( (gdwPUDFlags & 0x100) != 0 )
  {
    ResetAccessibilityCountersOnMouseInput();
  }
  EtwTraceEndInjectMouse((unsigned int)v27, a, v56);
  return 1LL;
}
