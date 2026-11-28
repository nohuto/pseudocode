/*
 * XREFs of sub_1C003BC1C @ 0x1C003BC1C
 * Callers:
 *     sub_1C003C9C0 @ 0x1C003C9C0 (sub_1C003C9C0.c)
 *     sub_1C0040BB0 @ 0x1C0040BB0 (sub_1C0040BB0.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 */

NTSTATUS __fastcall sub_1C003BC1C(
        __int64 a1,
        __int64 a2,
        const EVENT_DESCRIPTOR *a3,
        const GUID *a4,
        __int64 a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        int a12)
{
  __int64 v17; // rax
  _QWORD UserData[5]; // [rsp+30h] [rbp-69h] BYREF
  int v19; // [rsp+58h] [rbp-41h]
  int v20; // [rsp+5Ch] [rbp-3Dh]
  __int64 v21; // [rsp+60h] [rbp-39h]
  int v22; // [rsp+68h] [rbp-31h]
  int v23; // [rsp+6Ch] [rbp-2Dh]
  __int64 v24; // [rsp+70h] [rbp-29h]
  int v25; // [rsp+78h] [rbp-21h]
  int v26; // [rsp+7Ch] [rbp-1Dh]
  __int64 v27; // [rsp+80h] [rbp-19h]
  int v28; // [rsp+88h] [rbp-11h]
  int v29; // [rsp+8Ch] [rbp-Dh]

  if ( !EtwEventEnabled(RegHandle, a3) )
    return 0;
  v17 = *(_QWORD *)(a1 + 64);
  v20 = 0;
  UserData[0] = v17 + 5984;
  v23 = 0;
  UserData[2] = a2 + 480;
  UserData[4] = a5;
  v19 = a6;
  v21 = a7;
  v22 = a8;
  v24 = a9;
  v25 = a10;
  v27 = a11;
  v28 = a12;
  v26 = 0;
  v29 = 0;
  UserData[1] = 20LL;
  UserData[3] = 48LL;
  return EtwWrite(RegHandle, a3, a4, 6u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
