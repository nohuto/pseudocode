/*
 * XREFs of InetSendDatagramsOnPathAf @ 0x1C0068530
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C00680DC (TcpTcbKeepAliveSend.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C008B53C (TcpLimitedTransmitTcbSend.c)
 *     RawSendMessagesOnPathCreation @ 0x1C00A7A74 (RawSendMessagesOnPathCreation.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFCE0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00B03DC (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00B05FC (TcpSackRetransmitTcbSend.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

void __fastcall InetSendDatagramsOnPathAf(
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
  __int64 *v20; // r8
  __int64 (__fastcall *v21)(); // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v25; // rcx
  _QWORD v26[26]; // [rsp+38h] [rbp-C9h] BYREF

  memset(v26, 0, 0xC8uLL);
  v26[3] = a5;
  LOWORD(v26[7]) = a8;
  v26[1] = a9;
  v26[2] = a10;
  HIDWORD(v26[7]) = a11;
  v26[4] = a6;
  v26[5] = a7;
  HIDWORD(v26[6]) = a14;
  v26[10] = a3;
  LODWORD(v26[9]) = a4;
  HIDWORD(v26[8]) = a15;
  do
  {
    v19 = a2;
    v26[0] = a2;
    if ( a2[20] || a2[40] )
    {
      LOWORD(v26[6]) = -1;
    }
    else
    {
      LOWORD(v26[6]) = a12;
      LOWORD(v26[8]) = a13;
    }
    a2 = (_QWORD *)*a2;
    *v19 = 0LL;
    v20 = *(__int64 **)(a1 + 40);
    v21 = *(__int64 (__fastcall **)())(*(_QWORD *)(a1 + 48) + 16LL);
    if ( v21 == IpNlpSendDatagrams )
    {
      v22 = *v20;
      v23 = *(unsigned __int16 *)(v20[5] + 4) + 7LL;
      *(_DWORD *)(v26[0] + 136LL) &= ~0x2000000u;
      v24 = 9 * v23;
      v25 = v20[5];
      if ( (*(_BYTE *)(v25 + 14) & 0x10) != 0 )
        IppSendDatagramsCommon(0LL, *(_BYTE *)(v25 + 14), *v20, *(_QWORD *)(v22 + 8 * v24 + 64), v26);
      else
        IppSendDatagramsCommon(0LL, *(_BYTE *)(v25 + 14), *v20, v26[1], v26);
    }
    else
    {
      ((void (__fastcall *)(_QWORD, _QWORD *))v21)(*(_QWORD *)(a1 + 40), v26);
    }
  }
  while ( a2 );
}
