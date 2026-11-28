/*
 * XREFs of TcpSendTrackerFreeTransmit @ 0x1C0065EB8
 * Callers:
 *     TcpSendTrackerMergeTransmits @ 0x1C0065E28 (TcpSendTrackerMergeTransmits.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall TcpSendTrackerFreeTransmit(_RTL_RB_TREE *a1, __int64 a2)
{
  _QWORD *v4; // rax
  __int64 v5; // rcx
  char *v6; // rbx
  _QWORD *v8; // rdx

  RtlRbRemoveNode(a1 + 3, (PRTL_BALANCED_NODE)(a2 + 16));
  v4 = (_QWORD *)(a2 + 40);
  v5 = *(_QWORD *)(a2 + 40);
  if ( v5 != a2 + 40 )
  {
    if ( *(_QWORD **)(v5 + 8) != v4 || (v8 = *(_QWORD **)(a2 + 48), (_QWORD *)*v8 != v4) )
      __fastfail(3u);
    *v8 = v5;
    *(_QWORD *)(v5 + 8) = v8;
    *(_QWORD *)(a2 + 48) = a2 + 40;
    *v4 = v4;
  }
  if ( a1[2].Root == (PRTL_BALANCED_NODE)a2 )
    a1[2].Root = 0LL;
  if ( a1[2].Min == (PRTL_BALANCED_NODE)a2 )
    a1[2].Min = 0LL;
  v6 = (char *)SendTrackerTransmitLookaside
     + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1)
     + 64;
  if ( !v6[112] )
    PplpLazyInitializeLookasideList((__int64)SendTrackerTransmitLookaside, (__int64)v6);
  ++*((_DWORD *)v6 + 7);
  if ( ExQueryDepthSList((PSLIST_HEADER)v6) < *((_WORD *)v6 + 8) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v6, (PSLIST_ENTRY)a2);
  ++*((_DWORD *)v6 + 8);
  return (PSLIST_ENTRY)(*((__int64 (__fastcall **)(__int64, char *))v6 + 7))(a2, v6);
}
