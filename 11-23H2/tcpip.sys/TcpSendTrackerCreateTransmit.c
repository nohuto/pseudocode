/*
 * XREFs of TcpSendTrackerCreateTransmit
 * Callers:
 *     TcpSendTrackerGetNextRetransmits
 *     TcpSendTrackerMarkTransmits
 * Callees:
 *     memset
 *     PplpRetrieveListIndex
 */

_QWORD *__fastcall TcpSendTrackerCreateTransmit(__int64 a1, int a2, int a3, int a4, char a5, int a6, char a7)
{
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  _QWORD *v11; // rax
  _QWORD *v12; // rbx

  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)SendTrackerTransmitLookaside,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  v11 = ExAllocateFromLookasideListEx(ListIndex);
  v12 = v11;
  if ( v11 )
  {
    memset(v11, 0, 0x50uLL);
    v12[6] = v12 + 5;
    v12[5] = v12 + 5;
    *(_DWORD *)v12 = a2;
    *((_DWORD *)v12 + 1) = a3;
    *((_DWORD *)v12 + 3) = a4;
    *((_DWORD *)v12 + 2) = a7 & 1 | (2 * ((4 * a6) | a5 & 3));
  }
  return v12;
}
