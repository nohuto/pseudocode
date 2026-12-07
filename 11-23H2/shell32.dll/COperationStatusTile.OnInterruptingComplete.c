/*
 * XREFs of ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ
 *     ?ExitInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z
 *     ?Release@COperationStatusTile@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnInterruptingComplete(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v3; // rbx
  __int64 v4; // rcx
  COperationStatusTile *v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = (COperationStatusTile *)((char *)this - 56);
  v5 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v5, a2, 6u) )
  {
    COperationStatusTile::_HandleInterruptComplete(v3);
    v4 = *((_QWORD *)this + 40);
    if ( v4 )
    {
      CoTaskMemFree(*(LPVOID *)(v4 + 8));
      CoTaskMemFree(*((LPVOID *)this + 40));
      *((_QWORD *)this + 40) = 0LL;
    }
    COperationStatusTile::_SetPauseButtonEnabled(v3, 1);
    COperationStatusTile::_SetCancelButtonEnabled(v3, 1);
    COperationStatusTile::_UpdateSummaryFromCache((OperationTileElement **)v3);
    (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 38) + 32LL))(
      *((_QWORD *)this + 38),
      ((unsigned __int64)this - 32) & -(__int64)(v3 != 0LL));
    COperationStatusTileProgressTimer::_ResumeCore(*((_QWORD *)this + 16), 2);
    COperationStatusTileRateChart::ExitInterruptedMode(*((COperationStatusTileRateChart **)this + 15));
  }
  COperationStatusTile::Release(v5);
}
