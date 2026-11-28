/*
 * XREFs of IpGetSessionInformationComplete @ 0x1C0179A4C
 * Callers:
 *     IPSecProcessAsyncPendComplete @ 0x1C024E6FC (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IppPacketizeDatagrams @ 0x1C00332E0 (IppPacketizeDatagrams.c)
 *     IppCompleteAndFreePacketList @ 0x1C008BBA8 (IppCompleteAndFreePacketList.c)
 *     IppCleanupSendState @ 0x1C008C4A8 (IppCleanupSendState.c)
 */

void __fastcall IpGetSessionInformationComplete(__int64 a1, int a2)
{
  __int64 v3; // rax

  if ( a2 >= 0 )
  {
    IppPacketizeDatagrams(a1, 0);
  }
  else
  {
    v3 = *(_QWORD *)(a1 + 8);
    if ( v3 )
      *(_DWORD *)(v3 + 140) = a2;
    IppCleanupSendState((_QWORD *)a1);
    IppCompleteAndFreePacketList((_SLIST_ENTRY *)a1, 0);
  }
}
