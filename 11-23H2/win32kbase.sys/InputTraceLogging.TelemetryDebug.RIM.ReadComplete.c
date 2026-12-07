/*
 * XREFs of ?ReadComplete@RIM@TelemetryDebug@InputTraceLogging@@SAX_K@Z
 * Callers:
 *     rimSignalReadComplete
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     isChildPartition
 */

void __fastcall InputTraceLogging::TelemetryDebug::RIM::ReadComplete(__int64 a1)
{
  unsigned __int8 *v2; // rdx
  __int64 v3; // [rsp+30h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+38h] [rbp-38h] BYREF
  __int64 *v5; // [rsp+58h] [rbp-18h]
  int v6; // [rsp+60h] [rbp-10h]
  int v7; // [rsp+64h] [rbp-Ch]

  if ( isChildPartition(a1) )
  {
    if ( (unsigned int)dword_1C027F830 > 7 && tlgKeywordOn((__int64)&dword_1C027F830, 0x10000LL) )
    {
      v2 = (unsigned __int8 *)&dword_1C02513D9;
      goto LABEL_9;
    }
  }
  else if ( (unsigned int)dword_1C027F830 > 7 && tlgKeywordOn((__int64)&dword_1C027F830, 0x10000LL) )
  {
    v2 = (unsigned __int8 *)&unk_1C025138E;
LABEL_9:
    v5 = &v3;
    v7 = 0;
    v3 = a1;
    v6 = 8;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027F830, v2, 0LL, 0LL, 3u, &v4);
  }
}
