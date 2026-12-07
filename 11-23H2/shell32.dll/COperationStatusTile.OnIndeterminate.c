/*
 * XREFs of ?OnIndeterminate@COperationStatusTile@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?_SetPauseButtonExecutingOrPausing@COperationStatusTile@@AEAAXXZ
 *     ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 *     ?Release@COperationStatusTile@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnIndeterminate(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v3; // rdi
  HWND ProgressHWND; // rax
  __int64 v5; // rbx
  COperationStatusTile *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = (COperationStatusTile *)((char *)this - 56);
  v6 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v6, a2, 6u) )
  {
    COperationStatusTile::_SetIndeterminateMode(v3, 1u);
    COperationStatusTile::_SetPauseButtonEnabled(v3, 1);
    COperationStatusTile::_SetPauseButtonExecutingOrPausing(v3);
    COperationStatusTile::_SetCancelButtonEnabled(v3, 1);
    ProgressHWND = (HWND)OperationTileElement::_GetProgressHWND(*((OperationTileElement **)this + 12));
    SendMessageW(ProgressHWND, 0x410u, 1uLL, 0LL);
    v5 = *((_QWORD *)this + 15);
    *(_BYTE *)(v5 + 121) = 1;
    *(_BYTE *)(v5 + 2028) = 0;
    COperationStatusTileRateChart::_UpdateColors((COperationStatusTileRateChart *)v5, 1, *(_DWORD *)(v5 + 200));
    COperationStatusTileRateChartAccessibilityHelper::_SetToState(v5 + 880, 0);
    COperationStatusTileRateChart::_RefreshCore((HWND *)v5, *(_BYTE *)(v5 + 2029) != 0 ? 2 : 0);
    COperationStatusTile::_UpdateSummaryFromCache((OperationTileElement **)v3);
  }
  COperationStatusTile::Release(v6);
}
