/*
 * XREFs of WfpShimReturnStorageForClassifyValues
 * Callers:
 *     NlShimFwLayerDirectClassify
 *     TlShimDirectClassify
 *     WfpAlepReauthorizeOutboundConnection
 *     WfpNlShimInspectForwardDatagram
 *     WfpNlShimInspectvSwitchForwardDatagram
 *     WfpNlShimLogShimPacketDrop
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpTlShimInspectSendTcpDatagram
 *     WfpTlShimInspectStreamPacket
 * Callees:
 *     PplpRetrieveListIndex
 */

void __fastcall WfpShimReturnStorageForClassifyValues(void **a1, __int64 a2, _BYTE *a3, KIRQL *a4)
{
  __int64 v4; // rax
  _BYTE *v7; // rbp
  __int64 v10; // rbx
  KIRQL v11; // bl
  _DWORD *v12; // r8
  void *v13; // rbx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  void *v15; // rbx
  _LOOKASIDE_LIST_EX *v16; // rax

  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  v7 = gPerProcessorContext;
  v10 = 9 * v4;
  KfdReleaseTerminatingFilters(*(_QWORD *)(*(_QWORD *)a2 + 624LL));
  if ( *a1 == *(void **)&v7[8 * v10 + 24] )
  {
    v7[8 * v10 + 32] = 0;
  }
  else
  {
    v13 = *(void **)a2;
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                        (__int64)gMetadataLookasideList,
                                        HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, v13);
    v15 = *a1;
    v16 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                  (__int64)gIncomingValuesLookasideList,
                                  HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(v16, v15);
  }
  *a1 = 0LL;
  *(_QWORD *)a2 = 0LL;
  if ( a3 && *a3 )
  {
    v11 = *a4;
    if ( gWfpPerProContext )
    {
      v12 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v12 == 5 || *v12 == 4 )
      {
        *v12 = 0;
      }
    }
    KeLowerIrql(v11);
  }
}
