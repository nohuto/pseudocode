/*
 * XREFs of IppFindNlClient @ 0x1C0017AB8
 * Callers:
 *     Icmpv4pHandleError @ 0x1C00176AC (Icmpv4pHandleError.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0017C74 (RoReferenceEx.c)
 *     IppIsUdpEspPacket @ 0x1C0017E10 (IppIsUdpEspPacket.c)
 */

__int64 __fastcall IppFindNlClient(__int64 a1, int a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rsi
  _QWORD *v5; // rbx
  __int64 result; // rax
  _QWORD *v9; // r8

  v4 = a2;
  v5 = 0LL;
  if ( a2 == 17
    && *(_WORD *)(*(_QWORD *)(a1 + 16) + 4LL) == 2
    && (result = IppIsUdpEspPacket(*(PNET_BUFFER *)(a3 + 8)), (_BYTE)result) )
  {
    v9 = &IpUdpEspDemux;
  }
  else
  {
    result = 9 * (v4 + 7);
    v9 = (_QWORD *)(a1 + 72 * (v4 + 7));
  }
  if ( v9[1] || (result = RoReferenceEx((char *)v9 + 52), (_BYTE)result) )
    v5 = v9;
  *a4 = v5;
  return result;
}
