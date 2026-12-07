/*
 * XREFs of ApiSetGetLatestInputTransform
 * Callers:
 *     ?CheckandDeliverContainerInput@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@HH@Z
 *     ?StageMouseChunk@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@AEBVCInputDest@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall ApiSetGetLatestInputTransform(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( qword_1C028E960 && (int)qword_1C028E960() >= 0 && qword_1C028E968 )
  {
    return (unsigned int)qword_1C028E968(a1, a2) != 0;
  }
  return v2;
}
