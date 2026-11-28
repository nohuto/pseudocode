/*
 * XREFs of ?OnAnimationStarted@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z @ 0x1803F7C60
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0qq_EtwEventWriteTransfer @ 0x180386694 (McTemplateU0qq_EtwEventWriteTransfer.c)
 */

ULONG __fastcall COperationStatusTile::OnAnimationStarted(__int64 a1, int a2)
{
  ULONG result; // eax

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    return McTemplateU0qq_EtwEventWriteTransfer(
             a1,
             &OperationManager_TileAnimation_Started_Info,
             *(unsigned int *)(a1 + 524),
             a2);
  return result;
}
