/*
 * XREFs of ?Clear@CFrameInfo@@QEAAXXZ
 * Callers:
 *     ?Reinitialize@CPartitionVerticalBlankScheduler@@AEAAXXZ
 * Callees:
 *     ?ReleaseResponses@CFrameInfo@@QEAAXXZ
 *     memset_0
 */

void __fastcall CFrameInfo::Clear(CFrameInfo *this)
{
  memset_0(this, 0, 0xB0uLL);
  CFrameInfo::ReleaseResponses(this);
}
