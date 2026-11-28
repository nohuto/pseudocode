/*
 * XREFs of TraceLoggingIrpIoctlFailed @ 0x1C0018958
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00065F0 (HidpIrpMajorDeviceControl.c)
 *     GetHIDRawReportDescriptor @ 0x1C0035A90 (GetHIDRawReportDescriptor.c)
 *     HidpGetDeviceDescriptor @ 0x1C0035CAC (HidpGetDeviceDescriptor.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00010D8 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C000F8D0 (__security_check_cookie.c)
 *     IsTraceLoggedRecently @ 0x1C001BAA4 (IsTraceLoggedRecently.c)
 */

char __fastcall TraceLoggingIrpIoctlFailed(__int64 a1, __int64 a2, __int64 a3)
{
  char result; // al
  __int64 v4; // r9
  int v5; // r10d
  const CHAR *v6; // r11
  __int16 v7; // ax
  __int16 v8; // ax
  __int64 v9; // r9
  __int16 v10; // [rsp+30h] [rbp-29h] BYREF
  __int16 v11; // [rsp+34h] [rbp-25h] BYREF
  int v12; // [rsp+38h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+40h] [rbp-19h] BYREF
  __int16 *v14; // [rsp+60h] [rbp+7h]
  int v15; // [rsp+68h] [rbp+Fh]
  int v16; // [rsp+6Ch] [rbp+13h]
  __int16 *v17; // [rsp+70h] [rbp+17h]
  int v18; // [rsp+78h] [rbp+1Fh]
  int v19; // [rsp+7Ch] [rbp+23h]
  int *v20; // [rsp+80h] [rbp+27h]
  int v21; // [rsp+88h] [rbp+2Fh]
  int v22; // [rsp+8Ch] [rbp+33h]
  _BYTE v23[16]; // [rsp+90h] [rbp+37h] BYREF

  result = IsTraceLoggedRecently(a1, a2, a3, a1);
  if ( !result && (unsigned int)dword_1C002A058 > 5 )
  {
    result = tlgKeywordOn((__int64)&dword_1C002A058, 0x400000000000LL);
    if ( result )
    {
      if ( v4 )
        v7 = *(_WORD *)(v4 + 108);
      else
        v7 = 0;
      v16 = 0;
      v10 = v7;
      v14 = &v10;
      v15 = 2;
      if ( v4 )
        v8 = *(_WORD *)(v4 + 110);
      else
        v8 = 0;
      v19 = 0;
      v22 = 0;
      v11 = v8;
      v17 = &v11;
      v18 = 2;
      v20 = &v12;
      v12 = v5;
      v21 = 4;
      tlgCreate1Sz_char((__int64)v23, v6);
      return tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_1C002A058,
               (unsigned __int8 *)dword_1C0026044,
               (__int64)&v13,
               v9,
               6u,
               &v13);
    }
  }
  return result;
}
