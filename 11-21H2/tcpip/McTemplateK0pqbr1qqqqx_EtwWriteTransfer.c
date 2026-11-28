/*
 * XREFs of McTemplateK0pqbr1qqqqx_EtwWriteTransfer @ 0x1C013B368
 * Callers:
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0081EA0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateListener @ 0x1C00AC3A8 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00AC5F0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C00AC8C0 (TcpCreateListenerInspectComplete.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C013B920 (TcpUnbindListenerWorkQueueRoutine.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C008E7D8 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateK0pqbr1qqqqx_EtwWriteTransfer(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-81h] BYREF
  va_list v5; // [rsp+40h] [rbp-71h]
  __int64 v6; // [rsp+48h] [rbp-69h]
  va_list v7; // [rsp+50h] [rbp-61h]
  __int64 v8; // [rsp+58h] [rbp-59h]
  __int64 v9; // [rsp+60h] [rbp-51h]
  int v10; // [rsp+68h] [rbp-49h]
  int v11; // [rsp+6Ch] [rbp-45h]
  va_list v12; // [rsp+70h] [rbp-41h]
  __int64 v13; // [rsp+78h] [rbp-39h]
  va_list v14; // [rsp+80h] [rbp-31h]
  __int64 v15; // [rsp+88h] [rbp-29h]
  va_list v16; // [rsp+90h] [rbp-21h]
  __int64 v17; // [rsp+98h] [rbp-19h]
  va_list v18; // [rsp+A0h] [rbp-11h]
  __int64 v19; // [rsp+A8h] [rbp-9h]
  va_list v20; // [rsp+B0h] [rbp-1h]
  __int64 v21; // [rsp+B8h] [rbp+7h]
  __int64 v22; // [rsp+F8h] [rbp+47h] BYREF
  va_list va; // [rsp+F8h] [rbp+47h]
  __int64 v24; // [rsp+100h] [rbp+4Fh] BYREF
  va_list va1; // [rsp+100h] [rbp+4Fh]
  __int64 v26; // [rsp+108h] [rbp+57h]
  __int64 v27; // [rsp+110h] [rbp+5Fh] BYREF
  va_list va2; // [rsp+110h] [rbp+5Fh]
  __int64 v29; // [rsp+118h] [rbp+67h] BYREF
  va_list va3; // [rsp+118h] [rbp+67h]
  __int64 v31; // [rsp+120h] [rbp+6Fh] BYREF
  va_list va4; // [rsp+120h] [rbp+6Fh]
  __int64 v33; // [rsp+128h] [rbp+77h] BYREF
  va_list va5; // [rsp+128h] [rbp+77h]
  va_list va6; // [rsp+130h] [rbp+7Fh] BYREF

  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v22 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v24 = va_arg(va2, _QWORD);
  v26 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v27 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v29 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v31 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v33 = va_arg(va6, _QWORD);
  v6 = 8LL;
  v8 = 4LL;
  va_copy(v5, va);
  va_copy(v7, va1);
  v9 = v26;
  v10 = v24;
  va_copy(v12, va2);
  va_copy(v14, va3);
  va_copy(v16, va4);
  va_copy(v18, va5);
  va_copy(v20, va6);
  v11 = 0;
  v13 = 4LL;
  v15 = 4LL;
  v17 = 4LL;
  v19 = 4LL;
  v21 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 9u, (PEVENT_DATA_DESCRIPTOR)v4);
}
