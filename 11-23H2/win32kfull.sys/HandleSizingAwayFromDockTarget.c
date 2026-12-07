/*
 * XREFs of ?HandleSizingAwayFromDockTarget@@YAXPEAUMOVESIZEDATA@@PEBUtagCHECKPOINT@@PEAK@Z
 * Callers:
 *     ?SnapSizeRect@@YAXPEAUMOVESIZEDATA@@PEAUtagCHECKPOINT@@PEAUtagMONITOR@@PEAK@Z
 * Callees:
 *     ?ArrangementStyleFromOverlap@@YA?AW4ArrStyleFromOverlap@@W4FrameBoundsOverlapInfo@@@Z
 *     ?GetFrameBoundsOverlapInfo@@YA?AW4FrameBoundsOverlapInfo@@AEBUtagRECT@@0_N@Z
 *     ?MakeArrangedStateObservable@@YAXPEBUMOVESIZEDATA@@@Z
 *     ?ReduceRect@WindowMargins@@YA?AUtagRECT@@PEBUtagWND@@AEBU2@I@Z
 *     ?SetDragInThresholdAlways@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?SetDragOutToDragInThreshold@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?SHData_ResetRuntimeState@MOVESIZEDATA@@QEAAXXZ
 *     ?UpdateDragRectForSizingAway@@YAXPEAUMOVESIZEDATA@@AEBUtagRECT@@1@Z
 *     __security_check_cookie
 *     GetMonitorWorkRectForWindow
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall HandleSizingAwayFromDockTarget(struct MOVESIZEDATA *this, const struct tagRECT *a2, unsigned int *a3)
{
  __m128i *MonitorWorkRectForWindow; // rax
  struct tagRECT *v7; // rdx
  struct tagRECT v8; // xmm0
  __int64 v9; // rax
  struct tagRECT *v10; // rax
  int v11; // esi
  bool v12; // dl
  int v13; // eax
  char v14; // di
  __int128 v15; // xmm0
  char v16; // dl
  char v17; // dl
  int v18; // eax
  struct tagRECT v19; // [rsp+40h] [rbp-78h] BYREF
  struct tagRECT v20; // [rsp+50h] [rbp-68h] BYREF
  __m128i si128; // [rsp+60h] [rbp-58h]
  __m128i v22; // [rsp+70h] [rbp-48h]

  MonitorWorkRectForWindow = GetMonitorWorkRectForWindow(
                               (__m128i *)&v19,
                               *((_QWORD *)this + 27),
                               *((const struct tagWND **)this + 2));
  v7 = (struct tagRECT *)*((_QWORD *)this + 2);
  v8 = (struct tagRECT)*MonitorWorkRectForWindow;
  v9 = *((_QWORD *)this + 27);
  v20 = v8;
  v10 = WindowMargins::ReduceRect(
          &v19,
          v7,
          (struct MOVESIZEDATA *)((char *)this + 40),
          (const struct tagRECT *)*(unsigned __int16 *)(*(_QWORD *)(v9 + 40) + 60LL));
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v19 = *v10;
  v22 = _mm_load_si128((const __m128i *)&_xmm);
  v11 = ~*(&v20.bottom + *((int *)this + 44)) & GetFrameBoundsOverlapInfo(&v20, &v19, 0);
  v12 = v11 && v11 != 15 && ((v11 - 1) & v11) != 0;
  v13 = *((_DWORD *)this + 50);
  if ( (v13 & 0x1000000) == 0 && (v13 & 0x6000) != 0 && (v13 & 0x300) != 0 )
  {
    v14 = 1;
  }
  else
  {
    v14 = 0;
    if ( (*((_DWORD *)this + 50) & 0x1000000) != 0 )
    {
      v15 = *(_OWORD *)((char *)this + 40);
      *((_DWORD *)this + 50) = v13 & 0xFEFFFFFF;
      *(_OWORD *)((char *)this + 72) = v15;
      if ( a3 )
      {
        *a3 |= 1u;
      }
    }
  }
  if ( v12 )
  {
    v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v16 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        34LL,
        4u,
        1u,
        0x22u,
        (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    }
    *((_DWORD *)this + 50) ^= (*((_DWORD *)this + 50) ^ ((unsigned int)ArrangementStyleFromOverlap(v11) << 8)) & 0x300;
    SetDragOutToDragInThreshold(this);
  }
  else
  {
    v17 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v17 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v17,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        35LL,
        4u,
        1u,
        0x23u,
        (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
    }
    if ( v14 )
    {
      UpdateDragRectForSizingAway((struct tagRECT **)this, &v20, a2);
      SetDragInThresholdAlways(this);
    }
    *((_DWORD *)this + 50) &= 0xFFFFFCFF;
    MOVESIZEDATA::SHData_ResetRuntimeState(this);
    v18 = *((_DWORD *)this + 50);
    if ( (v18 & 0x200000) != 0 )
    {
      v18 &= 0xFFDFFBFF;
      *((_DWORD *)this + 50) = v18;
    }
    if ( (v18 & 0x400000) != 0 )
    {
      *((_DWORD *)this + 50) = v18 & 0xFFBFF7FF;
    }
  }
  MakeArrangedStateObservable(this);
  *((_DWORD *)this + 60) = 4;
}
