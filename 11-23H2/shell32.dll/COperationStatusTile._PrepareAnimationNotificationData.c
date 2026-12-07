/*
 * XREFs of ?_PrepareAnimationNotificationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z
 * Callees:
 *     ?_GetCancelButtonEnabled@COperationStatusTile@@AEAA_NXZ
 *     ?_GetPauseButtonEnabled@COperationStatusTile@@AEAA_NXZ
 *     ?_SetCancelButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 *     ?_SetPauseButtonEnabled@COperationStatusTile@@AEAAX_N@Z
 */

__int64 __fastcall COperationStatusTile::_PrepareAnimationNotificationData(
        COperationStatusTile *a1,
        int a2,
        __int64 a3)
{
  __int64 v5; // rcx
  __int64 v7; // rax

  v5 = *(_QWORD *)(a3 + 8);
  if ( v5 && (unsigned __int8)DirectUI::Element::GetKeyWithin(v5) )
  {
    *(_QWORD *)(a3 + 80) = *(_QWORD *)(a3 + 8);
    *(_BYTE *)(a3 + 96) = 1;
  }
  if ( *(_BYTE *)(a3 + 96) || *((_BYTE *)a1 + 536) )
  {
    v7 = *(_QWORD *)(a3 + 24);
    *(_WORD *)(a3 + 96) = 257;
    if ( !v7 )
    {
      v7 = *(_QWORD *)(a3 + 40);
    }
    *(_QWORD *)(a3 + 88) = v7;
  }
  if ( (unsigned int)(a2 - 3) <= 1 )
  {
    *(_BYTE *)(a3 + 98) = COperationStatusTile::_GetPauseButtonEnabled(a1);
    *(_BYTE *)(a3 + 99) = COperationStatusTile::_GetCancelButtonEnabled(a1);
    COperationStatusTile::_SetPauseButtonEnabled(a1, 0);
    COperationStatusTile::_SetCancelButtonEnabled(a1, 0);
  }
  return 0LL;
}
