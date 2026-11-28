/*
 * XREFs of McTemplateK0qbr0q_EtwWriteTransfer @ 0x1C014F360
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0066FA0 (TcpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0092170 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qbr0q_EtwWriteTransfer(REGHANDLE *a1, __int64 a2, const GUID *a3, int a4, __int64 a5)
{
  int v6; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v7[16]; // [rsp+40h] [rbp-9h] BYREF
  int *v8; // [rsp+50h] [rbp+7h]
  __int64 v9; // [rsp+58h] [rbp+Fh]
  __int64 v10; // [rsp+60h] [rbp+17h]
  int v11; // [rsp+68h] [rbp+1Fh]
  int v12; // [rsp+6Ch] [rbp+23h]
  int *v13; // [rsp+70h] [rbp+27h]
  __int64 v14; // [rsp+78h] [rbp+2Fh]
  int v15; // [rsp+B8h] [rbp+6Fh] BYREF

  v15 = a4;
  v11 = a4;
  v6 = 0;
  v8 = &v15;
  v10 = a5;
  v9 = 4LL;
  v13 = &v6;
  v14 = 4LL;
  v12 = 0;
  return McGenEventWrite_EtwWriteTransfer(a1, &TCP_DEFER_PORT_SELECTION, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
