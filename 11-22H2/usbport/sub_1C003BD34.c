/*
 * XREFs of sub_1C003BD34 @ 0x1C003BD34
 * Callers:
 *     sub_1C0040750 @ 0x1C0040750 (sub_1C0040750.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 */

NTSTATUS __fastcall sub_1C003BD34(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        int a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        int a16)
{
  _QWORD UserData[11]; // [rsp+38h] [rbp-89h] BYREF
  int v21; // [rsp+90h] [rbp-31h]
  int v22; // [rsp+94h] [rbp-2Dh]
  __int64 v23; // [rsp+98h] [rbp-29h]
  __int64 v24; // [rsp+A0h] [rbp-21h]
  __int64 v25; // [rsp+A8h] [rbp-19h]
  int v26; // [rsp+B0h] [rbp-11h]
  int v27; // [rsp+B4h] [rbp-Dh]

  if ( !EtwEventEnabled(RegHandle, &stru_1C00443B0) )
    return 0;
  UserData[0] = *(_QWORD *)(a1 + 64) + 5984LL;
  v22 = 0;
  UserData[2] = a2 + 480;
  UserData[4] = a5;
  UserData[6] = a7;
  UserData[8] = a9;
  UserData[10] = a11;
  v21 = a12;
  v23 = a13;
  v25 = a15;
  v26 = a16;
  v27 = 0;
  UserData[1] = 20LL;
  UserData[3] = 48LL;
  UserData[5] = 8LL;
  UserData[7] = 8LL;
  UserData[9] = 2LL;
  v24 = 2LL;
  return EtwWrite(RegHandle, &stru_1C00443B0, a4, 8u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
