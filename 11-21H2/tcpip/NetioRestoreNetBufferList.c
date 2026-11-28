/*
 * XREFs of NetioRestoreNetBufferList @ 0x1C00AA5EC
 * Callers:
 *     RawEndSendMessages @ 0x1C00AA4AC (RawEndSendMessages.c)
 *     IppSegmentedNblCompletionRoutine @ 0x1C0183440 (IppSegmentedNblCompletionRoutine.c)
 *     IppIpsProviderNblCompletionRoutine @ 0x1C018A1E0 (IppIpsProviderNblCompletionRoutine.c)
 *     IppReassemblyNetBufferListsComplete @ 0x1C018EEE0 (IppReassemblyNetBufferListsComplete.c)
 *     IppFragmentGroupNetBufferListsComplete @ 0x1C01938A0 (IppFragmentGroupNetBufferListsComplete.c)
 * Callees:
 *     NetioRestoreNetBuffer @ 0x1C007BEC0 (NetioRestoreNetBuffer.c)
 */

void __fastcall NetioRestoreNetBufferList(__int64 a1)
{
  struct _NET_BUFFER *i; // rbx

  for ( i = *(struct _NET_BUFFER **)(a1 + 8); i; i = (struct _NET_BUFFER *)i->Link.Alignment )
    NetioRestoreNetBuffer(i);
}
