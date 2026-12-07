/*
 * XREFs of ?SetGrowFeedback@CDragVisual@@UEAAXW4DragVisualSizeFeedback@@W4GrowFeedbackFlags@@PEAUIDCompBatchAnimationCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z
 */

void __fastcall CDragVisual::SetGrowFeedback(__int64 a1, int a2, char a3, __int64 a4)
{
  if ( a2 != *(_DWORD *)(a1 + 264) )
  {
    *(_DWORD *)(a1 + 264) = a2;
    CDragVisual::_UpdateThumbnail(a1 - 24, 16 * (a3 & 1) + 1, 4, 0, a4);
  }
}
