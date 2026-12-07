/*
 * XREFs of NdisAdvanceNetBufferListDataStart
 * Callers:
 *     NdisFreeFragmentNetBufferList
 *     NdisFreeReassembledNetBufferList
 * Callees:
 *     NdisAdvanceNetBufferDataStart
 */

void __stdcall NdisAdvanceNetBufferListDataStart(
        PNET_BUFFER_LIST NetBufferList,
        ULONG DataOffsetDelta,
        BOOLEAN FreeMdl,
        NET_BUFFER_FREE_MDL_HANDLER FreeMdlMdlHandler)
{
  _NET_BUFFER *i; // rbx

  for ( i = NetBufferList->FirstNetBuffer; i; i = (_NET_BUFFER *)i->Link.Alignment )
  {
    NdisAdvanceNetBufferDataStart(i, DataOffsetDelta, FreeMdl, FreeMdlMdlHandler);
  }
}
