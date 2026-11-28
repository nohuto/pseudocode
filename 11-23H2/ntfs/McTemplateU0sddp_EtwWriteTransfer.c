/*
 * XREFs of McTemplateU0sddp_EtwWriteTransfer @ 0x1C0061C00
 * Callers:
 *     TxfInitializeVolume @ 0x1C019E800 (TxfInitializeVolume.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0sddp_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, char a6)
{
  __int64 v6; // rax
  _BYTE v8[16]; // [rsp+30h] [rbp-19h] BYREF
  const char *v9; // [rsp+40h] [rbp-9h]
  int v10; // [rsp+48h] [rbp-1h]
  int v11; // [rsp+4Ch] [rbp+3h]
  int *v12; // [rsp+50h] [rbp+7h]
  __int64 v13; // [rsp+58h] [rbp+Fh]
  char *v14; // [rsp+60h] [rbp+17h]
  __int64 v15; // [rsp+68h] [rbp+1Fh]
  char *v16; // [rsp+70h] [rbp+27h]
  __int64 v17; // [rsp+78h] [rbp+2Fh]
  int v18; // [rsp+B8h] [rbp+6Fh] BYREF

  v18 = a4;
  v6 = -1LL;
  do
    ++v6;
  while ( aTxfinitializev[v6] );
  v9 = "TxfInitializeVolume";
  v10 = v6 + 1;
  v11 = 0;
  v12 = &v18;
  v13 = 4LL;
  v14 = &a5;
  v15 = 4LL;
  v16 = &a6;
  v17 = 8LL;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, &txfcallbacks_c25954, 0LL, 5u, (PEVENT_DATA_DESCRIPTOR)v8);
}
