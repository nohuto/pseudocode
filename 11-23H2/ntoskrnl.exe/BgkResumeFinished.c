/*
 * XREFs of BgkResumeFinished
 * Callers:
 *     BgkNotifyDisplayOwnershipChange
 *     PopFreeHiberContext
 * Callees:
 *     BgFreeContext
 *     BgkpUnlockBgfxCodeSection
 */

_QWORD *BgkResumeFinished()
{
  _QWORD *result; // rax

  if ( !qword_140D18750 )
  {
    return BgkpUnlockBgfxCodeSection();
  }
  BgFreeContext();
  qword_140D18750 = 0LL;
  result = BgkpUnlockBgfxCodeSection();
  byte_140D18258 = 0;
  return result;
}
