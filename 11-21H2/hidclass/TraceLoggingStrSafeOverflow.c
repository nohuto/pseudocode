/*
 * XREFs of TraceLoggingStrSafeOverflow @ 0x1C001C3F8
 * Callers:
 *     HidpGetDeviceFlags @ 0x1C000DB30 (HidpGetDeviceFlags.c)
 *     HidpQueryIdForClientPdo @ 0x1C0034EF0 (HidpQueryIdForClientPdo.c)
 *     MakeClientPDOName @ 0x1C0035980 (MakeClientPDOName.c)
 *     HidpAddDevice @ 0x1C00377B0 (HidpAddDevice.c)
 *     SetPnpFailureDescription @ 0x1C003A640 (SetPnpFailureDescription.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_char @ 0x1C00010D8 (_tlgCreate1Sz_char.c)
 *     __security_check_cookie @ 0x1C000F8D0 (__security_check_cookie.c)
 */

void TraceLoggingStrSafeOverflow()
{
  const CHAR *v0; // r10
  __int64 v1; // r9
  __int64 v2; // r8
  int v3; // [rsp+30h] [rbp-68h] BYREF
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v5[16]; // [rsp+60h] [rbp-38h] BYREF
  int *v6; // [rsp+70h] [rbp-28h]
  int v7; // [rsp+78h] [rbp-20h]
  int v8; // [rsp+7Ch] [rbp-1Ch]

  if ( (unsigned int)dword_1C002A058 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C002A058, 0x400000000000LL) )
    {
      tlgCreate1Sz_char((__int64)v5, v0);
      v8 = 0;
      v6 = &v3;
      v7 = 4;
      v3 = v1;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C002A058, (unsigned __int8 *)dword_1C00263D6, v2, v1, 4u, &v4);
    }
  }
}
