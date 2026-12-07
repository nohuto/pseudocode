/*
 * XREFs of ??1FxTagTrackingBlock@@QEAA@XZ
 * Callers:
 *     ??_GFxTagTrackingBlock@@QEAAPEAXI@Z
 * Callees:
 *     ?FxPoolFree@@YAXPEAX@Z
 */

void __fastcall FxTagTrackingBlock::~FxTagTrackingBlock(FxTagTrackingBlock *this)
{
  FxTagTrackingStackFrames *StackFrames; // rcx

  StackFrames = this->StackFrames;
  if ( StackFrames )
  {
    FxPoolFree((FX_POOL_TRACKER *)StackFrames);
    this->StackFrames = 0LL;
  }
}
