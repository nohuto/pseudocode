/*
 * XREFs of TraceLoggingPrivilegeNotFoundForCreateWithSFAC @ 0x1C00111EC
 * Callers:
 *     HidpIrpMajorCreate @ 0x1C0001F70 (HidpIrpMajorCreate.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000F8D0 (__security_check_cookie.c)
 */

void __fastcall TraceLoggingPrivilegeNotFoundForCreateWithSFAC(__int64 a1, __int16 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // r10
  __int16 v9; // r11
  __int16 v10; // ax
  __int16 v11; // ax
  char v12; // [rsp+30h] [rbp-61h] BYREF
  __int16 v13; // [rsp+34h] [rbp-5Dh] BYREF
  __int16 v14; // [rsp+38h] [rbp-59h] BYREF
  __int16 v15; // [rsp+3Ch] [rbp-55h] BYREF
  __int16 v16; // [rsp+40h] [rbp-51h] BYREF
  int v17; // [rsp+44h] [rbp-4Dh] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+50h] [rbp-41h] BYREF
  __int16 *v19; // [rsp+70h] [rbp-21h]
  __int64 v20; // [rsp+78h] [rbp-19h]
  __int16 *v21; // [rsp+80h] [rbp-11h]
  __int64 v22; // [rsp+88h] [rbp-9h]
  __int16 *v23; // [rsp+90h] [rbp-1h]
  __int64 v24; // [rsp+98h] [rbp+7h]
  __int16 *v25; // [rsp+A0h] [rbp+Fh]
  __int64 v26; // [rsp+A8h] [rbp+17h]
  char *v27; // [rsp+B0h] [rbp+1Fh]
  __int64 v28; // [rsp+B8h] [rbp+27h]
  int *v29; // [rsp+C0h] [rbp+2Fh]
  __int64 v30; // [rsp+C8h] [rbp+37h]

  if ( (unsigned int)dword_1C002A058 > 5 && tlgKeywordOn((__int64)&dword_1C002A058, 0x400000000000LL) )
  {
    if ( v8 )
      v10 = *(_WORD *)(v8 + 108);
    else
      v10 = 0;
    v13 = v10;
    v19 = &v13;
    v20 = 2LL;
    if ( v8 )
      v11 = *(_WORD *)(v8 + 110);
    else
      v11 = 0;
    v14 = v11;
    v22 = 2LL;
    v21 = &v14;
    v15 = a2;
    v23 = &v15;
    v25 = &v16;
    v27 = &v12;
    v17 = a5;
    v29 = &v17;
    v24 = 2LL;
    v16 = v9;
    v26 = 2LL;
    v12 = v7;
    v28 = 1LL;
    v30 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C002A058, (unsigned __int8 *)dword_1C00264C4, v6, v7, 8u, &v18);
  }
}
