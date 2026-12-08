/*
 * XREFs of ?ndisCopyPacketInfoToNBL@@YAXPEAU_NDIS_PACKET@@PEAU_NET_BUFFER_LIST@@W4_NDIS_XLATE_TYPE@@@Z
 * Callers:
 *     ?ndisXlateRecvPacketArrayToNetBufferLists@@YAEPEAU_NDIS_PKT_ARRAY_TO_NBLS@@@Z
 *     ?ndisXlateReturnPacketToNetBufferList@@YAPEAU_NET_BUFFER_LIST@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisXlateSendCompletePacketToNetBufferList@@YAPEAU_NET_BUFFER_LIST@@PEAU_NDIS_PACKET@@H@Z
 *     ?ndisXlateSendPacketArrayToNetBufferLists@@YAEPEAU_NDIS_PKT_ARRAY_TO_NBLS@@@Z
 * Callees:
 *     ndisIPsecPktInfoToNBLInfo
 */

__int64 __fastcall ndisCopyPacketInfoToNBL(__int64 a1, struct _NET_BUFFER_LIST *a2, int a3)
{
  __int64 result; // rax
  _WORD *v4; // rcx

  a2->NetBufferListInfo[0] = *(void **)(*(unsigned __int16 *)(a1 + 42) + a1 + 40);
  a2->NetBufferListInfo[2] = *(void **)(*(unsigned __int16 *)(a1 + 42) + a1 + 56);
  a2->NetBufferListInfo[3] = *(void **)(*(unsigned __int16 *)(a1 + 42) + a1 + 64);
  a2->NetBufferListInfo[4] = *(void **)(*(unsigned __int16 *)(a1 + 42) + a1 + 88);
  result = *(unsigned __int16 *)(a1 + 42);
  a2->NetBufferListInfo[5] = *(void **)(result + a1 + 104);
  if ( (a3 & 0xFFFFFFFD) == 0 )
  {
    result = *(unsigned __int16 *)(a1 + 42);
    v4 = *(_WORD **)(result + a1 + 48);
    if ( v4 )
    {
      return ndisIPsecPktInfoToNBLInfo(v4, a3, &a2->NetBufferListInfo[1]);
    }
  }
  return result;
}
