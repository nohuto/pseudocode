/*
 * XREFs of TraceLoggingWppRecorderFailed @ 0x1C0017A30
 * Callers:
 *     HidpFdoAllocateIfrRecorderLogs @ 0x1C00324B4 (HidpFdoAllocateIfrRecorderLogs.c)
 *     AllocateGlobalRecorderLog @ 0x1C0038C24 (AllocateGlobalRecorderLog.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000F8D0 (__security_check_cookie.c)
 */

void TraceLoggingWppRecorderFailed()
{
  __int64 v0; // r8
  __int64 v1; // r9
  int v2; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+38h] [rbp-40h] BYREF
  int *v4; // [rsp+58h] [rbp-20h]
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)dword_1C002A058 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1C002A058, 0x400000000000LL) )
    {
      v6 = 0;
      v4 = &v2;
      v2 = v1;
      v5 = 4;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C002A058, (unsigned __int8 *)dword_1C0025F7F, v0, v1, 3u, &v3);
    }
  }
}
