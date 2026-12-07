/*
 * XREFs of SystemStateTrackerStart
 * Callers:
 *     PsmInitializeServiceExtension4
 * Callees:
 *     ?SstpStart@@YAJPEAU_SYSTEM_STATE_TRACKER@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 */

__int64 SystemStateTrackerStart()
{
  struct _SYSTEM_STATE_TRACKER *v0; // rbx
  unsigned __int32 v1; // ebx
  unsigned __int32 v3; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int32 *v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]

  v0 = GlobalSystemStateTracker;
  if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 1LL) )
  {
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB1E0,
      (unsigned __int8 *)dword_1800C703A,
      0LL,
      0LL,
      2u,
      &v4);
  }
  v1 = SstpStart(v0);
  if ( (unsigned int)dword_1800DB1E0 > 4 && tlgKeywordOn((__int64)&dword_1800DB1E0, 9LL) )
  {
    v7 = 0;
    v5 = &v3;
    v3 = v1;
    v6 = 4;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)&dword_1800DB1E0,
      (unsigned __int8 *)dword_1800C700A,
      0LL,
      0LL,
      3u,
      &v4);
  }
  return v1;
}
