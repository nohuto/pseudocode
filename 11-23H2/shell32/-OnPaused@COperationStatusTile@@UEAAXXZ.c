/*
 * XREFs of ?OnPaused@COperationStatusTile@@UEAAXXZ @ 0x1803F9350
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ @ 0x1801BAE14 (-_GetProgressHWND@OperationTileElement@@AEAAPEAUHWND__@@XZ.c)
 *     ?_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z @ 0x1801BBDBC (-_RefreshCore@COperationStatusTileRateChart@@AEAAXW4RefreshTypes@1@@Z.c)
 *     ?_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ @ 0x1801BCA0A (-_TryStopRefreshing@COperationStatusTileRateChart@@AEAA_NXZ.c)
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x180385E74 (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1803F610C (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180403C40 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ @ 0x1804042C8 (-_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x1804043EC (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x18040490C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ @ 0x1804049BC (-_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ.c)
 *     ?_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z @ 0x180405114 (-_SetToState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartStates@1@@Z.c)
 *     ?_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z @ 0x180405580 (-_SuspendCore@COperationStatusTileProgressTimer@@AEAAJW4SuspendFlags@1@@Z.c)
 *     ?_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z @ 0x180405A60 (-_UpdateColors@COperationStatusTileRateChart@@AEAAXHK@Z.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180405C44 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnPaused(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v3; // rdi
  __int64 v4; // rcx
  HWND ProgressHWND; // rax
  __int64 v6; // rbx
  DirectUI::Element *v7; // rbp
  struct DirectUI::Value *Int; // rax
  DirectUI::Value *v9; // rbx
  COperationStatusTile *v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = (COperationStatusTile *)((char *)this - 56);
  v10 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v10, a2, 6u) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0qq_EtwEventWriteTransfer(
        v4,
        &OperationManager_Paused_Info,
        *((unsigned int *)this + 41),
        *((_DWORD *)this + 40));
    COperationStatusTile::_SetIndeterminateMode(v3, 0);
    COperationStatusTile::_SetPauseButtonEnabled(v3, 1);
    COperationStatusTile::_SetPauseButtonPausedOrResuming(v3);
    COperationStatusTile::_SetCancelButtonEnabled(v3, 1);
    if ( *((_BYTE *)this + 489) )
      COperationStatusTile::_SetFocusOnPauseOrCancelButton(v3);
    ProgressHWND = (HWND)OperationTileElement::_GetProgressHWND(*((OperationTileElement **)this + 12));
    SendMessageW(ProgressHWND, 0x410u, 3uLL, 0LL);
    v6 = *((_QWORD *)this + 15);
    *(_BYTE *)(v6 + 121) = 0;
    *(_BYTE *)(v6 + 2028) = 1;
    COperationStatusTileRateChart::_UpdateColors((COperationStatusTileRateChart *)v6, 2, *(_DWORD *)(v6 + 200));
    COperationStatusTileRateChart::_TryStopRefreshing((COperationStatusTileRateChart *)v6);
    COperationStatusTileRateChartAccessibilityHelper::_SetToState(v6 + 880, 1LL);
    COperationStatusTileRateChart::_RefreshCore((HWND *)v6, *(_BYTE *)(v6 + 2029) != 0 ? 2 : 0);
    v7 = (DirectUI::Element *)*((_QWORD *)this + 12);
    Int = (struct DirectUI::Value *)DirectUI::Value::CreateInt(*((unsigned int *)this + 115), 0LL);
    v9 = Int;
    if ( Int )
    {
      DirectUI::Element::SetValue(
        v7,
        (const struct DirectUI::PropertyInfo *(*)(void))OperationTileElement::ProgressPositionProp,
        1,
        Int);
      DirectUI::Value::Release(v9);
    }
    COperationStatusTile::_UpdateSummaryFromCache(v3);
    COperationStatusTileProgressTimer::_SuspendCore(*((_QWORD *)this + 16), 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 88LL))(*((_QWORD *)this + 38));
  }
  COperationStatusTile::Release(v10);
}
