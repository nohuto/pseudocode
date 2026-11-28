/*
 * XREFs of NtfsTelemetryFailedAccess @ 0x1C0267438
 * Callers:
 *     TxfAccessCheck @ 0x1C00DE810 (TxfAccessCheck.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000D8F0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000D920 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

void NtfsTelemetryFailedAccess()
{
  int *v0; // r9
  __int64 v1; // r10
  __int64 v2; // r11
  int v3; // [rsp+30h] [rbp-29h] BYREF
  int v4; // [rsp+34h] [rbp-25h] BYREF
  __int64 v5; // [rsp+38h] [rbp-21h] BYREF
  _BYTE v6[32]; // [rsp+40h] [rbp-19h] BYREF
  __int64 *v7; // [rsp+60h] [rbp+7h]
  __int64 v8; // [rsp+68h] [rbp+Fh]
  __int64 v9; // [rsp+70h] [rbp+17h]
  __int64 v10; // [rsp+78h] [rbp+1Fh]
  int *v11; // [rsp+80h] [rbp+27h]
  __int64 v12; // [rsp+88h] [rbp+2Fh]
  int *v13; // [rsp+90h] [rbp+37h]
  __int64 v14; // [rsp+98h] [rbp+3Fh]

  if ( (unsigned int)dword_1C00A30C8 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C00A30C8, 0x400000000000LL) )
    {
      v5 = 0x1000000LL;
      v7 = &v5;
      v3 = *v0;
      v8 = 8LL;
      v11 = &v3;
      v4 = v0[1];
      v13 = &v4;
      v9 = v1;
      v10 = 16LL;
      v12 = v2;
      v14 = v2;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C00A30C8,
        (unsigned __int8 *)dword_1C0079F39,
        0LL,
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v6);
    }
  }
}
