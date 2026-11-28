/*
 * XREFs of sub_1C003B948 @ 0x1C003B948
 * Callers:
 *     sub_1C003C9C0 @ 0x1C003C9C0 (sub_1C003C9C0.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 */

NTSTATUS __fastcall sub_1C003B948(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        int a11,
        __int64 a12,
        int a13)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-61h] BYREF
  int v17; // [rsp+58h] [rbp-39h]
  int v18; // [rsp+5Ch] [rbp-35h]
  __int64 v19; // [rsp+60h] [rbp-31h]
  __int64 v20; // [rsp+68h] [rbp-29h]
  __int64 v21; // [rsp+70h] [rbp-21h]
  __int64 v22; // [rsp+78h] [rbp-19h]
  __int64 v23; // [rsp+80h] [rbp-11h]
  int v24; // [rsp+88h] [rbp-9h]
  int v25; // [rsp+8Ch] [rbp-5h]

  if ( !EtwEventEnabled(RegHandle, &stru_1C00442C0) )
    return 0;
  UserData[0] = *(_QWORD *)(a1 + 64) + 5984LL;
  UserData[4] = a6;
  v17 = a7;
  v19 = a8;
  v21 = a10;
  v23 = a12;
  v24 = a13;
  v18 = 0;
  v25 = 0;
  UserData[1] = 20LL;
  UserData[2] = a4;
  UserData[3] = 4LL;
  v20 = 4LL;
  v22 = 4LL;
  return EtwWrite(RegHandle, &stru_1C00442C0, 0LL, 6u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
