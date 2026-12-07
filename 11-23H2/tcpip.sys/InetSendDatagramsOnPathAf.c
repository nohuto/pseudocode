/*
 * XREFs of InetSendDatagramsOnPathAf
 * Callers:
 *     RawSendMessagesOnPathCreation
 *     TcpContinueSpuriousRtoDetection
 *     TcpFastRetransmitTcbSend
 *     TcpLimitedTransmitTcbSend
 *     TcpSackRetransmitTcbSend
 * Callees:
 *     _guard_dispatch_icall_nop
 *     IpNlpSendDatagrams
 *     memset
 */

__int64 __fastcall InetSendDatagramsOnPathAf(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int16 a8,
        __int64 a9,
        __int64 a10,
        int a11,
        __int16 a12,
        __int16 a13,
        unsigned __int16 a14,
        int a15)
{
  _QWORD *v19; // rax
  __int64 *v20; // rcx
  __int64 (__fastcall *v21)(__int64 *, _QWORD *); // rax
  __int64 result; // rax
  _QWORD v23[26]; // [rsp+28h] [rbp-C9h] BYREF

  memset(v23, 0, 0xC8uLL);
  v23[3] = a5;
  LOWORD(v23[7]) = a8;
  v23[1] = a9;
  v23[2] = a10;
  HIDWORD(v23[7]) = a11;
  v23[4] = a6;
  v23[5] = a7;
  HIDWORD(v23[6]) = a14;
  v23[10] = a3;
  LODWORD(v23[9]) = a4;
  HIDWORD(v23[8]) = a15;
  do
  {
    v19 = a2;
    v23[0] = a2;
    if ( a2[20] || a2[40] )
    {
      LOWORD(v23[6]) = -1;
    }
    else
    {
      LOWORD(v23[6]) = a12;
      LOWORD(v23[8]) = a13;
    }
    a2 = (_QWORD *)*a2;
    *v19 = 0LL;
    v20 = *(__int64 **)(a1 + 40);
    v21 = *(__int64 (__fastcall **)(__int64 *, _QWORD *))(*(_QWORD *)(a1 + 48) + 16LL);
    if ( v21 == IpNlpSendDatagrams )
    {
      result = IpNlpSendDatagrams(v20, v23);
    }
    else
    {
      result = v21(v20, v23);
    }
  }
  while ( a2 );
  return result;
}
