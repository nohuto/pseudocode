/*
 * XREFs of ?OnResuming@COperationStatusTile@@UEAAXXZ @ 0x1803F9FD0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x180386694 (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1803F692C (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180404460 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x180404C0C (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x18040512C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ @ 0x1804051DC (-_SetPauseButtonPausedOrResuming@COperationStatusTile@@AEAAXXZ.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180406464 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
 */

void __fastcall COperationStatusTile::OnResuming(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v3; // rbx
  __int64 v4; // rcx
  COperationStatusTile *v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = (COperationStatusTile *)((char *)this - 56);
  v5 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v5, a2, 6u) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0qq_EtwEventWriteTransfer(
        v4,
        &OperationManager_Resuming_Info,
        *((unsigned int *)this + 41),
        *((_DWORD *)this + 40));
    COperationStatusTile::_SetIndeterminateMode(v3, 0);
    COperationStatusTile::_SetPauseButtonEnabled(v3, 0);
    COperationStatusTile::_SetPauseButtonPausedOrResuming(v3);
    COperationStatusTile::_SetCancelButtonEnabled(v3, 1);
    COperationStatusTile::_UpdateSummaryFromCache(v3);
  }
  COperationStatusTile::Release(v5);
}
