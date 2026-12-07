/*
 * XREFs of WfpCacheIpsecStateOnDiscard
 * Callers:
 *     IpSecProcessInboundSecureDiscardedPacket
 *     ProcessInboundTransportLayerClassify
 *     WfpInTransportShimV4Discard
 *     WfpInTransportShimV6Discard
 * Callees:
 *     __security_check_cookie
 *     GetTupleKey
 *     IPsecDestroyAleDiscardState
 *     WfpAleInsertTupleStateEntry
 *     WfpGetTuplePacketHash
 */

void *__fastcall WfpCacheIpsecStateOnDiscard(
        __int16 a1,
        __int64 a2,
        _DWORD *a3,
        int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        __int64 a7,
        unsigned int a8,
        _QWORD *a9)
{
  bool v12; // zf
  int v14; // esi
  void *result; // rax
  _OWORD Buf1[2]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v17; // [rsp+60h] [rbp-28h]

  v12 = *(_DWORD *)a9 == 3;
  memset(Buf1, 0, sizeof(Buf1));
  v14 = v12;
  v17 = 0LL;
  if ( a7 )
  {
    WfpGetTuplePacketHash(a7, a4, a8, a9 + 18);
  }
  GetTupleKey(a1, **(_DWORD ***)(a2 + 16), a3, a4, a5, a6, v14, (__int64)Buf1);
  result = (void *)WfpAleInsertTupleStateEntry((unsigned __int8 *)Buf1, a9);
  if ( result )
  {
    return IPsecDestroyAleDiscardState(a9);
  }
  return result;
}
