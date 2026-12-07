/*
 * XREFs of NtfsTelemetryQueryVolumeNumaInfo
 * Callers:
 *     NtfsQueryVolumeNumaInfo
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

char NtfsTelemetryQueryVolumeNumaInfo()
{
  char result; // al
  __int64 v1; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v2; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v3; // [rsp+58h] [rbp-20h]
  int v4; // [rsp+60h] [rbp-18h]
  int v5; // [rsp+64h] [rbp-14h]

  result = SharedUserData.SystemTime.LowPart;
  if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart - qword_1C00A7D58 > *((__int64 *)&xmmword_1C00A7D48 + 1) )
  {
    qword_1C00A7D58 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    if ( (unsigned int)dword_1C00A70B8 > 4 )
    {
      result = tlgKeywordOn((__int64)&dword_1C00A70B8, 0x400000000000LL);
      if ( result )
      {
        v5 = 0;
        v3 = &v1;
        v1 = 0x1000000LL;
        v4 = 8;
        return tlgWriteTransfer_EtwWriteTransfer(
                 (__int64)&dword_1C00A70B8,
                 (unsigned __int8 *)dword_1C007D88F,
                 0LL,
                 0LL,
                 3u,
                 &v2);
      }
    }
  }
  return result;
}
