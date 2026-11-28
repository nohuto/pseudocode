/*
 * XREFs of ??1AutoRtlReaderLock@Common@@QEAA@XZ @ 0x18014E278
 * Callers:
 *     ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z @ 0x1800172C4 (-GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Common::AutoRtlReaderLock::~AutoRtlReaderLock(PRTL_SRWLOCK *this)
{
  RtlReleaseSRWLockShared(*this);
}
