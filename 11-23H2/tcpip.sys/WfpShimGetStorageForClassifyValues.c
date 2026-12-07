/*
 * XREFs of WfpShimGetStorageForClassifyValues
 * Callers:
 *     NlShimFwLayerDirectClassify
 *     WfpAlepReauthorizeOutboundConnection
 *     WfpNlShimInspectForwardDatagram
 *     WfpNlShimInspectvSwitchForwardDatagram
 *     WfpNlShimLogShimPacketDrop
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpTlShimInspectSendTcpDatagram
 *     WfpTlShimInspectStreamPacket
 * Callees:
 *     PplpRetrieveListIndex
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpRaiseIrqlToDispatchLevel
 */

char __fastcall WfpShimGetStorageForClassifyValues(void **a1, _QWORD *a2, _BYTE *a3, KIRQL *a4)
{
  _UNKNOWN **v4; // rax
  char v9; // bl
  _QWORD *v10; // rcx
  void *v12; // rbx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  KIRQL v14; // di
  _DWORD *v15; // r9
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v4 = &retaddr;
  v9 = 1;
  if ( a3 && KeGetCurrentIrql() < 2u )
  {
    *a4 = WfpRaiseIrqlToDispatchLevel();
    *a3 = 1;
  }
  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = gPerProcessorContext;
  if ( *((_BYTE *)gPerProcessorContext + 72 * (_QWORD)v4 + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, a1) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, a2) )
      {
        return v9;
      }
      v12 = *a1;
      ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                          (__int64)gIncomingValuesLookasideList,
                                          HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(ListIndex, v12);
    }
    v9 = 0;
    *a1 = 0LL;
    *a2 = 0LL;
    if ( a3 && *a3 )
    {
      v14 = *a4;
      if ( gWfpPerProContext )
      {
        v15 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v15 - 4) <= 1 )
        {
          *v15 = 0;
        }
      }
      KeLowerIrql(v14);
    }
  }
  else
  {
    *a1 = (void *)*((_QWORD *)gPerProcessorContext + 9 * (_QWORD)v4 + 3);
    *a2 = v10[9 * (_QWORD)v4 + 2];
    LOBYTE(v10[9 * (_QWORD)v4 + 4]) = 1;
  }
  return v9;
}
