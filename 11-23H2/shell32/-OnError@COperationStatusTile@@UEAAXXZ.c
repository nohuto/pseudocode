/*
 * XREFs of ?OnError@COperationStatusTile@@UEAAXXZ @ 0x1803F7F90
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x1801BAE14 (-_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1801BBDBC (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1801BCA0A (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1803F610C (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x180405114 (-_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180405A60 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnError(COperationStatusTile *this, __int64 a2)
{
  HWND ProgressHWND; // rax
  __int64 v4; // rbx
  COperationStatusTile *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v5, a2, 6u) )
  {
    ProgressHWND = (HWND)OperationTileElement::_GetProgressHWND(*((OperationTileElement **)this + 12));
    SendMessageW(ProgressHWND, 0x410u, 2uLL, 0LL);
    v4 = *((_QWORD *)this + 15);
    *(_BYTE *)(v4 + 121) = 0;
    *(_BYTE *)(v4 + 2028) = 1;
    COperationStatusTileRateChart::_UpdateColors((COperationStatusTileRateChart *)v4, 3, *(_DWORD *)(v4 + 200));
    COperationStatusTileRateChart::_TryStopRefreshing((COperationStatusTileRateChart *)v4);
    COperationStatusTileRateChartAccessibilityHelper::_SetToState(v4 + 880, 2LL);
    COperationStatusTileRateChart::_RefreshCore((HWND *)v4, *(_BYTE *)(v4 + 2029) != 0 ? 2 : 0);
  }
  COperationStatusTile::Release(v5);
}
