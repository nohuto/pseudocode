/*
 * XREFs of ?VerticalSizeRectFromHitTarget@@YAHPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@1HH@Z
 * Callers:
 *     ?HandleNoTargetToDockTargetSizing@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@1W4THRESHOLD_MARGIN_DIRECTION@@PEAK@Z
 *     ?SnapSizeRect@@YAXPEAUMOVESIZEDATA@@PEAUtagCHECKPOINT@@PEAUtagMONITOR@@PEAK@Z
 * Callees:
 *     ?IsDockTargetActive@@YAEPEAUMOVESIZEDATA@@W4THRESHOLD_MARGIN_DIRECTION@@@Z
 *     _lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall VerticalSizeRectFromHitTarget(__int64 a1, __int64 a2, int a3, __int64 a4, LONG a5)
{
  unsigned int v7; // esi
  __int64 v8; // r9
  unsigned int CurrentThreadDpiAwarenessContext; // r13d
  char v10; // dl
  char v11; // r8
  LONG v12; // r14d
  __int64 v13; // rbx
  __int64 v14; // r9
  __int64 v15; // rbx
  struct tagRECT *v16; // rax
  LONG top; // edi
  __int64 v18; // rax
  unsigned int v19; // edx
  LONG v20; // r15d
  __int64 v21; // rcx
  int v22; // r8d
  int v23; // eax
  char v24; // dl
  char v25; // r8
  LONG v26; // r12d
  __int64 v27; // rbx
  __int64 v28; // rbx
  struct tagRECT *v29; // rax
  LONG bottom; // edi
  __int64 v31; // rax
  unsigned int v32; // edx
  LONG v33; // r15d
  __int64 v34; // rcx
  int v35; // edi
  int v36; // eax
  int v37; // eax
  _QWORD v39[2]; // [rsp+40h] [rbp-40h] BYREF
  struct tagRECT v40; // [rsp+50h] [rbp-30h]
  struct tagRECT v41; // [rsp+60h] [rbp-20h] BYREF
  struct tagRECT v42; // [rsp+70h] [rbp-10h] BYREF
  __int64 v43; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int64 v44; // [rsp+D8h] [rbp+58h] BYREF

  v43 = a1;
  v44 = (unsigned __int64)&v43;
  v39[0] = 0LL;
  v7 = 0;
  lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 **)&v44, &v41, a2);
  v40 = v41;
  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  if ( a3 )
  {
    if ( a3 != 3 )
    {
      return v7;
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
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
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        16LL,
        5u,
        1u,
        0x10u,
        (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    }
    v12 = a5;
    v13 = *(_QWORD *)(v43 + 232);
    while ( 1 )
    {
      v41 = *lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 **)&v44, &v42, v13);
      if ( IsDockTargetActive(v43, 0) && v41.left <= v12 && v12 < v41.right )
      {
        break;
      }
      v15 = *(_QWORD *)(v13 + 96);
      if ( v15 == gpDispInfo + 144LL )
      {
        v15 = *(_QWORD *)(gpDispInfo + 144LL);
      }
      v13 = v15 - 96;
      if ( v13 == *(_QWORD *)(v14 + 232) )
      {
        return v7;
      }
    }
    v39[0] = v13;
    v7 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 40LL) + 288LL) & 0xF) == 2
      || *(_WORD *)(*(_QWORD *)(v13 + 40) + 60LL) == *(_WORD *)(*(_QWORD *)(a2 + 40) + 60LL) )
    {
      top = v41.top;
      v40.top = v41.top;
    }
    else
    {
      v39[0] = a2;
      v16 = lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 **)&v44, &v42, a2);
      v14 = v43;
      v13 = a2;
      v40 = *v16;
      top = v40.top;
    }
    v18 = *(_QWORD *)(v14 + 16);
    v19 = *(_DWORD *)(v14 + 40);
    v20 = *(_DWORD *)(v14 + 48);
    v40.left = v19;
    v21 = *(_QWORD *)(v18 + 40);
    v40.right = v20;
    if ( (*(_DWORD *)(v21 + 288) & 0xF) != 2 && v13 != *(_QWORD *)(v14 + 208) )
    {
      v44 = v19;
      LogicalToPhysicalDPIPoint((__int64)&v44, (__int64)&v44, CurrentThreadDpiAwarenessContext, v14 + 208);
      PhysicalToLogicalDPIPoint((__int64)&v44, (__int64)&v44, CurrentThreadDpiAwarenessContext, (__int64)v39);
      v40.left = (__int16)v44;
      LODWORD(v44) = v20;
      LogicalToPhysicalDPIPoint((__int64)&v44, (__int64)&v44, CurrentThreadDpiAwarenessContext, v43 + 208);
      PhysicalToLogicalDPIPoint((__int64)&v44, (__int64)&v44, CurrentThreadDpiAwarenessContext, (__int64)v39);
      v14 = v43;
      v40.right = (__int16)v44;
    }
    v22 = *(_DWORD *)(v14 + 108);
    if ( v40.bottom - top < v22 )
    {
      v40.top = v40.bottom - v22;
    }
    v23 = *(_DWORD *)(v14 + 116);
    if ( v40.bottom - top >= v23 )
    {
      v40.top = v40.bottom - v23;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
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
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        v8,
        5u,
        1u,
        0xFu,
        (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    }
    v26 = a5;
    v27 = *(_QWORD *)(v43 + 232);
    while ( 1 )
    {
      v41 = *lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 **)&v44, &v42, v27);
      if ( IsDockTargetActive(v43, 3) && v41.left <= v26 && v26 < v41.right )
      {
        break;
      }
      v28 = *(_QWORD *)(v27 + 96);
      if ( v28 == gpDispInfo + 144LL )
      {
        v28 = *(_QWORD *)(gpDispInfo + 144LL);
      }
      v27 = v28 - 96;
      if ( v27 == *(_QWORD *)(v14 + 232) )
      {
        return v7;
      }
    }
    v39[0] = v27;
    v7 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 16) + 40LL) + 288LL) & 0xF) == 2
      || *(_WORD *)(*(_QWORD *)(v27 + 40) + 60LL) == *(_WORD *)(*(_QWORD *)(a2 + 40) + 60LL) )
    {
      bottom = v41.bottom;
      v40.bottom = v41.bottom;
    }
    else
    {
      v39[0] = a2;
      v29 = lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 **)&v44, &v42, a2);
      v14 = v43;
      v27 = a2;
      v40 = *v29;
      bottom = v40.bottom;
    }
    v31 = *(_QWORD *)(v14 + 16);
    v32 = *(_DWORD *)(v14 + 40);
    v33 = *(_DWORD *)(v14 + 48);
    v40.left = v32;
    v34 = *(_QWORD *)(v31 + 40);
    v40.right = v33;
    if ( (*(_DWORD *)(v34 + 288) & 0xF) != 2 && v27 != *(_QWORD *)(v14 + 208) )
    {
      v44 = v32;
      LogicalToPhysicalDPIPoint((__int64)&v44, (__int64)&v44, CurrentThreadDpiAwarenessContext, v14 + 208);
      PhysicalToLogicalDPIPoint((__int64)&v44, (__int64)&v44, CurrentThreadDpiAwarenessContext, (__int64)v39);
      v40.left = (__int16)v44;
      LODWORD(v44) = v33;
      LogicalToPhysicalDPIPoint((__int64)&v44, (__int64)&v44, CurrentThreadDpiAwarenessContext, v43 + 208);
      PhysicalToLogicalDPIPoint((__int64)&v44, (__int64)&v44, CurrentThreadDpiAwarenessContext, (__int64)v39);
      v14 = v43;
      v40.right = (__int16)v44;
    }
    v35 = bottom - v40.top;
    v36 = *(_DWORD *)(v14 + 108);
    if ( v35 < v36 )
    {
      v40.bottom = v40.top + v36;
    }
    v37 = *(_DWORD *)(v14 + 116);
    if ( v35 >= v37 )
    {
      v40.bottom = v40.top + v37;
    }
  }
  if ( (*(_DWORD *)(v14 + 200) & 0x1000000) != 0 )
  {
    *(struct tagRECT *)(v14 + 72) = v40;
  }
  else
  {
    *(struct tagRECT *)(v14 + 40) = v40;
  }
  return v7;
}
