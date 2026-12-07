/*
 * XREFs of IpSecProcessInboundSecureDiscardedPacket
 * Callers:
 *     <none>
 * Callees:
 *     IPsecPopulateAleDiscardState
 *     memset
 *     WfpCacheIpsecStateOnDiscard
 */

void *__fastcall IpSecProcessInboundSecureDiscardedPacket(
        __int16 a1,
        __int64 a2,
        _DWORD *a3,
        int a4,
        unsigned __int16 a5,
        unsigned __int16 a6,
        __int64 a7,
        unsigned int a8)
{
  void *result; // rax
  _QWORD v13[20]; // [rsp+50h] [rbp-A8h] BYREF

  memset(v13, 0, 0x98uLL);
  result = (void *)IPsecPopulateAleDiscardState(a7, (__int64)v13);
  if ( !result && LODWORD(v13[0]) == 2 || LODWORD(v13[0]) == 3 )
  {
    return WfpCacheIpsecStateOnDiscard(a1, a2, a3, a4, a5, a6, a7, a8, v13);
  }
  return result;
}
