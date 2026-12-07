/*
 * XREFs of ?IsKeyWithin@CopyTileAnimationUtils@@YA_NPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CopyTileAnimationUtils::IsKeyWithin(CopyTileAnimationUtils *this, struct DirectUI::Element *a2)
{
  char v2; // bl

  v2 = 0;
  if ( this )
  {
    return (unsigned __int8)DirectUI::Element::GetKeyWithin((__int64)this) != 0;
  }
  return v2;
}
