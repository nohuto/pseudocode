/*
 * XREFs of WfpGetTransportSpecificTuplePacketHash @ 0x1C015C8D8
 * Callers:
 *     WfpGetTuplePacketHash @ 0x1C015C9A4 (WfpGetTuplePacketHash.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C00695FC (WfpUpdateHash.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

__int64 __fastcall WfpGetTransportSpecificTuplePacketHash(__int64 a1, int a2, unsigned int a3, _QWORD *a4)
{
  struct _NET_BUFFER *v4; // rbp
  __int64 result; // rax
  unsigned __int8 *DataBuffer; // rax
  __int64 v10; // r10
  _QWORD *v11; // r8
  unsigned int v12; // r11d
  __int128 Storage; // [rsp+30h] [rbp-38h] BYREF
  int v14; // [rsp+40h] [rbp-28h]

  v4 = *(struct _NET_BUFFER **)(a1 + 8);
  result = 0LL;
  v14 = 0;
  Storage = 0LL;
  if ( a2 == 6 && a3 >= 0x14 )
  {
    NetioRetreatNetBufferList(a1, a3, 0LL, a4);
    DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v4, 0x14u, &Storage, 1u, 0);
    WfpUpdateHash(DataBuffer + 4, 4u, a4);
    WfpUpdateHash((unsigned __int8 *)(v10 + 8), v12, v11);
    return NetioAdvanceNetBufferList(a1, a3);
  }
  return result;
}
