/*
 * XREFs of IppSlowSendDatagrams @ 0x1C0189094
 * Callers:
 *     IpNlpFastContinueSendLoopbackDatagrams @ 0x1C004803C (IpNlpFastContinueSendLoopbackDatagrams.c)
 *     IpNlpFastContinueSendDatagrams @ 0x1C00ACC90 (IpNlpFastContinueSendDatagrams.c)
 * Callees:
 *     IpNlpSendDatagrams @ 0x1C0028BD0 (IpNlpSendDatagrams.c)
 *     IppGetPacketCount @ 0x1C008B4E0 (IppGetPacketCount.c)
 *     McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer @ 0x1C00DF706 (McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer.c)
 */

_UNKNOWN **__fastcall IppSlowSendDatagrams(__int64 *a1, _QWORD **a2, int a3)
{
  _UNKNOWN **result; // rax
  _QWORD *v4; // rbx
  __int16 i; // r12
  _QWORD *v9; // rcx
  __int16 v10; // ax
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF

  result = &retaddr;
  v4 = *a2;
  for ( i = *((_WORD *)a2 + 24); v4; result = (_UNKNOWN **)IpNlpSendDatagrams(a1, a2) )
  {
    v9 = v4;
    if ( v4[20] || v4[40] )
      v10 = -1;
    else
      v10 = i;
    *((_WORD *)a2 + 24) = v10;
    *a2 = v4;
    v4 = (_QWORD *)*v4;
    *v9 = 0LL;
    if ( a3 != 33 && (byte_1C0221742 & 0x40) != 0 )
    {
      if ( *(_WORD *)(*a1 + 28) == 2 )
      {
        IppGetPacketCount(*a2);
        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(*((unsigned __int16 *)a2 + 28), &TCPIP_SEND_SLOW_PATH, v11);
      }
      else
      {
        IppGetPacketCount(*a2);
        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v12, &TCPIP_SEND_SLOW_PATH, v13);
      }
    }
  }
  return result;
}
