/*
 * XREFs of NetioCopyOpaqueNetBufferListInformation
 * Callers:
 *     NdisAllocateFragmentNetBufferList
 *     NdisAllocateReassembledNetBufferList
 * Callees:
 *     <none>
 */

__int64 __fastcall NetioCopyOpaqueNetBufferListInformation(_NET_BUFFER_LIST *a1, PNET_BUFFER_LIST a2)
{
  unsigned int v2; // r9d
  __int64 v4; // [rsp+20h] [rbp-18h]

  v2 = 0;
  a1->NetBufferListInfo[16] = a2->NetBufferListInfo[16];
  if ( ((unsigned __int64)a2->NetBufferListInfo[10] & 0xFFFFFFFFFFFFFFFCuLL) != 0
    && ((__int64)a2->NetBufferListInfo[10] & 1) == 0 )
  {
    LOBYTE(v4) = 1;
    return (unsigned int)WfpNblInfoClone((__int64)a2, (__int64)a1, 0LL, 0LL, v4);
  }
  return v2;
}
