/*
 * XREFs of InitiateClientSideNegotiationsWorkItem @ 0x1C01C8A10
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 *     FseFreeSocketOpContext @ 0x1C01C6CA4 (FseFreeSocketOpContext.c)
 *     FseWskEnqueueOp @ 0x1C01C6FD8 (FseWskEnqueueOp.c)
 *     FseProcessClientInitRequest @ 0x1C01C7B34 (FseProcessClientInitRequest.c)
 *     OnSessionConnected @ 0x1C01C8F90 (OnSessionConnected.c)
 */

void __fastcall InitiateClientSideNegotiationsWorkItem(PSLIST_ENTRY ListEntry, __int64 a2, __int64 a3)
{
  _SLIST_ENTRY *Next; // r13
  __int64 v5; // r14
  int inited; // r15d
  KIRQL v7; // bl
  KIRQL v8; // al
  int Next_high; // ebx
  int v10; // [rsp+50h] [rbp+8h] BYREF

  Next = ListEntry[2].Next;
  v10 = 0;
  v5 = *((_QWORD *)&Next[10].Next + 1);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_fc74f16e82d53104dbf7c0517b5b56e6_Traceguids);
  inited = FseProcessClientInitRequest(*(_QWORD *)(v5 + 104), &v10, a3);
  if ( inited >= 0 )
  {
    v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v5 + 80));
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)&Next[5]);
    *(_DWORD *)(v5 + 60) = v10;
    HIDWORD(Next[3].Next) |= 1u;
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)&Next[5]);
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v5 + 80), v7);
    v8 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)&Next[5]);
    Next_high = HIDWORD(Next[3].Next);
    ExReleaseSpinLockShared((PEX_SPIN_LOCK)&Next[5], v8);
    if ( Next_high == 1 )
      OnSessionConnected(v5);
  }
  if ( inited )
    FseWskEnqueueOp(ListEntry, (__int64)FseWskOpDisconnect);
  else
    FseFreeSocketOpContext(ListEntry);
}
