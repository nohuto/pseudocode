/*
 * XREFs of SetClientDynamicTimeZoneInformation @ 0x1800B5820
 * Callers:
 *     <none>
 * Callees:
 *     DTZItoRTL_DTZI @ 0x1800877A4 (DTZItoRTL_DTZI.c)
 *     RtlSetClientDynamicTimeZoneInformation @ 0x1800B586C (RtlSetClientDynamicTimeZoneInformation.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

__int64 __fastcall SetClientDynamicTimeZoneInformation(__int64 a1)
{
  _BYTE MessageBuffer[432]; // [rsp+20h] [rbp-1C8h] BYREF

  DTZItoRTL_DTZI(a1, (__int64)MessageBuffer);
  return RtlSetClientDynamicTimeZoneInformation(MessageBuffer);
}
