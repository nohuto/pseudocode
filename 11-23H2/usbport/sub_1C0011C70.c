/*
 * XREFs of sub_1C0011C70 @ 0x1C0011C70
 * Callers:
 *     sub_1C0004030 @ 0x1C0004030 (sub_1C0004030.c)
 *     sub_1C000E1A0 @ 0x1C000E1A0 (sub_1C000E1A0.c)
 *     sub_1C0010814 @ 0x1C0010814 (sub_1C0010814.c)
 *     sub_1C0011BA0 @ 0x1C0011BA0 (sub_1C0011BA0.c)
 *     sub_1C0037E30 @ 0x1C0037E30 (sub_1C0037E30.c)
 *     sub_1C0038090 @ 0x1C0038090 (sub_1C0038090.c)
 *     sub_1C0038250 @ 0x1C0038250 (sub_1C0038250.c)
 *     sub_1C0038980 @ 0x1C0038980 (sub_1C0038980.c)
 *     sub_1C0038AD0 @ 0x1C0038AD0 (sub_1C0038AD0.c)
 *     sub_1C0038C30 @ 0x1C0038C30 (sub_1C0038C30.c)
 *     sub_1C0038E00 @ 0x1C0038E00 (sub_1C0038E00.c)
 *     sub_1C0038FB0 @ 0x1C0038FB0 (sub_1C0038FB0.c)
 *     sub_1C00391B0 @ 0x1C00391B0 (sub_1C00391B0.c)
 *     sub_1C0039340 @ 0x1C0039340 (sub_1C0039340.c)
 *     sub_1C0039440 @ 0x1C0039440 (sub_1C0039440.c)
 *     sub_1C00395A0 @ 0x1C00395A0 (sub_1C00395A0.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 */

NTSTATUS __fastcall sub_1C0011C70(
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
        int a11)
{
  _QWORD UserData[13]; // [rsp+38h] [rbp-71h] BYREF
  int v17; // [rsp+A0h] [rbp-9h]
  int v18; // [rsp+A4h] [rbp-5h]

  if ( !EtwEventEnabled(RegHandle, a4) )
    return 0;
  UserData[0] = *(_QWORD *)(a1 + 64) + 5984LL;
  v18 = 0;
  UserData[2] = a2 + 480;
  UserData[1] = 20LL;
  UserData[4] = a3 + 604;
  UserData[6] = a3 + 628;
  UserData[8] = a6;
  UserData[10] = a8;
  UserData[12] = a10;
  v17 = a11;
  UserData[3] = 48LL;
  UserData[5] = 24LL;
  UserData[7] = 7LL;
  UserData[9] = 8LL;
  UserData[11] = 8LL;
  return EtwWrite(RegHandle, a4, ActivityId, 7u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
