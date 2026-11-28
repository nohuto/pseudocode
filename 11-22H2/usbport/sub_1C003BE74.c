/*
 * XREFs of sub_1C003BE74 @ 0x1C003BE74
 * Callers:
 *     sub_1C000E1A0 @ 0x1C000E1A0 (sub_1C000E1A0.c)
 *     sub_1C0038250 @ 0x1C0038250 (sub_1C0038250.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 */

NTSTATUS __fastcall sub_1C003BE74(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const EVENT_DESCRIPTOR *a4,
        const GUID *ActivityId,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        __int64 a14,
        int a15)
{
  _QWORD UserData[17]; // [rsp+38h] [rbp-99h] BYREF
  int v21; // [rsp+C0h] [rbp-11h]
  int v22; // [rsp+C4h] [rbp-Dh]

  if ( !EtwEventEnabled(RegHandle, a4) )
    return 0;
  UserData[0] = *(_QWORD *)(a1 + 64) + 5984LL;
  v22 = 0;
  UserData[2] = a2 + 480;
  UserData[1] = 20LL;
  UserData[4] = a3 + 604;
  UserData[6] = a3 + 628;
  UserData[8] = a6;
  UserData[10] = a8;
  UserData[12] = a10;
  UserData[14] = a12;
  UserData[16] = a14;
  v21 = a15;
  UserData[3] = 48LL;
  UserData[5] = 24LL;
  UserData[7] = 7LL;
  UserData[9] = 8LL;
  UserData[11] = 8LL;
  UserData[13] = 2LL;
  UserData[15] = 140LL;
  return EtwWrite(RegHandle, a4, ActivityId, 9u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
