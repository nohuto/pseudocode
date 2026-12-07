/*
 * XREFs of ?OnAnimationTerminated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z
 *     ?Release@COperationStatusTile@@UEAAKXZ
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     McTemplateU0qqq_EtwEventWriteTransfer
 */

__int64 __fastcall COperationStatusTile::OnAnimationTerminated(
        __int64 a1,
        __int64 a2,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a3)
{
  int v4; // esi
  _DWORD *v6; // rdi

  v4 = a2;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
  v6 = (_DWORD *)((char *)a3 + 20);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McTemplateU0qqq_EtwEventWriteTransfer(a1, a2, *(unsigned int *)(a1 + 524), a2, *v6);
  }
  if ( (unsigned int)(*v6 - 8) > 1 )
  {
    COperationStatusTile::_ExecuteCompleteAnimation(a1 - 16, v4, a3);
  }
  CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode((CUIDisplayStateMachine *)(a1 + 200));
  if ( *v6 == 3 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 344) + 64LL))(
      *(_QWORD *)(a1 + 344),
      (a1 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 16) >> 64));
  }
  return COperationStatusTile::Release((COperationStatusTile *)(a1 - 16));
}
