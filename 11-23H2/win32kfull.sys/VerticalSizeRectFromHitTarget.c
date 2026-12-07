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
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rbx
  struct tagRECT *v17; // rax
  LONG top; // edi
  __int64 v19; // rax
  unsigned int v20; // edx
  LONG v21; // r15d
  __int64 v22; // rcx
  int v23; // r8d
  int v24; // eax
  char v25; // dl
  char v26; // r8
  LONG v27; // r12d
  __int64 v28; // rbx
  __int64 v29; // r8
  __int64 v30; // rbx
  struct tagRECT *v31; // rax
  LONG bottom; // edi
  __int64 v33; // rax
  unsigned int v34; // edx
  LONG v35; // r15d
  __int64 v36; // rcx
  int v37; // edi
  int v38; // eax
  int v39; // eax
  _QWORD v41[2]; // [rsp+40h] [rbp-40h] BYREF
  struct tagRECT v42; // [rsp+50h] [rbp-30h]
  struct tagRECT v43; // [rsp+60h] [rbp-20h] BYREF
  struct tagRECT v44; // [rsp+70h] [rbp-10h] BYREF
  __int64 v45; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int64 v46; // [rsp+D8h] [rbp+58h] BYREF

  v45 = a1;
  v46 = (unsigned __int64)&v45;
  v41[0] = 0LL;
  v7 = 0;
  lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 **)&v46, &v43, a2);
  v42 = v43;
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
    v13 = *(_QWORD *)(v45 + 232);
    while ( 1 )
    {
      v43 = *lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 **)&v46, &v44, v13);
      if ( IsDockTargetActive(v45, 0, v14, v45) && v43.left <= v12 && v12 < v43.right )
      {
        break;
      }
      v16 = *(_QWORD *)(v13 + 96);
      if ( v16 == gpDispInfo + 144LL )
      {
        v16 = *(_QWORD *)(gpDispInfo + 144LL);
      }
      v13 = v16 - 96;
      if ( v13 == *(_QWORD *)(v15 + 232) )
      {
        return v7;
      }
    }
    v41[0] = v13;
    v7 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 16) + 40LL) + 288LL) & 0xF) == 2
      || *(_WORD *)(*(_QWORD *)(v13 + 40) + 60LL) == *(_WORD *)(*(_QWORD *)(a2 + 40) + 60LL) )
    {
      top = v43.top;
      v42.top = v43.top;
    }
    else
    {
      v41[0] = a2;
      v17 = lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 **)&v46, &v44, a2);
      v15 = v45;
      v13 = a2;
      v42 = *v17;
      top = v42.top;
    }
    v19 = *(_QWORD *)(v15 + 16);
    v20 = *(_DWORD *)(v15 + 40);
    v21 = *(_DWORD *)(v15 + 48);
    v42.left = v20;
    v22 = *(_QWORD *)(v19 + 40);
    v42.right = v21;
    if ( (*(_DWORD *)(v22 + 288) & 0xF) != 2 && v13 != *(_QWORD *)(v15 + 208) )
    {
      v46 = v20;
      LogicalToPhysicalDPIPoint((__int64)&v46, (__int64)&v46, CurrentThreadDpiAwarenessContext, v15 + 208);
      PhysicalToLogicalDPIPoint((__int64)&v46, (__int64)&v46, CurrentThreadDpiAwarenessContext, (__int64)v41);
      v42.left = (__int16)v46;
      LODWORD(v46) = v21;
      LogicalToPhysicalDPIPoint((__int64)&v46, (__int64)&v46, CurrentThreadDpiAwarenessContext, v45 + 208);
      PhysicalToLogicalDPIPoint((__int64)&v46, (__int64)&v46, CurrentThreadDpiAwarenessContext, (__int64)v41);
      v15 = v45;
      v42.right = (__int16)v46;
    }
    v23 = *(_DWORD *)(v15 + 108);
    if ( v42.bottom - top < v23 )
    {
      v42.top = v42.bottom - v23;
    }
    v24 = *(_DWORD *)(v15 + 116);
    if ( v42.bottom - top >= v24 )
    {
      v42.top = v42.bottom - v24;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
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
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v25,
        v26,
        v8,
        5u,
        1u,
        0xFu,
        (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    }
    v27 = a5;
    v28 = *(_QWORD *)(v45 + 232);
    while ( 1 )
    {
      v43 = *lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 **)&v46, &v44, v28);
      if ( IsDockTargetActive(v45, 3, v29, v45) && v43.left <= v27 && v27 < v43.right )
      {
        break;
      }
      v30 = *(_QWORD *)(v28 + 96);
      if ( v30 == gpDispInfo + 144LL )
      {
        v30 = *(_QWORD *)(gpDispInfo + 144LL);
      }
      v28 = v30 - 96;
      if ( v28 == *(_QWORD *)(v15 + 232) )
      {
        return v7;
      }
    }
    v41[0] = v28;
    v7 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v15 + 16) + 40LL) + 288LL) & 0xF) == 2
      || *(_WORD *)(*(_QWORD *)(v28 + 40) + 60LL) == *(_WORD *)(*(_QWORD *)(a2 + 40) + 60LL) )
    {
      bottom = v43.bottom;
      v42.bottom = v43.bottom;
    }
    else
    {
      v41[0] = a2;
      v31 = lambda_55b845ca2123bba9cc6e2775260ddcb2_::operator()((__int64 **)&v46, &v44, a2);
      v15 = v45;
      v28 = a2;
      v42 = *v31;
      bottom = v42.bottom;
    }
    v33 = *(_QWORD *)(v15 + 16);
    v34 = *(_DWORD *)(v15 + 40);
    v35 = *(_DWORD *)(v15 + 48);
    v42.left = v34;
    v36 = *(_QWORD *)(v33 + 40);
    v42.right = v35;
    if ( (*(_DWORD *)(v36 + 288) & 0xF) != 2 && v28 != *(_QWORD *)(v15 + 208) )
    {
      v46 = v34;
      LogicalToPhysicalDPIPoint((__int64)&v46, (__int64)&v46, CurrentThreadDpiAwarenessContext, v15 + 208);
      PhysicalToLogicalDPIPoint((__int64)&v46, (__int64)&v46, CurrentThreadDpiAwarenessContext, (__int64)v41);
      v42.left = (__int16)v46;
      LODWORD(v46) = v35;
      LogicalToPhysicalDPIPoint((__int64)&v46, (__int64)&v46, CurrentThreadDpiAwarenessContext, v45 + 208);
      PhysicalToLogicalDPIPoint((__int64)&v46, (__int64)&v46, CurrentThreadDpiAwarenessContext, (__int64)v41);
      v15 = v45;
      v42.right = (__int16)v46;
    }
    v37 = bottom - v42.top;
    v38 = *(_DWORD *)(v15 + 108);
    if ( v37 < v38 )
    {
      v42.bottom = v42.top + v38;
    }
    v39 = *(_DWORD *)(v15 + 116);
    if ( v37 >= v39 )
    {
      v42.bottom = v42.top + v39;
    }
  }
  if ( (*(_DWORD *)(v15 + 200) & 0x1000000) != 0 )
  {
    *(struct tagRECT *)(v15 + 72) = v42;
  }
  else
  {
    *(struct tagRECT *)(v15 + 40) = v42;
  }
  return v7;
}
