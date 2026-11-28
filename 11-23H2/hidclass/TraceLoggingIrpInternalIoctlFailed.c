/*
 * XREFs of TraceLoggingIrpInternalIoctlFailed @ 0x1C0019108
 * Callers:
 *     HidpIrpMajorINTERNALDeviceControl @ 0x1C0018BA4 (HidpIrpMajorINTERNALDeviceControl.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00010D8 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C000F8A0 (__security_check_cookie.c)
 */

void TraceLoggingIrpInternalIoctlFailed()
{
  __int64 v0; // r9
  int v1; // r10d
  const CHAR *v2; // r11
  __int16 v3; // ax
  __int16 v4; // ax
  __int64 v5; // r9
  __int16 v6; // [rsp+30h] [rbp-29h] BYREF
  __int16 v7; // [rsp+34h] [rbp-25h] BYREF
  int v8; // [rsp+38h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v10; // [rsp+60h] [rbp+7h]
  __int64 v11; // [rsp+68h] [rbp+Fh]
  __int16 *v12; // [rsp+70h] [rbp+17h]
  __int64 v13; // [rsp+78h] [rbp+1Fh]
  int *v14; // [rsp+80h] [rbp+27h]
  __int64 v15; // [rsp+88h] [rbp+2Fh]
  _BYTE v16[16]; // [rsp+90h] [rbp+37h] BYREF

  if ( (unsigned int)dword_1C002A058 > 5 && tlgKeywordOn((__int64)&dword_1C002A058, 0x400000000000LL) )
  {
    if ( v0 )
      v3 = *(_WORD *)(v0 + 108);
    else
      v3 = 0;
    v6 = v3;
    v10 = &v6;
    v11 = 2LL;
    if ( v0 )
      v4 = *(_WORD *)(v0 + 110);
    else
      v4 = 0;
    v7 = v4;
    v13 = 2LL;
    v12 = &v7;
    v8 = v1;
    v14 = &v8;
    v15 = 4LL;
    tlgCreate1Sz_char((__int64)v16, v2);
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_1C002A058,
      (unsigned __int8 *)dword_1C00262C2,
      (__int64)&v9,
      v5,
      6u,
      &v9);
  }
}
