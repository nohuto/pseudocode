/*
 * XREFs of NetioRestoreNetBufferList @ 0x1C00A28D8
 * Callers:
 *     RawEndSendMessages @ 0x1C00A27DC (RawEndSendMessages.c)
 *     IppSegmentedNblCompletionRoutine @ 0x1C01911C0 (IppSegmentedNblCompletionRoutine.c)
 *     IppIpsProviderNblCompletionRoutine @ 0x1C01975D0 (IppIpsProviderNblCompletionRoutine.c)
 *     IppReassemblyNetBufferListsComplete @ 0x1C019C240 (IppReassemblyNetBufferListsComplete.c)
 *     IppFragmentGroupNetBufferListsComplete @ 0x1C01A09E0 (IppFragmentGroupNetBufferListsComplete.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C007A420 (NetioRestoreNetBuffer.c)
 */

void __fastcall NetioRestoreNetBufferList(__int64 a1)
{
  struct _NET_BUFFER *i; // rbx

  for ( i = *(struct _NET_BUFFER **)(a1 + 8); i; i = (struct _NET_BUFFER *)i->Link.Alignment )
    NetioRestoreNetBuffer(i);
}
