/*
 * XREFs of ?BufferInputDestinedForContainer@CMouseProcessor@@AEAA_NAEBVCMouseEvent@1@AEBVCInputDest@@@Z
 * Callers:
 *     ?DeliverMouseButtonToInputDest@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 *     ?DeliverMouseMoveToInputDest@CMouseProcessor@@AEAAXAEBVCMoveEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@PEAU_mouseCursorEvent@@@Z
 *     ?DeliverMouseWheelToInputDest@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@AEBVCInputDest@@AEBUInputDeliveryContext@1@@Z
 * Callees:
 *     ?CommitStagedChunkInput@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@@Z
 *     ?FlushInputDestinedForContainer@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXXZ
 *     ?GetContainerId@CInputDest@@QEBA?AUCONTAINER_ID@@XZ
 *     ?GetContainerInfo@CInputDest@@AEBAPEBUtagBASEWNDCONTAINERINFO@@XZ
 *     ?StageMouseChunk@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@AEBVCInputDest@@@Z
 *     IsMouseIVEnabled
 *     isRootPartition
 */

bool __fastcall CMouseProcessor::BufferInputDestinedForContainer(
        CMouseProcessor *this,
        const struct CMouseProcessor::CMouseEvent *a2,
        const struct CInputDest *a3)
{
  bool v4; // di
  __int64 v7; // rcx
  const struct tagBASEWNDCONTAINERINFO *ContainerInfo; // rbp
  char v10; // dl
  char v11; // cl
  __int64 v12; // rdx
  struct ContainerMouseInput *v13; // r8
  int v14; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  if ( IsMouseIVEnabled((__int64)this) && isRootPartition(v7) )
  {
    CInputDest::GetContainerId(a3, (__int64)&v14);
    ContainerInfo = CInputDest::GetContainerInfo(a3);
    v10 = 1;
    v4 = ContainerInfo != 0LL;
    if ( *((_WORD *)this + 2480) != (_WORD)v14 || (v11 = 1, *((_WORD *)this + 2481) != HIWORD(v14)) )
    {
      v11 = 0;
    }
    if ( *((_WORD *)this + 2464) )
    {
      v10 = 0;
    }
    else
    {
      *((_DWORD *)this + 1240) = v14;
    }
    if ( ContainerInfo && v10 && v11 )
    {
      goto LABEL_16;
    }
    if ( *((_BYTE *)this + 4945) )
    {
      CMouseProcessor::ContainerMouseInputBuffer::CommitStagedChunkInput((CMouseProcessor *)((char *)this + 3904), a2);
      CMouseProcessor::ContainerMouseInputBuffer::FlushInputDestinedForContainer(
        (CMouseProcessor *)((char *)this + 3904),
        v12,
        v13);
    }
    if ( ContainerInfo )
    {
LABEL_16:
      CMouseProcessor::ContainerMouseInputBuffer::StageMouseChunk((CMouseProcessor *)((char *)this + 3904), a2, a3);
    }
  }
  return v4;
}
