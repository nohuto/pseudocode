/*
 * XREFs of ?ProcessMoveAgainstDirtyList@DDAMetaData@@AEAAHPEAU_D3DKMT_MOVE_RECT@@PEAUtagRECT@@PEAH@Z
 * Callers:
 *     ?ProcessNewMoveRegions@DDAMetaData@@AEAAHPEAU_D3DKMT_PRESENT_RGNS@@@Z
 * Callees:
 *     ?DoesRectOverlapWithExistingDirty@DDAMetaData@@AEAA?AW4RECT_OVERLAP@@PEAUtagRECT@@0@Z
 *     ?ProcessNewDirtyRects@DDAMetaData@@AEAAHPEAU_D3DKMT_PRESENT_RGNS@@@Z
 */

__int64 __fastcall DDAMetaData::ProcessMoveAgainstDirtyList(
        DDAMetaData *this,
        struct _D3DKMT_MOVE_RECT *a2,
        struct tagRECT *a3,
        int *a4)
{
  RECT *p_DestRect; // rbp
  int DoesRectOverlapWithExistingDirty; // ebx
  int v9; // eax
  __int64 result; // rax
  struct _D3DKMT_PRESENT_RGNS v11; // [rsp+20h] [rbp-28h] BYREF

  p_DestRect = &a2->DestRect;
  *a4 = 1;
  DoesRectOverlapWithExistingDirty = DDAMetaData::DoesRectOverlapWithExistingDirty(
                                       (__int64)this,
                                       &a2->DestRect.left,
                                       (__int64)&v11);
  v9 = DDAMetaData::DoesRectOverlapWithExistingDirty((__int64)this, &a3->left, (__int64)&v11);
  if ( !DoesRectOverlapWithExistingDirty && !v9 )
  {
    return 1LL;
  }
  *(&v11.DirtyRectCount + 1) = 0;
  v11.pDirtyRects = p_DestRect;
  v11.DirtyRectCount = 1;
  *(_OWORD *)&v11.MoveRectCount = 0LL;
  result = DDAMetaData::ProcessNewDirtyRects(this, &v11);
  *a4 = 0;
  return result;
}
