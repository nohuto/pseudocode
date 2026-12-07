/*
 * XREFs of IsMFMWFPWindow
 * Callers:
 *     LockMFMWFPWindow
 *     UnlockMFMWFPWindow
 *     xxxHandleMenuMessages
 *     xxxMenuWindowProc
 *     xxxMNDragOver
 *     xxxMNFindWindowFromPoint
 *     xxxMNMouseMove
 *     xxxMNSetGapState
 *     xxxMNUpdateDraggingInfo
 * Callees:
 *     <none>
 */

bool __fastcall IsMFMWFPWindow(__int64 a1)
{
  bool result; // al

  result = 0;
  if ( a1 )
  {
    if ( a1 != 4294967291LL )
    {
      return a1 != 0xFFFFFFFFLL;
    }
  }
  return result;
}
