/*
 * XREFs of ?_ExecuteCompleteAnimation@COperationStatusTile@@AEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z
 * Callers:
 *     ?OnAnimationTerminated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z
 * Callees:
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_CompleteSwitchMode@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall COperationStatusTile::_ExecuteCompleteAnimation(
        __int64 a1,
        int a2,
        struct CopyTileAnimationUtils::TILE_ANIMATION_NOTIFICATION_DATA *a3)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  __int64 v7; // rcx

  v4 = a2 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
        {
          COperationStatusTile::_CompleteSwitchMode((HWND **)a1, a3);
        }
      }
      else
      {
        COperationStatusTile::_CompleteSwitchFromInterrupt((COperationStatusTile *)a1, a3);
      }
    }
    else
    {
      COperationStatusTile::_CompleteSwitchToInterrupt((COperationStatusTile *)a1, a3);
    }
  }
  else
  {
    COperationStatusTile::_CompleteTileClose((COperationStatusTile *)a1, a3);
  }
  v7 = *(_QWORD *)(a1 + 360);
  *(_BYTE *)(a1 + 536) = 0;
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 40LL))(v7);
}
