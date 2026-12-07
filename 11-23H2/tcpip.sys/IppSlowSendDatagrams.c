/*
 * XREFs of IppSlowSendDatagrams
 * Callers:
 *     IpNlpFastContinueSendDatagrams
 *     IpNlpFastContinueSendLoopbackDatagrams
 * Callees:
 *     IpNlpSendDatagrams
 *     IppGetPacketCount
 *     McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer
 */

_UNKNOWN **__fastcall IppSlowSendDatagrams(__int64 *a1, _QWORD **a2, __int64 a3)
{
  _UNKNOWN **result; // rax
  _QWORD *v4; // rbx
  int v5; // r14d
  __int16 i; // r12
  _QWORD *v9; // rcx
  __int16 v10; // ax
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h] BYREF

  result = &retaddr;
  v4 = *a2;
  v5 = a3;
  for ( i = *((_WORD *)a2 + 24); v4; result = (_UNKNOWN **)IpNlpSendDatagrams(a1, a2) )
  {
    v9 = v4;
    if ( v4[20] || v4[40] )
    {
      v10 = -1;
    }
    else
    {
      v10 = i;
    }
    *((_WORD *)a2 + 24) = v10;
    *a2 = v4;
    v4 = (_QWORD *)*v4;
    *v9 = 0LL;
    if ( v5 != 33 && (unk_1C0222702 & 0x40) != 0 )
    {
      v11 = (__int64)a2[4];
      if ( *(_WORD *)(*a1 + 28) == 2 )
      {
        IppGetPacketCount(*a2, v11, a3, (__int64)*a2);
        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(*((unsigned __int16 *)a2 + 28), &TCPIP_SEND_SLOW_PATH, v12);
      }
      else
      {
        IppGetPacketCount(*a2, -v11, a3, (__int64)*a2);
        McTemplateK0pqqqqqbr5qbr7qqq_EtwWriteTransfer(v13, &TCPIP_SEND_SLOW_PATH, v14);
      }
    }
  }
  return result;
}
