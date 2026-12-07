/*
 * XREFs of ChangeHystartState
 * Callers:
 *     CcmClientTimeout
 *     CubicCumulativeAck
 *     CubicEcnEcho
 *     CubicEnterLossRecovery
 *     TcpDequeueTcbSend
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0phqq_EtwWriteTransfer
 */

char __fastcall ChangeHystartState(__int64 a1, __int64 a2, int a3)
{
  __int16 v3; // di
  __int64 v4; // r9
  char result; // al
  GUID v7; // [rsp+40h] [rbp-28h] BYREF

  v3 = a2;
  v4 = a1 - 216;
  if ( !(_WORD)a2 )
  {
    goto LABEL_4;
  }
  if ( (unsigned __int16)a2 == 1 )
  {
    *(_DWORD *)(v4 + 1160) = a3;
    goto LABEL_5;
  }
  if ( (unsigned __int16)a2 == 2 )
  {
LABEL_4:
    *(_DWORD *)(a1 + 44) = 1;
  }
LABEL_5:
  if ( dword_1C021B774 )
  {
    if ( *(_WORD *)(a1 + 32) != (_WORD)a2 )
    {
      if ( !TcpipTraceFiltersExist || (result = *(_BYTE *)(v4 + 814), result < 0) )
      {
        result = unk_1C0222702;
        if ( unk_1C0222702 < 0 )
        {
          *(_QWORD *)v7.Data4 = 0LL;
          *(_QWORD *)&v7.Data1 = a1 - 216;
          result = McTemplateK0phqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, a2, &v7);
        }
      }
    }
  }
  *(_WORD *)(a1 + 32) = v3;
  return result;
}
