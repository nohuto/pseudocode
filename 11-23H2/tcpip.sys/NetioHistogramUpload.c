/*
 * XREFs of NetioHistogramUpload
 * Callers:
 *     TcpShutdownTcb
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     memset
 */

void __fastcall NetioHistogramUpload(__int64 a1)
{
  _BYTE *v2; // r9
  int v3; // r8d
  __int64 v4; // rax
  int v5; // r10d
  __int16 v6; // [rsp+30h] [rbp-29h] BYREF
  __int64 v7; // [rsp+38h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-19h] BYREF
  __int64 *v9; // [rsp+60h] [rbp+7h]
  __int64 v10; // [rsp+68h] [rbp+Fh]
  _BYTE v11[16]; // [rsp+70h] [rbp+17h] BYREF
  __int16 *v12; // [rsp+80h] [rbp+27h]
  __int64 v13; // [rsp+88h] [rbp+2Fh]
  __int64 v14; // [rsp+90h] [rbp+37h]
  int v15; // [rsp+98h] [rbp+3Fh]
  int v16; // [rsp+9Ch] [rbp+43h]

  if ( *(_QWORD *)(a1 + 16) )
  {
    if ( (unsigned int)dword_1C021B798 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1C021B798, 0x400000000000LL) )
      {
        v7 = 2048LL;
        v9 = &v7;
        v10 = 8LL;
        tlgCreate1Sz_char((__int64)v11, v2);
        v3 = *(unsigned __int16 *)(a1 + 4);
        v12 = &v6;
        v4 = *(_QWORD *)(a1 + 16);
        v6 = v3;
        v14 = v4;
        v15 = 4 * v3;
        v13 = 2LL;
        v16 = v5;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_1C021B798,
          (unsigned __int8 *)dword_1C01EB086,
          0LL,
          0LL,
          6u,
          &v8);
      }
    }
    memset(*(void **)(a1 + 16), 0, 4LL * *(unsigned __int16 *)(a1 + 4));
  }
}
