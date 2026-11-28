/*
 * XREFs of McTemplateU0s_EtwWriteTransfer @ 0x1C005E75C
 * Callers:
 *     TxfConvertRmStartFailureStatusCode @ 0x1C005F328 (TxfConvertRmStartFailureStatusCode.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0s_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2)
{
  __int64 v2; // rax
  _BYTE v4[16]; // [rsp+30h] [rbp-38h] BYREF
  const char *v5; // [rsp+40h] [rbp-28h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  v2 = -1LL;
  do
    ++v2;
  while ( aTxfconvertrmst[v2] );
  v7 = 0;
  v6 = v2 + 1;
  v5 = "TxfConvertRmStartFailureStatusCode";
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
