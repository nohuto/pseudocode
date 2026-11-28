/*
 * XREFs of ?OnInterruptingComplete@COperationStatusTile@@UEAAXXZ @ 0x1803F96C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ExitInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ @ 0x1803F66B4 (-ExitInterruptedMode@COperationStatusTileRateChart@@QEAAJXZ.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1803F692C (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ @ 0x1803FFA70 (-_HandleInterruptComplete@COperationStatusTile@@AEAAXXZ.c)
 *     ?_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z @ 0x18040419C (-_ResumeCore@COperationStatusTileProgressTimer@@AEAAJW4ResumeFlags@1@@Z.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180404460 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x18040512C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ @ 0x180406464 (-_UpdateSummaryFromCache@COperationStatusTile@@AEAAJXZ.c)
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
    COperationStatusTile::_UpdateSummaryFromCache(v3);
    (*(void (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 38) + 32LL))(
      *((_QWORD *)this + 38),
      ((unsigned __int64)this - 32) & -(__int64)(v3 != 0LL));
    COperationStatusTileProgressTimer::_ResumeCore(*((_QWORD *)this + 16), 2LL);
    COperationStatusTileRateChart::ExitInterruptedMode(*((COperationStatusTileRateChart **)this + 15));
  }
  COperationStatusTile::Release(v5);
}
