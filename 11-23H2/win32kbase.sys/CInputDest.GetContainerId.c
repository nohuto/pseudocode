/*
 * XREFs of ?GetContainerId@CInputDest@@QEBA?AUCONTAINER_ID@@XZ
 * Callers:
 *     ?BufferInputDestinedForContainer@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@AEBVCInputDest@@@Z
 *     ?CheckandDeliverContainerInput@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@HH@Z
 *     ?StageMouseChunk@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@AEBVCInputDest@@@Z
 * Callees:
 *     ?GetContainerInfo@CInputDest@@AEBAPEBUtagBASEWNDCONTAINERINFO@@XZ
 */

_DWORD *__fastcall CInputDest::GetContainerId(CInputDest *a1)
{
  const struct tagBASEWNDCONTAINERINFO *ContainerInfo; // rax
  _DWORD *v2; // rdx

  ContainerInfo = CInputDest::GetContainerInfo(a1);
  if ( ContainerInfo )
  {
    LODWORD(ContainerInfo) = *(_DWORD *)ContainerInfo;
  }
  *v2 = (_DWORD)ContainerInfo;
  return v2;
}
