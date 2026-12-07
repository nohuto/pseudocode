/*
 * XREFs of ?ForceClosingTileAnimationToComplete@COperationStatusTile@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ForceCompleteAnimation@CTileAnimationManager@CopyTileAnimationUtils@@QEAAXW4ANIM_PROGRESS_STATUS@2@@Z
 */

__int64 __fastcall COperationStatusTile::ForceClosingTileAnimationToComplete(COperationStatusTile *this)
{
  _QWORD *v1; // rcx

  v1 = (_QWORD *)*((_QWORD *)this + 63);
  if ( *v1 )
  {
    CopyTileAnimationUtils::CTileAnimationManager::ForceCompleteAnimation((__int64)v1, (struct DirectUI::Element *)7);
  }
  return 0LL;
}
