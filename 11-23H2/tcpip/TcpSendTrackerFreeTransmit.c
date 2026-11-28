/*
 * XREFs of TcpSendTrackerFreeTransmit @ 0x1C002AB94
 * Callers:
 *     TcpSendTrackerMergeTransmits @ 0x1C002A988 (TcpSendTrackerMergeTransmits.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 */

void __fastcall TcpSendTrackerFreeTransmit(_RTL_RB_TREE *a1, __int64 a2)
{
  _QWORD *v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax

  RtlRbRemoveNode(a1 + 3, (PRTL_BALANCED_NODE)(a2 + 16));
  v5 = (_QWORD *)(a2 + 40);
  v6 = *(_QWORD *)(a2 + 40);
  if ( v6 != a2 + 40 )
  {
    if ( *(_QWORD **)(v6 + 8) != v5 || (v4 = *(_QWORD **)(a2 + 48), (_QWORD *)*v4 != v5) )
      __fastfail(3u);
    *v4 = v6;
    *(_QWORD *)(v6 + 8) = v4;
    *(_QWORD *)(a2 + 48) = a2 + 40;
    *v5 = v5;
  }
  if ( a1[2].Root == (PRTL_BALANCED_NODE)a2 )
    a1[2].Root = 0LL;
  if ( a1[2].Min == (PRTL_BALANCED_NODE)a2 )
    a1[2].Min = 0LL;
  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(SendTrackerTransmitLookaside, v4);
  ExFreeToLookasideListEx(ListIndex, (PVOID)a2);
}
