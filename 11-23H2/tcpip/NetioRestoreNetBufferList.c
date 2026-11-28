/*
 * XREFs of NetioRestoreNetBufferList @ 0x1C00A3058
 * Callers:
 *     RawEndSendMessages @ 0x1C00A2F5C (RawEndSendMessages.c)
 *     IppSegmentedNblCompletionRoutine @ 0x1C0191F20 (IppSegmentedNblCompletionRoutine.c)
 *     IppIpsProviderNblCompletionRoutine @ 0x1C0198330 (IppIpsProviderNblCompletionRoutine.c)
 *     IppReassemblyNetBufferListsComplete @ 0x1C019CFA0 (IppReassemblyNetBufferListsComplete.c)
 *     IppFragmentGroupNetBufferListsComplete @ 0x1C01A1740 (IppFragmentGroupNetBufferListsComplete.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C007ADC0 (NetioRestoreNetBuffer.c)
 */

void __fastcall NetioRestoreNetBufferList(__int64 a1)
{
  struct _NET_BUFFER *i; // rbx

  for ( i = *(struct _NET_BUFFER **)(a1 + 8); i; i = (struct _NET_BUFFER *)i->Link.Alignment )
    NetioRestoreNetBuffer(i);
}
