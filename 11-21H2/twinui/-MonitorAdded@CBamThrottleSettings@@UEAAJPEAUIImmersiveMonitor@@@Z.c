/*
 * XREFs of ?MonitorAdded@CBamThrottleSettings@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180175890
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004997C (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

__int64 __fastcall CBamThrottleSettings::MonitorAdded(CBamThrottleSettings *this, struct IImmersiveMonitor *a2)
{
  struct IImmersiveMonitor *v3; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v4[5]; // [rsp+38h] [rbp-40h] BYREF
  int v5; // [rsp+60h] [rbp-18h]
  int v6; // [rsp+64h] [rbp-14h]

  if ( (unsigned int)dword_18054CCE8 > 5 )
  {
    v3 = a2;
    v4[4] = &v3;
    v6 = 0;
    v5 = 8;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_18054CCE8,
      (unsigned __int8 *)dword_1804A70D7,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  }
  return 0LL;
}
