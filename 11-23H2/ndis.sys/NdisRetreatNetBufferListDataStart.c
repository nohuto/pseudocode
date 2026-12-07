/*
 * XREFs of NdisRetreatNetBufferListDataStart
 * Callers:
 *     NdisAllocateFragmentNetBufferList
 *     NdisAllocateReassembledNetBufferList
 * Callees:
 *     NdisAdvanceNetBufferDataStart
 *     NdisRetreatNetBufferDataStart
 *     WPP_RECORDER_SF_
 */

NDIS_STATUS __stdcall NdisRetreatNetBufferListDataStart(
        PNET_BUFFER_LIST NetBufferList,
        ULONG DataOffsetDelta,
        ULONG DataBackFill,
        NET_BUFFER_ALLOCATE_MDL_HANDLER AllocateMdlHandler,
        NET_BUFFER_FREE_MDL_HANDLER FreeMdlHandler)
{
  int v5; // esi
  _NET_BUFFER *FirstNetBuffer; // rbx
  NET_BUFFER_ALLOCATE_MDL *v10; // r15
  void (__stdcall *v11)(PMDL); // r14
  _NET_BUFFER *i; // rdi

  v5 = 0;
  if ( (FreeMdlHandler == 0LL) == (AllocateMdlHandler == 0LL) )
  {
    FirstNetBuffer = NetBufferList->FirstNetBuffer;
    v10 = ndisAllocateMdlInternal;
    v11 = ndisFreeMdlInternal;
    if ( AllocateMdlHandler )
    {
      v10 = AllocateMdlHandler;
      v11 = FreeMdlHandler;
    }
    while ( FirstNetBuffer )
    {
      v5 = NdisRetreatNetBufferDataStart(FirstNetBuffer, DataOffsetDelta, DataBackFill, v10);
      if ( v5 < 0 )
      {
        for ( i = NetBufferList->FirstNetBuffer; i != FirstNetBuffer; i = (_NET_BUFFER *)i->Link.Alignment )
        {
          NdisAdvanceNetBufferDataStart(i, DataOffsetDelta, 1u, v11);
        }
        return v5;
      }
      FirstNetBuffer = (_NET_BUFFER *)FirstNetBuffer->Link.Alignment;
    }
  }
  else
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x15u,
        0xAu,
        &WPP_815c5b72200d33c5216d4fda710d2065_Traceguids);
    }
    return -1073741811;
  }
  return v5;
}
