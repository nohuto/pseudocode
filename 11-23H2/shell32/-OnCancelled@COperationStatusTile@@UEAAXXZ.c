/*
 * XREFs of ?OnCancelled@COperationStatusTile@@UEAAXXZ @ 0x1803F7550
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@COperationStatusTile@@UEAAKXZ @ 0x1801B8E60 (-Release@COperationStatusTile@@UEAAKXZ.c)
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x180385E74 (McTemplateU0qq_EtwEventWriteTransfer.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1803F610C (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x180403C40 (-_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z @ 0x1804043EC (-_SetIndeterminateMode@COperationStatusTile@@AEAAX_N@Z.c)
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z @ 0x18040490C (-_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnCancelled(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  COperationStatusTile *v7; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-20h] BYREF

  v3 = (COperationStatusTile *)((char *)this - 56);
  v7 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  if ( !COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v7, a2, 6u) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McTemplateU0qq_EtwEventWriteTransfer(
        v4,
        &OperationManager_Cancelled_Info,
        *((unsigned int *)this + 41),
        *((_DWORD *)this + 40));
    COperationStatusTile::_SetIndeterminateMode(v3, 0);
    COperationStatusTile::_SetCancelButtonEnabled(v3, 0);
    COperationStatusTile::_SetPauseButtonEnabled(v3, 0);
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v5,
        &OperationManager_TileCancelled_Info,
        v6,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v8);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 80LL))(*((_QWORD *)this + 38));
  }
  COperationStatusTile::Release(v7);
}
