/*
 * XREFs of TcpSendTrackerCreateTransmit @ 0x1C002B41C
 * Callers:
 *     TcpSendTrackerGetNextRetransmits @ 0x1C0028548 (TcpSendTrackerGetNextRetransmits.c)
 *     TcpSendTrackerMarkTransmits @ 0x1C002ABDC (TcpSendTrackerMarkTransmits.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

_QWORD *__fastcall TcpSendTrackerCreateTransmit(__int64 a1, __int64 a2, int a3, int a4, char a5, int a6, char a7)
{
  int v7; // ebp
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rbx

  v7 = a2;
  LODWORD(a2) = HIDWORD(KeGetPcr()[1].LockArray);
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(SendTrackerTransmitLookaside, a2);
  v11 = ExAllocateFromLookasideListEx(ListIndex);
  v12 = v11;
  if ( v11 )
  {
    memset(v11, 0, 0x50uLL);
    v12[6] = v12 + 5;
    v12[5] = v12 + 5;
    *(_DWORD *)v12 = v7;
    *((_DWORD *)v12 + 1) = a3;
    *((_DWORD *)v12 + 3) = a4;
    *((_DWORD *)v12 + 2) = a7 & 1 | (2 * ((4 * a6) | a5 & 3));
  }
  return v12;
}
