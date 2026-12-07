/*
 * XREFs of ?ndisGenerateNetBufferListCorrelationIds@@YAXPEAU_NET_BUFFER_LIST@@K@Z
 * Callers:
 *     ?ndisXlateRecvPacketArrayToNetBufferLists@@YAEPEAU_NDIS_PKT_ARRAY_TO_NBLS@@@Z
 *     NdisAllocateCloneNetBufferList
 *     NdisAllocateNetBufferAndNetBufferList
 *     NdisAllocateNetBufferList
 *     NdisCopyReceiveNetBufferListInfo
 *     NdisCopySendNetBufferListInfo
 *     NdisFIndicateReceiveNetBufferLists
 *     NdisMIndicateReceiveNetBufferLists
 * Callees:
 *     ndisGenerateCorrelationIds
 */

void __fastcall ndisGenerateNetBufferListCorrelationIds(struct _NET_BUFFER_LIST *a1, unsigned int a2)
{
  _QWORD *i; // r8
  unsigned int v3; // eax
  unsigned int CorrelationIds; // ecx
  _QWORD *v5; // r8
  __int64 v6; // rax

  if ( (__int64)a1->NetBufferListInfo[13] <= 0 )
  {
    CorrelationIds = ndisGenerateCorrelationIds(a2);
    do
    {
      if ( (__int64)v5[31] <= 0 )
      {
        v6 = CorrelationIds++;
        v5[31] = v6;
      }
      v5 = (_QWORD *)*v5;
    }
    while ( v5 );
  }
  else
  {
    for ( i = (_QWORD *)a1->Link.Alignment; i; i = (_QWORD *)*i )
    {
      if ( (__int64)i[31] <= 0 )
      {
        v3 = ndisGenerateCorrelationIds(1u);
        i[31] = v3;
      }
    }
  }
}
