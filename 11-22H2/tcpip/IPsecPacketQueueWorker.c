/*
 * XREFs of IPsecPacketQueueWorker @ 0x1C01A4018
 * Callers:
 *     IPsecPacketQueueWorkerV4 @ 0x1C01A40B0 (IPsecPacketQueueWorkerV4.c)
 *     IPsecPacketQueueWorkerV6 @ 0x1C01A40D0 (IPsecPacketQueueWorkerV6.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     IPSecDeRefSa @ 0x1C02563CA (IPSecDeRefSa.c)
 */

__int64 __fastcall IPsecPacketQueueWorker(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v2)(_QWORD, _QWORD *); // rbp
  unsigned __int16 v4; // r15
  _QWORD *i; // rbx
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 result; // rax
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = (__int64 (__fastcall *)(_QWORD, _QWORD *))gIPsecGwCallbackDispatch;
  v4 = a1;
  for ( i = a2; i; i = (_QWORD *)*i )
  {
    v6 = i[2];
    v7 = *(unsigned __int16 *)(v6 + 10);
    result = *(_QWORD *)(v7 + v6 + 16);
    v9 = result;
    if ( result )
      result = IPSecDeRefSa(a1, &v9);
    *(_QWORD *)(v7 + v6 + 16) = 0LL;
  }
  if ( v2 )
    return v2(v4, a2);
  return result;
}
