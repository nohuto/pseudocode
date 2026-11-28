/*
 * XREFs of McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer @ 0x1C013361C
 * Callers:
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     TcpResetSend @ 0x1C008A690 (TcpResetSend.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C008E7D8 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqqqbr3qbr5q_EtwWriteTransfer(REGHANDLE *a1, __int64 a2, __int64 a3, ...)
{
  int v4; // [rsp+30h] [rbp-91h] BYREF
  _BYTE v5[16]; // [rsp+40h] [rbp-81h] BYREF
  va_list v6; // [rsp+50h] [rbp-71h]
  __int64 v7; // [rsp+58h] [rbp-69h]
  int *v8; // [rsp+60h] [rbp-61h]
  __int64 v9; // [rsp+68h] [rbp-59h]
  va_list v10; // [rsp+70h] [rbp-51h]
  __int64 v11; // [rsp+78h] [rbp-49h]
  va_list v12; // [rsp+80h] [rbp-41h]
  __int64 v13; // [rsp+88h] [rbp-39h]
  __int64 v14; // [rsp+90h] [rbp-31h]
  int v15; // [rsp+98h] [rbp-29h]
  int v16; // [rsp+9Ch] [rbp-25h]
  va_list v17; // [rsp+A0h] [rbp-21h]
  __int64 v18; // [rsp+A8h] [rbp-19h]
  __int64 v19; // [rsp+B0h] [rbp-11h]
  int v20; // [rsp+B8h] [rbp-9h]
  int v21; // [rsp+BCh] [rbp-5h]
  va_list v22; // [rsp+C0h] [rbp-1h]
  __int64 v23; // [rsp+C8h] [rbp+7h]
  __int64 v24; // [rsp+108h] [rbp+47h] BYREF
  va_list va; // [rsp+108h] [rbp+47h]
  __int64 v26; // [rsp+110h] [rbp+4Fh]
  __int64 v27; // [rsp+118h] [rbp+57h] BYREF
  va_list va1; // [rsp+118h] [rbp+57h]
  __int64 v29; // [rsp+120h] [rbp+5Fh] BYREF
  va_list va2; // [rsp+120h] [rbp+5Fh]
  __int64 v31; // [rsp+128h] [rbp+67h]
  __int64 v32; // [rsp+130h] [rbp+6Fh] BYREF
  va_list va3; // [rsp+130h] [rbp+6Fh]
  __int64 v34; // [rsp+138h] [rbp+77h]
  va_list va4; // [rsp+140h] [rbp+7Fh] BYREF

  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v24 = va_arg(va1, _QWORD);
  v26 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v27 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v29 = va_arg(va3, _QWORD);
  v31 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v32 = va_arg(va4, _QWORD);
  v34 = va_arg(va4, _QWORD);
  v4 = 6;
  v16 = 0;
  va_copy(v6, va);
  v21 = 0;
  v8 = &v4;
  v7 = 8LL;
  va_copy(v10, va1);
  v9 = 4LL;
  va_copy(v12, va2);
  v14 = v31;
  v15 = v29;
  va_copy(v17, va3);
  v19 = v34;
  v20 = v32;
  va_copy(v22, va4);
  v11 = 4LL;
  v13 = 4LL;
  v18 = 4LL;
  v23 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, &TCP_RST_SEND, &MICROSOFT_TCPIP_PROVIDER, 9u, (PEVENT_DATA_DESCRIPTOR)v5);
}
