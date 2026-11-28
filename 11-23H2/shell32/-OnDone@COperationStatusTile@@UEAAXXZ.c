/*
 * XREFs of ?OnDone@COperationStatusTile@@UEAAXXZ @ 0x1803F7EA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGRESS_STATUS@CopyTileAnimationUtils@@@Z @ 0x1803F610C (-ForceCompleteOrAbandonAnimation@CAnimationTerminator@COperationStatusTile@@QEAA_N_NW4ANIM_PROGR.c)
 *     ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x1803FC8EC (-_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnim.c)
 *     ?_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z @ 0x1804054D4 (-_StartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::OnDone(COperationStatusTile *this, __int64 a2)
{
  COperationStatusTile *v3; // rbx
  COperationStatusTile *v4; // [rsp+30h] [rbp+8h] BYREF

  v3 = (COperationStatusTile *)((char *)this - 56);
  v4 = (COperationStatusTile *)((char *)this - 56);
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  COperationStatusTile::CAnimationTerminator::ForceCompleteOrAbandonAnimation((__int64)&v4, a2, 6u);
  if ( *((_BYTE *)this + 481)
    || (*((_BYTE *)this + 482) = 1,
        (*(void (__fastcall **)(_QWORD, unsigned __int64, char *))(**(_QWORD **)(*((_QWORD *)this + 59) + 32LL) + 24LL))(
          *(_QWORD *)(*((_QWORD *)this + 59) + 32LL),
          ((unsigned __int64)this - 32) & -(__int64)(v3 != 0LL),
          (char *)this + 481),
        *((_BYTE *)this + 482) = 0,
        *((_BYTE *)this + 481))
    || (int)COperationStatusTile::_StartAnimation(v3, 1LL) < 0 )
  {
    COperationStatusTile::_CompleteTileClose(v3, 0LL);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 40LL))(*((_QWORD *)this + 38));
  COperationStatusTile::Release(v4);
}
