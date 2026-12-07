/*
 * XREFs of ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z
 * Callers:
 *     ?_ExecuteStartAnimation@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@@Z
 * Callees:
 *     ?_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_PrepareAnimationNotificationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z
 *     ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_PrepareAnimationTileClose@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z
 */

__int64 __fastcall COperationStatusTile::_PrepareAnimationData(
        COperationStatusTile *a1,
        int a2,
        struct CopyTileAnimationUtils::TILE_ANIMATION_DATA *a3)
{
  unsigned int v6; // r10d
  int v7; // eax

  v6 = -2147467259;
  switch ( a2 )
  {
    case 1:
      v7 = COperationStatusTile::_PrepareAnimationTileClose(a1, a3);
      break;
    case 2:
      v7 = COperationStatusTile::_PrepareAnimationSwitchToInterrupt((HWND **)a1, (struct DirectUI::Element **)a3);
      break;
    case 3:
      v7 = COperationStatusTile::_PrepareAnimationSwitchFromInterrupt((HWND **)a1, (struct DirectUI::Element **)a3);
      break;
    case 4:
      v7 = COperationStatusTile::_PrepareAnimationChangeMode((HWND **)a1, (struct DirectUI::Element **)a3);
      break;
    default:
      return v6;
  }
  v6 = v7;
  if ( v7 >= 0 )
  {
    return (unsigned int)COperationStatusTile::_PrepareAnimationNotificationData(a1, a2, (__int64)a3);
  }
  return v6;
}
