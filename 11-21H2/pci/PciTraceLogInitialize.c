/*
 * XREFs of PciTraceLogInitialize @ 0x1C007B760
 * Callers:
 *     DriverEntry @ 0x1C007AA2C (DriverEntry.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001FC0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001FF4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation @ 0x1C005ECEC (TraceLoggingRegisterEx_EtwRegister_EtwSetInformation.c)
 */

__int64 PciTraceLogInitialize()
{
  __int64 v0; // rcx
  __int64 v1; // r8
  __int64 v2; // r9
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-48h] BYREF
  const char *v5; // [rsp+50h] [rbp-28h]
  int v6; // [rsp+58h] [rbp-20h]
  int v7; // [rsp+5Ch] [rbp-1Ch]

  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation();
  if ( (unsigned int)dword_1C003A0D8 > 5 && tlgKeywordOn() )
  {
    v7 = 0;
    v5 = "PCI TraceLogging Enabled!";
    v6 = 26;
    tlgWriteTransfer_EtwWriteTransfer(v0, (unsigned __int8 *)dword_1C0030BDF, v1, v2, 3u, &v4);
  }
  return 0LL;
}
