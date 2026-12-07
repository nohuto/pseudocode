/*
 * XREFs of ??0FxTagTrackingBlock@@QEAA@PEAXJPEBDE@Z
 * Callers:
 *     ?UpdateTagHistory@FxTagTracker@@QEAAXPEAXJPEBDW4FxTagRefType@@K@Z
 * Callees:
 *     <none>
 */

void __fastcall FxTagTrackingBlock::FxTagTrackingBlock(
        FxTagTrackingBlock *this,
        void *Tag,
        int Line,
        const char *File,
        unsigned __int8 Initial)
{
  int v5; // eax

  this->Tag = Tag;
  this->Next = 0LL;
  this->StackFrames = 0LL;
  this->File = File;
  this->Line = Line;
  this->TimeLocked.QuadPart = SharedUserData.TickCountQuad;
  if ( !Initial && !File )
  {
    v5 = this->Line;
    if ( !Line )
    {
      v5 = 1;
    }
    this->Line = v5;
  }
}
