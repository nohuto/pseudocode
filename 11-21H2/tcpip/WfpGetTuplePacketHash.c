/*
 * XREFs of WfpGetTuplePacketHash @ 0x1C014B740
 * Callers:
 *     WfpOptionalGetCachedTupleContext @ 0x1C014B9C4 (WfpOptionalGetCachedTupleContext.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C0196B24 (WfpCacheIpsecStateOnDiscard.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C00B52A0 (WfpUpdateHash.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WfpGetTransportSpecificTuplePacketHash @ 0x1C014B674 (WfpGetTransportSpecificTuplePacketHash.c)
 */

__int64 __fastcall WfpGetTuplePacketHash(__int64 a1, int a2, unsigned int a3, _QWORD *a4)
{
  struct _NET_BUFFER *v4; // r13
  __int64 result; // rax
  unsigned int DataLength; // ebp
  unsigned int v9; // r15d
  __int64 v10; // r9
  ULONG v11; // edi
  unsigned __int8 *DataBuffer; // rbx
  _OWORD Storage[3]; // [rsp+30h] [rbp-78h] BYREF
  __int16 v14; // [rsp+60h] [rbp-48h]

  v4 = *(struct _NET_BUFFER **)(a1 + 8);
  result = 0LL;
  memset(Storage, 0, sizeof(Storage));
  v14 = 0;
  DataLength = v4->DataLength;
  v9 = DataLength;
  *a4 = 0LL;
  if ( a2 != 1 && a2 != 58 )
  {
    WfpGetTransportSpecificTuplePacketHash(a1, a2, a3, a4);
    for ( ; DataLength; DataLength -= v11 )
    {
      v11 = 50;
      if ( DataLength < 0x32 )
        v11 = DataLength;
      DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, v11, Storage, 1u, 0);
      NetioAdvanceNetBufferList(a1, v11);
      WfpUpdateHash(DataBuffer, v11, a4);
    }
    return NetioRetreatNetBufferList(a1, v9, 0LL, v10);
  }
  return result;
}
