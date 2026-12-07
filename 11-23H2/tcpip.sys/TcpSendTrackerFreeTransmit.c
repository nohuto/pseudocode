/*
 * XREFs of TcpSendTrackerFreeTransmit
 * Callers:
 *     TcpSendTrackerMergeTransmits
 * Callees:
 *     PplpRetrieveListIndex
 */

void __fastcall TcpSendTrackerFreeTransmit(_RTL_RB_TREE *a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v7; // rdx

  RtlRbRemoveNode(a1 + 3, (PRTL_BALANCED_NODE)(a2 + 16));
  v4 = (_QWORD *)(a2 + 40);
  v5 = *(_QWORD *)(a2 + 40);
  if ( v5 != a2 + 40 )
  {
    if ( *(_QWORD **)(v5 + 8) != v4 || (v7 = *(_QWORD **)(a2 + 48), (_QWORD *)*v7 != v4) )
    {
      __fastfail(3u);
    }
    *v7 = v5;
    *(_QWORD *)(v5 + 8) = v7;
    *(_QWORD *)(a2 + 48) = a2 + 40;
    *v4 = v4;
  }
  if ( a1[2].Root == (PRTL_BALANCED_NODE)a2 )
  {
    a1[2].Root = 0LL;
  }
  if ( a1[2].Min == (PRTL_BALANCED_NODE)a2 )
  {
    a1[2].Min = 0LL;
  }
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)SendTrackerTransmitLookaside,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, (PVOID)a2);
}
