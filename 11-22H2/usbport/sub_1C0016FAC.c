/*
 * XREFs of sub_1C0016FAC @ 0x1C0016FAC
 * Callers:
 *     sub_1C0015EE0 @ 0x1C0015EE0 (sub_1C0015EE0.c)
 *     sub_1C0016E08 @ 0x1C0016E08 (sub_1C0016E08.c)
 *     sub_1C003C9C0 @ 0x1C003C9C0 (sub_1C003C9C0.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 */

NTSTATUS __fastcall sub_1C0016FAC(__int64 a1, __int64 a2, __int64 a3, const EVENT_DESCRIPTOR *a4)
{
  _QWORD UserData[8]; // [rsp+30h] [rbp-50h] BYREF

  if ( !EtwEventEnabled(RegHandle, a4) )
    return 0;
  UserData[0] = *(_QWORD *)(a1 + 64) + 5984LL;
  UserData[1] = 20LL;
  UserData[2] = a2 + 480;
  UserData[3] = 48LL;
  UserData[4] = a3 + 604;
  UserData[6] = a3 + 628;
  UserData[5] = 24LL;
  UserData[7] = 7LL;
  return EtwWrite(RegHandle, a4, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
