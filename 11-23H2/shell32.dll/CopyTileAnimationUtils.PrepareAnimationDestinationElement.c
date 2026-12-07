/*
 * XREFs of ?PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?_PrepareAnimationChangeMode@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_PrepareAnimationSwitchFromInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CopyTileAnimationUtils::PrepareAnimationDestinationElement(
        CopyTileAnimationUtils *this,
        struct DirectUI::Element *a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( this )
  {
    result = DirectUI::Element::SetLayoutPos((__int64)this, 4294967294LL);
    if ( (int)result >= 0 )
    {
      return DirectUI::Element::SetVisible((__int64)this, 0LL);
    }
  }
  return result;
}
