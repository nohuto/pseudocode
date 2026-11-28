/*
 * XREFs of IppSlowSendDatagrams @ 0x1C017B6A8
 * Callers:
 *     IpNlpFastContinueSendDatagrams @ 0x1C002B7A0 (IpNlpFastContinueSendDatagrams.c)
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C003F210 (IpNlpFastContinueSendLoopbackDatagrams.c)
 * Callees:
 *     IpNlpSendDatagrams @ 0x1C008A9A0 (IpNlpSendDatagrams.c)
 *     IppGetPacketCount @ 0x1C00AAD04 (IppGetPacketCount.c)
 *     McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer @ 0x1C017BC04 (McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer.c)
 */

void __fastcall IppSlowSendDatagrams(__int64 *a1, __int64 *a2, int a3)
{
  _QWORD *v3; // rbx
  __int16 v5; // r12
  _QWORD *v8; // rcx
  __int16 v9; // ax
  __int64 v10; // rdx
  __int16 v11; // bp
  char PacketCount; // al
  int v13; // r8d
  int v14; // r9d
  char v15; // r10
  char v16; // r11
  __int64 v17; // rsi
  char v18; // al
  int v19; // ecx
  int v20; // r8d
  int v21; // r9d
  int v22; // r10d
  __int64 v23; // r11

  v3 = (_QWORD *)*a2;
  v5 = *((_WORD *)a2 + 24);
  if ( *a2 )
  {
    do
    {
      v8 = v3;
      if ( v3[20] || v3[40] )
        v9 = -1;
      else
        v9 = v5;
      *((_WORD *)a2 + 24) = v9;
      *a2 = (__int64)v3;
      v3 = (_QWORD *)*v3;
      *v8 = 0LL;
      if ( a3 != 32 && (byte_1C0219082 & 0x40) != 0 )
      {
        v10 = a2[4];
        v11 = *(_WORD *)(*a1 + 28);
        if ( v11 == 2 )
        {
          PacketCount = IppGetPacketCount((_QWORD *)*a2);
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
            *((unsigned __int16 *)a2 + 28),
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v13,
            v14,
            *((_WORD *)a2 + 28),
            2,
            v15,
            v16,
            0,
            0LL,
            0,
            0LL,
            a3,
            PacketCount,
            4);
        }
        else
        {
          if ( v10 )
            v17 = *(_QWORD *)(v10 + 16);
          else
            v17 = 0LL;
          v18 = IppGetPacketCount((_QWORD *)*a2);
          McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(
            v19,
            (unsigned int)&TCPIP_SEND_SLOW_PATH,
            v20,
            v21,
            *((_WORD *)a2 + 28),
            v11,
            0,
            0,
            v22,
            v23,
            v22,
            v17,
            a3,
            v18,
            6);
        }
      }
      IpNlpSendDatagrams(a1, a2);
    }
    while ( v3 );
  }
}
