/*
 * XREFs of ?ClearModalitySetId@CCD_TOPOLOGY@@QEBAXXZ
 * Callers:
 *     ?Clear@CCD_TOPOLOGY@@QEAAXXZ
 *     ?GetModalitySetId@CCD_TOPOLOGY@@QEBAAEBVCCD_SET_STRING_ID@@XZ
 *     ?RemoveAllNonDesktopPaths@CCD_TOPOLOGY@@QEAAJPEAE@Z
 *     ?RemoveCloneGroupByModality@CCD_TOPOLOGY@@QEAAJAEBU_LUID@@I@Z
 *     ?RemovePath@CCD_TOPOLOGY@@QEAAJI@Z
 *     ?SwapPathsDescriptors@CCD_TOPOLOGY@@QEAAJII@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?_Cleanup@CCD_SET_STRING_ID@@AEAAXXZ
 */

void __fastcall CCD_TOPOLOGY::ClearModalitySetId(void **this)
{
  operator delete(this[7]);
  this[7] = 0LL;
  CCD_SET_STRING_ID::_Cleanup((CCD_SET_STRING_ID *)this);
}
