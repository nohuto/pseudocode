/*
 * XREFs of ?HitTargetAndMonitorFromPoint@@YA_NUtagPOINT@@W4THRESHOLD_SELECTOR@@PEAPEAUtagMONITOR@@PEAW4THRESHOLD_MARGIN_DIRECTION@@@Z
 * Callers:
 *     ?ComputeSizeOutcome@@YA?AW4_MOUSE_SIZE_OUTCOME@@QEBUMOVESIZEDATA@@PEAPEAUtagMONITOR@@PEAW4THRESHOLD_MARGIN_DIRECTION@@@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 * Callees:
 *     __security_check_cookie
 *     _MonitorFromPoint
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

char __fastcall HitTargetAndMonitorFromPoint(POINT a1, int a2, __int64 *a3, _DWORD *a4)
{
  __int64 v4; // rsi
  LONG x; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  __m128i v10; // xmm1
  __m128i *v11; // rcx
  __m128i v12; // xmm0
  int v13; // edx
  int v14; // r9d
  int v15; // r8d
  int v16; // r10d
  int v17; // ecx
  WPP_TRACE_CONTROL_BLOCK *v18; // r9
  char v19; // dl
  char v20; // r8
  USHORT v21; // cx
  char v22; // r10
  char v23; // r8
  char v24; // r10
  char v26; // r11
  char v27; // r8
  int v28; // [rsp+20h] [rbp-88h]
  int v29; // [rsp+28h] [rbp-80h]
  int v30; // [rsp+38h] [rbp-70h]
  LONG y; // [rsp+64h] [rbp-44h]
  __m128i v32; // [rsp+68h] [rbp-40h] BYREF
  __int128 v33; // [rsp+78h] [rbp-30h] BYREF

  v4 = a2;
  y = a1.y;
  x = a1.x;
  v8 = MonitorFromPoint(a1, 2u, 0x12u);
  *a3 = v8;
  v9 = *(_QWORD *)(v8 + 40);
  v10 = *(__m128i *)(v9 + 44);
  v33 = *(_OWORD *)(v9 + 28);
  v32 = v10;
  v11 = &v32;
  if ( *(_DWORD *)*gpDispInfo > 1u )
  {
    v11 = (__m128i *)&v33;
  }
  v12 = *v11;
  v13 = *((unsigned __int8 *)&unk_1C035F220 + 4 * v4 + 2);
  v14 = *((unsigned __int8 *)&unk_1C035F220 + 4 * v4);
  v15 = *((unsigned __int8 *)&unk_1C035F220 + 4 * v4 + 3);
  v16 = *((unsigned __int8 *)&unk_1C035F220 + 4 * v4 + 1);
  v17 = _mm_cvtsi128_si32(*v11);
  v32 = v12;
  if ( x < v16 + v17 )
  {
    *a4 = 1;
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v19 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v20 = 0;
    }
    if ( !v19 && !v20 )
    {
      return 1;
    }
    v21 = 28;
LABEL_47:
    WPP_RECORDER_AND_TRACE_SF_ddd(v18->Logger, v19, v20, (__int64)v18, v28, v29, v21, v30);
    return 1;
  }
  if ( x >= v32.m128i_i32[2] - v13 )
  {
    *a4 = 2;
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v19 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v20 = 0;
    }
    if ( !v19 && !v20 )
    {
      return 1;
    }
    v21 = 29;
    goto LABEL_47;
  }
  if ( y < v14 + v32.m128i_i32[1] )
  {
    *a4 = 0;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v22 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v22 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v23 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v23 = 0;
    }
    if ( v22 || v23 )
    {
      WPP_RECORDER_AND_TRACE_SF_ddd(
        WPP_GLOBAL_Control->Logger,
        v22,
        v23,
        (__int64)WPP_GLOBAL_Control,
        v28,
        v29,
        0x1Eu,
        v30);
    }
    return 1;
  }
  if ( y >= v32.m128i_i32[3] - v15 )
  {
    *a4 = 3;
    v18 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v24 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v24 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v20 = 0;
    }
    if ( !v24 && !v20 )
    {
      return 1;
    }
    v21 = 31;
    v19 = v24;
    goto LABEL_47;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v26 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v26 = 0;
  }
  if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v27 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v27 = 0;
  }
  if ( v26 || v27 )
  {
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v26,
      v27,
      gFullLog,
      5u,
      1u,
      0x20u,
      (GUID *)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids,
      x,
      y);
  }
  *a4 = 4;
  return 0;
}
