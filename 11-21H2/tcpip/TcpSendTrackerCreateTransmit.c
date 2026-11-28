/*
 * XREFs of TcpSendTrackerCreateTransmit @ 0x1C0062E40
 * Callers:
 *     TcpSendTrackerMarkTransmits @ 0x1C0062674 (TcpSendTrackerMarkTransmits.c)
 *     TcpSendTrackerGetNextRetransmits @ 0x1C00B0B14 (TcpSendTrackerGetNextRetransmits.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall TcpSendTrackerCreateTransmit(__int64 a1, __int64 a2, int a3, int a4, char a5, int a6, char a7)
{
  int v7; // ebp
  __int64 ListIndex; // rbx
  PSLIST_ENTRY v11; // r8
  __int64 v13; // rdx
  __int64 (__fastcall *v14)(__int64, __int64, __int64, __int64); // rax
  __int64 v15; // r8
  __int64 v16; // rcx

  v7 = a2;
  LODWORD(a2) = HIDWORD(KeGetPcr()[1].LockArray);
  ListIndex = PplpRetrieveListIndex(SendTrackerTransmitLookaside, a2);
  ++*(_DWORD *)(ListIndex + 20);
  v11 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
  if ( v11
    || (v13 = *(unsigned int *)(ListIndex + 44),
        v14 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(ListIndex + 48),
        v15 = *(unsigned int *)(ListIndex + 40),
        v16 = *(unsigned int *)(ListIndex + 36),
        ++*(_DWORD *)(ListIndex + 24),
        (v11 = (PSLIST_ENTRY)v14(v16, v13, v15, ListIndex)) != 0LL) )
  {
    *v11 = 0LL;
    v11[1] = 0LL;
    v11[2] = 0LL;
    v11[3].Next = 0LL;
    v11[3].Next = (PSLIST_ENTRY)((char *)v11 + 40);
    *((_QWORD *)&v11[2].Next + 1) = (char *)v11 + 40;
    LODWORD(v11->Next) = v7;
    HIDWORD(v11->Next) = a3;
    *((_DWORD *)&v11->Next + 3) = a4;
    *((_DWORD *)&v11->Next + 2) = a7 & 1 | (2 * ((4 * a6) | a5 & 3));
  }
  return v11;
}
