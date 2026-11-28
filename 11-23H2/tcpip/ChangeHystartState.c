/*
 * XREFs of ChangeHystartState @ 0x1C002916C
 * Callers:
 *     CubicCumulativeAck @ 0x1C000C940 (CubicCumulativeAck.c)
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     CubicEnterLossRecovery @ 0x1C0029024 (CubicEnterLossRecovery.c)
 *     CcmClientTimeout @ 0x1C00ABCD8 (CcmClientTimeout.c)
 *     CubicEcnEcho @ 0x1C01528C8 (CubicEcnEcho.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0phqq_EtwWriteTransfer @ 0x1C01529EC (McTemplateK0phqq_EtwWriteTransfer.c)
 */

char __fastcall ChangeHystartState(__int64 a1, __int16 a2, int a3, char a4)
{
  __int64 v6; // r9
  char result; // al
  _QWORD v9[2]; // [rsp+40h] [rbp-28h] BYREF

  v6 = a1 - 216;
  switch ( a2 )
  {
    case 0:
      goto LABEL_4;
    case 1:
      *(_DWORD *)(v6 + 1160) = a3;
      break;
    case 2:
LABEL_4:
      *(_DWORD *)(a1 + 44) = 1;
      break;
  }
  if ( dword_1C021B774 )
  {
    if ( *(_WORD *)(a1 + 32) != a2 )
    {
      if ( !TcpipTraceFiltersExist || (result = *(_BYTE *)(v6 + 814), result < 0) )
      {
        result = byte_1C0222702;
        if ( byte_1C0222702 < 0 )
        {
          v9[1] = 0LL;
          v9[0] = a1 - 216;
          result = McTemplateK0phqq_EtwWriteTransfer(
                     (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                     a2,
                     (unsigned int)v9,
                     v6,
                     a2,
                     a3,
                     a4);
        }
      }
    }
  }
  *(_WORD *)(a1 + 32) = a2;
  return result;
}
