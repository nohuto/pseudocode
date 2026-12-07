/*
 * XREFs of RLedbatEtwEvent
 * Callers:
 *     RLedbatDataReceive
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer
 */

char __fastcall RLedbatEtwEvent(__int64 a1)
{
  __int64 v1; // r9
  char result; // al
  GUID v3; // [rsp+80h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 120);
  if ( dword_1C021B774 )
  {
    if ( !TcpipTraceFiltersExist || (result = *(_BYTE *)(v1 + 814), result < 0) )
    {
      if ( (unk_1C0222703 & 4) != 0 )
      {
        *(_QWORD *)v3.Data4 = 0LL;
        *(_QWORD *)&v3.Data1 = v1;
        return McTemplateK0pqqqqqqqqqqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_RLEDBAT_STATE, &v3);
      }
    }
  }
  return result;
}
