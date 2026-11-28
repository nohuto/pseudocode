/*
 * XREFs of sub_1C003BB18 @ 0x1C003BB18
 * Callers:
 *     sub_1C0004030 @ 0x1C0004030 (sub_1C0004030.c)
 *     sub_1C0037FA0 @ 0x1C0037FA0 (sub_1C0037FA0.c)
 *     sub_1C00381D0 @ 0x1C00381D0 (sub_1C00381D0.c)
 *     sub_1C0038900 @ 0x1C0038900 (sub_1C0038900.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 */

NTSTATUS __fastcall sub_1C003BB18(
        __int64 a1,
        __int64 a2,
        const EVENT_DESCRIPTOR *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        int a10)
{
  _QWORD UserData[9]; // [rsp+30h] [rbp-49h] BYREF
  int v16; // [rsp+78h] [rbp-1h]
  int v17; // [rsp+7Ch] [rbp+3h]

  if ( !EtwEventEnabled(RegHandle, a3) )
    return 0;
  UserData[0] = *(_QWORD *)(a1 + 64) + 5984LL;
  v17 = 0;
  UserData[2] = a2 + 480;
  UserData[4] = a5;
  UserData[6] = a7;
  UserData[8] = a9;
  v16 = a10;
  UserData[1] = 20LL;
  UserData[3] = 48LL;
  UserData[5] = 8LL;
  UserData[7] = 8LL;
  return EtwWrite(RegHandle, a3, a4, 5u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
