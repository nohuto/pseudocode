/*
 * XREFs of TraceLoggingIntegerOverflow @ 0x1C001E5F8
 * Callers:
 *     HidpFdoAllocDeviceResources @ 0x1C00321B4 (HidpFdoAllocDeviceResources.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00010D8 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C000F8D0 (__security_check_cookie.c)
 */

void TraceLoggingIntegerOverflow()
{
  __int64 v0; // r10
  __int16 v1; // ax
  __int16 v2; // ax
  __int64 v3; // r9
  __int64 v4; // r8
  __int16 v5; // [rsp+30h] [rbp-79h] BYREF
  __int16 v6; // [rsp+34h] [rbp-75h] BYREF
  int v7; // [rsp+38h] [rbp-71h] BYREF
  int v8; // [rsp+3Ch] [rbp-6Dh] BYREF
  int v9; // [rsp+40h] [rbp-69h] BYREF
  int v10; // [rsp+44h] [rbp-65h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+50h] [rbp-59h] BYREF
  __int16 *v12; // [rsp+70h] [rbp-39h]
  __int64 v13; // [rsp+78h] [rbp-31h]
  __int16 *v14; // [rsp+80h] [rbp-29h]
  __int64 v15; // [rsp+88h] [rbp-21h]
  _BYTE v16[16]; // [rsp+90h] [rbp-19h] BYREF
  int *v17; // [rsp+A0h] [rbp-9h]
  __int64 v18; // [rsp+A8h] [rbp-1h]
  int *v19; // [rsp+B0h] [rbp+7h]
  __int64 v20; // [rsp+B8h] [rbp+Fh]
  int *v21; // [rsp+C0h] [rbp+17h]
  __int64 v22; // [rsp+C8h] [rbp+1Fh]
  int *v23; // [rsp+D0h] [rbp+27h]
  __int64 v24; // [rsp+D8h] [rbp+2Fh]

  if ( (unsigned int)dword_1C002A058 > 5 && tlgKeywordOn((__int64)&dword_1C002A058, 0x400000000000LL) )
  {
    if ( v0 )
      v1 = *(_WORD *)(v0 + 108);
    else
      v1 = 0;
    v5 = v1;
    v12 = &v5;
    v13 = 2LL;
    if ( v0 )
      v2 = *(_WORD *)(v0 + 110);
    else
      v2 = 0;
    v6 = v2;
    v15 = 2LL;
    v14 = &v6;
    tlgCreate1Sz_char((__int64)v16, "onecore\\drivers\\input\\hid\\hidcore\\hidclass\\device.c");
    v7 = 177;
    v17 = &v7;
    v18 = 4LL;
    v19 = &v8;
    v8 = v3;
    v21 = &v9;
    v23 = &v10;
    v20 = 4LL;
    v9 = 424;
    v22 = 4LL;
    v10 = v4;
    v24 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C002A058, (unsigned __int8 *)dword_1C0026690, v4, v3, 9u, &v11);
  }
}
