/*
 * XREFs of ?HandleNoTargetToDockTargetSizing@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@1W4THRESHOLD_MARGIN_DIRECTION@@PEAK@Z
 * Callers:
 *     ?SnapSizeRect@@YAXPEAUMOVESIZEDATA@@PEAUtagCHECKPOINT@@PEAUtagMONITOR@@PEAK@Z
 * Callees:
 *     ?MakeArrangedStateObservable@@YAXPEBUMOVESIZEDATA@@@Z
 *     ?SetCurrentHitTargetMonitor@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@H@Z
 *     ?SetDragInToDragOutThreshold@@YAXPEAUMOVESIZEDATA@@@Z
 *     ?VerticalSizeRectFromHitTarget@@YAHPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@1HH@Z
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall HandleNoTargetToDockTargetSizing(__int64 a1, struct tagMONITOR *a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  int v5; // r14d
  int v6; // esi
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  char v10; // dl
  char v11; // r8
  __int64 v12; // r9
  unsigned int v13; // eax
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // eax
  __int128 v18; // xmm6
  struct MOVESIZEDATA *v19; // rcx

  v5 = 0;
  v6 = a4;
  if ( (_DWORD)a4 == 3 )
  {
    if ( (unsigned int)(*(_DWORD *)(a1 + 176) - 3) <= 2 )
    {
      v9 = WPP_GLOBAL_Control;
      v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v10 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_38;
      }
      v12 = 36LL;
LABEL_37:
      WPP_RECORDER_AND_TRACE_SF_(
        v9->Logger,
        v10,
        v11,
        v12,
        4u,
        1u,
        v12,
        (LPGUID)&WPP_4ca377e5e46c35452bc0f5425c96fcc9_Traceguids);
LABEL_38:
      *(_QWORD *)(a1 + 232) = a2;
      return;
    }
  }
  else if ( !(_DWORD)a4 && (unsigned int)(*(_DWORD *)(a1 + 176) - 6) <= 2 )
  {
    v9 = WPP_GLOBAL_Control;
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v10 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_38;
    }
    v12 = 37LL;
    goto LABEL_37;
  }
  v13 = *(_DWORD *)(a1 + 176);
  if ( v13 <= 7 && (v14 = 146, _bittest(&v14, v13)) && (_DWORD)a4 == 1
    || v13 <= 8 && (v15 = 292, _bittest(&v15, v13)) && (_DWORD)a4 == 2 )
  {
    v16 = *(_DWORD *)(a1 + 200);
    if ( (v16 & 0x6000) == 0x6000 && (v16 & 0x300) == 0x300 )
    {
      v9 = WPP_GLOBAL_Control;
      v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( !v10 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_38;
      }
      v12 = 38LL;
      goto LABEL_37;
    }
  }
  v17 = *(_DWORD *)(a1 + 200);
  v18 = *(_OWORD *)(a1 + 40);
  if ( (v17 & 0x1000000) == 0 )
  {
    v5 = 1;
    *(_DWORD *)(a1 + 200) = v17 | 0x1000000;
  }
  if ( (unsigned int)VerticalSizeRectFromHitTarget(a1, (__int64)a2, a4, a4, *(_DWORD *)(a1 + 260)) )
  {
    if ( v5 && a5 )
    {
      *a5 |= 2u;
    }
    if ( !v6 || v6 == 3 )
    {
      *(_DWORD *)(a1 + 200) |= 0x300u;
      MakeArrangedStateObservable((const struct MOVESIZEDATA *)a1);
      SetDragInToDragOutThreshold((struct MOVESIZEDATA *)a1);
      *(_DWORD *)(a1 + 240) = v6;
      SetCurrentHitTargetMonitor(v19, a2, 1);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 200) &= ~0x1000000u;
    *(_QWORD *)(a1 + 232) = a2;
    *(_DWORD *)(a1 + 240) = v6;
    *(_OWORD *)(a1 + 40) = v18;
  }
}
