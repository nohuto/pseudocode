/*
 * XREFs of sub_1C0013970 @ 0x1C0013970
 * Callers:
 *     sub_1C000E1A0 @ 0x1C000E1A0 (sub_1C000E1A0.c)
 *     sub_1C0010F20 @ 0x1C0010F20 (sub_1C0010F20.c)
 *     sub_1C003AE7C @ 0x1C003AE7C (sub_1C003AE7C.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 */

NTSTATUS __fastcall sub_1C0013970(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const EVENT_DESCRIPTOR *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  _QWORD UserData[12]; // [rsp+30h] [rbp-51h] BYREF

  if ( !EtwEventEnabled(RegHandle, a4) )
    return 0;
  UserData[0] = *(_QWORD *)(a1 + 64) + 5984LL;
  UserData[1] = 20LL;
  UserData[2] = a2 + 480;
  UserData[3] = 48LL;
  UserData[4] = a3 + 604;
  UserData[6] = a3 + 628;
  UserData[8] = a6;
  UserData[10] = a8;
  UserData[5] = 24LL;
  UserData[7] = 7LL;
  UserData[9] = 8LL;
  UserData[11] = 136LL;
  return EtwWrite(RegHandle, a4, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
