/*
 * XREFs of ?MonitorAdded@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 __fastcall CBamThrottleSettings::MonitorAdded(CBamThrottleSettings *this, struct IImmersiveMonitor *a2)
{
  struct IImmersiveMonitor *v3; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+38h] [rbp-40h] BYREF
  struct IImmersiveMonitor **v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)dword_180547CB8 > 5 )
  {
    v3 = a2;
    v5 = &v3;
    v7 = 0;
    v6 = 8;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_180547CB8,
      (unsigned __int8 *)dword_1804ADED2,
      0LL,
      0LL,
      3u,
      &v4);
  }
  return 0LL;
}
