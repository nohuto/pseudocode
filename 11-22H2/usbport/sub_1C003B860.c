/*
 * XREFs of sub_1C003B860 @ 0x1C003B860
 * Callers:
 *     sub_1C0004030 @ 0x1C0004030 (sub_1C0004030.c)
 *     sub_1C003F110 @ 0x1C003F110 (sub_1C003F110.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 */

NTSTATUS __fastcall sub_1C003B860(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9)
{
  __int64 v14; // rax
  _QWORD UserData[3]; // [rsp+30h] [rbp-50h] BYREF
  int v16; // [rsp+48h] [rbp-38h]
  int v17; // [rsp+4Ch] [rbp-34h]
  __int64 v18; // [rsp+50h] [rbp-30h]
  int v19; // [rsp+58h] [rbp-28h]
  int v20; // [rsp+5Ch] [rbp-24h]
  __int64 v21; // [rsp+60h] [rbp-20h]
  int v22; // [rsp+68h] [rbp-18h]
  int v23; // [rsp+6Ch] [rbp-14h]

  if ( !EtwEventEnabled(RegHandle, a2) )
    return 0;
  v14 = *(_QWORD *)(a1 + 64);
  v17 = 0;
  UserData[0] = v14 + 5984;
  v16 = a5;
  v18 = a6;
  v19 = a7;
  v21 = a8;
  v22 = a9;
  v20 = 0;
  v23 = 0;
  UserData[1] = 20LL;
  UserData[2] = a4;
  return EtwWrite(RegHandle, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
