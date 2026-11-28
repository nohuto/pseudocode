/*
 * XREFs of TraceLoggingParserErrorWithParam @ 0x1C001CA8C
 * Callers:
 *     LogParserError @ 0x1C0039B90 (LogParserError.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00010D8 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C000F8A0 (__security_check_cookie.c)
 */

void TraceLoggingParserErrorWithParam()
{
  __int64 v0; // r9
  const CHAR *v1; // r11
  __int16 v2; // ax
  __int16 v3; // ax
  int v4; // r10d
  __int64 v5; // r8
  __int64 v6; // r9
  __int16 v7; // [rsp+30h] [rbp-29h] BYREF
  __int16 v8; // [rsp+34h] [rbp-25h] BYREF
  int v9; // [rsp+38h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v11; // [rsp+60h] [rbp+7h]
  __int64 v12; // [rsp+68h] [rbp+Fh]
  __int16 *v13; // [rsp+70h] [rbp+17h]
  __int64 v14; // [rsp+78h] [rbp+1Fh]
  _BYTE v15[16]; // [rsp+80h] [rbp+27h] BYREF
  int *v16; // [rsp+90h] [rbp+37h]
  __int64 v17; // [rsp+98h] [rbp+3Fh]

  if ( (unsigned int)dword_1C002A058 > 5 && tlgKeywordOn((__int64)&dword_1C002A058, 0x400000000000LL) )
  {
    if ( v0 )
      v2 = *(_WORD *)(v0 + 108);
    else
      v2 = 0;
    v7 = v2;
    v11 = &v7;
    v12 = 2LL;
    if ( v0 )
      v3 = *(_WORD *)(v0 + 110);
    else
      v3 = 0;
    v8 = v3;
    v14 = 2LL;
    v13 = &v8;
    tlgCreate1Sz_char((__int64)v15, v1);
    v9 = v4;
    v16 = &v9;
    v17 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C002A058, (unsigned __int8 *)dword_1C002640A, v5, v6, 6u, &v10);
  }
}
