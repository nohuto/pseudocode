/*
 * XREFs of ChangeHystartState @ 0x1C00B1500
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 *     CubicEnterLossRecovery @ 0x1C00B12C8 (CubicEnterLossRecovery.c)
 *     CcmClientTimeout @ 0x1C00B141C (CcmClientTimeout.c)
 *     CubicEcnEcho @ 0x1C0142E44 (CubicEcnEcho.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0phqq_EtwWriteTransfer @ 0x1C0142F48 (McTemplateK0phqq_EtwWriteTransfer.c)
 */

char __fastcall ChangeHystartState(__int64 a1, __int16 a2, int a3, char a4)
{
  __int64 v5; // r9
  char result; // al
  __int16 v7; // ax
  _QWORD v8[2]; // [rsp+40h] [rbp-28h] BYREF

  *(_WORD *)(a1 + 28) = a2;
  v5 = a1 - 208;
  if ( a2 == 1 )
    *(_DWORD *)(v5 + 1136) = a3;
  if ( dword_1C02117B4 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(_BYTE *)(v5 + 710), result < 0) )
    {
      result = byte_1C0219082;
      if ( byte_1C0219082 < 0 )
      {
        v7 = *(_WORD *)(a1 + 28);
        v8[1] = 0LL;
        v8[0] = a1 - 208;
        return McTemplateK0phqq_EtwWriteTransfer(
                 (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
                 0,
                 (unsigned int)v8,
                 v5,
                 v7,
                 a3,
                 a4);
      }
    }
  }
  return result;
}
