/*
 * XREFs of sub_1C003B788 @ 0x1C003B788
 * Callers:
 *     sub_1C0035FE0 @ 0x1C0035FE0 (sub_1C0035FE0.c)
 *     sub_1C0036278 @ 0x1C0036278 (sub_1C0036278.c)
 *     sub_1C003EC20 @ 0x1C003EC20 (sub_1C003EC20.c)
 *     sub_1C003F110 @ 0x1C003F110 (sub_1C003F110.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 */

NTSTATUS __fastcall sub_1C003B788(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, __int64 a4, int a5, __int64 a6)
{
  __int64 v10; // rax
  _QWORD UserData[3]; // [rsp+30h] [rbp-48h] BYREF
  int v12; // [rsp+48h] [rbp-30h]
  int v13; // [rsp+4Ch] [rbp-2Ch]
  __int64 v14; // [rsp+50h] [rbp-28h]
  __int64 v15; // [rsp+58h] [rbp-20h]

  if ( !EtwEventEnabled(RegHandle, a2) )
    return 0;
  v10 = *(_QWORD *)(a1 + 64) + 5984LL;
  v13 = 0;
  UserData[0] = v10;
  v12 = a5;
  v14 = a6;
  UserData[1] = 20LL;
  UserData[2] = a4;
  v15 = 4LL;
  return EtwWrite(RegHandle, a2, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
