/*
 * XREFs of ?OnAnimationTerminated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x180371520
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x18037A08C (-_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUt.c)
 *     McTemplateU0qqq_EtwEventWriteTransfer @ 0x180384D64 (McTemplateU0qqq_EtwEventWriteTransfer.c)
 *     ?UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ @ 0x18052E2F8 (-UnsetDisplayStateOnHoldMode@CUIDisplayStateMachine@@QEAAJXZ.c)
 */

unsigned int __fastcall COperationStatusTile::OnAnimationTerminated(__int64 a1, unsigned int a2, __int64 a3)
{
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 48));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0qqq_EtwEventWriteTransfer(a1, a2, *(_DWORD *)(a1 + 524), a2, *(_DWORD *)(a3 + 20));
  if ( (unsigned int)(*(_DWORD *)(a3 + 20) - 8) > 1 )
    COperationStatusTile::_ExecuteCompleteAnimation(a1 - 16, a2, a3);
  CUIDisplayStateMachine::UnsetDisplayStateOnHoldMode((CUIDisplayStateMachine *)(a1 + 200));
  if ( *(_DWORD *)(a3 + 20) == 3 )
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 344) + 64LL))(
      *(_QWORD *)(a1 + 344),
      (a1 + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 16) >> 64));
  return COperationStatusTile::Release((COperationStatusTile *)(a1 - 16));
}
