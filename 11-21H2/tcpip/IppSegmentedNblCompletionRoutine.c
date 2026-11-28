/*
 * XREFs of IppSegmentedNblCompletionRoutine @ 0x1C0183440
 * Callers:
 *     <none>
 * Callees:
 *     NetioRestoreNetBufferList @ 0x1C00AA5EC (NetioRestoreNetBufferList.c)
 */

void __fastcall IppSegmentedNblCompletionRoutine(PNET_BUFFER_LIST FragmentNetBufferList)
{
  PNET_BUFFER_LIST Alignment; // rsi
  __int64 v2; // rdi
  ULONG v3; // ebx

  if ( FragmentNetBufferList )
  {
    Alignment = FragmentNetBufferList;
    do
    {
      v2 = (__int64)Alignment;
      Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
      *(_QWORD *)v2 = 0LL;
      v3 = *(_DWORD *)(v2 + 88);
      NetioRestoreNetBufferList(v2);
      NdisFreeFragmentNetBufferList((PNET_BUFFER_LIST)v2, v3, 0);
    }
    while ( Alignment );
  }
}
