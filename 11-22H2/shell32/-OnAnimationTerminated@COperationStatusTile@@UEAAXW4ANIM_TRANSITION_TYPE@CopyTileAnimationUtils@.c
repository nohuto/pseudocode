/*
 * XREFs of ?OnAnimationTerminated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1803F7CA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1803FEC18 (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 *     McTemplateU0qqq_EtwEventWriteTransfer @ 0x180406F30 (McTemplateU0qqq_EtwEventWriteTransfer.c)
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ @ 0x1805C86E4 (-UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ.c)
 */

__int64 __fastcall COperationStatusTile::OnAnimationTerminated(__int64 a1, unsigned int a2, __int64 a3)
{
  _DWORD *v6; // rdi

  _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
  v6 = (_DWORD *)(a3 + 20);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0qqq_EtwEventWriteTransfer(a1, a2, *(_DWORD *)(a1 + 524), a2, *v6);
  if ( (unsigned int)(*v6 - 8) > 1 )
    COperationStatusTile::_ExecuteCompleteAnimation(a1 - 16, a2, a3);
  CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode((CUIDisplayStateMachine *)(a1 + 200));
  if ( *v6 == 3 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 344) + 64LL))(
      *(_QWORD *)(a1 + 344),
      (a1 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 16) >> 64));
  return COperationStatusTile::Release((COperationStatusTile *)(a1 - 16));
}
