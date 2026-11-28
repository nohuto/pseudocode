/*
 * XREFs of sub_1C003BA54 @ 0x1C003BA54
 * Callers:
 *     sub_1C003A910 @ 0x1C003A910 (sub_1C003A910.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 */

NTSTATUS __fastcall sub_1C003BA54(__int64 a1, __int64 a2)
{
  __int64 v5; // rax
  __int64 UserData; // [rsp+30h] [rbp-38h] BYREF
  int v7; // [rsp+38h] [rbp-30h]
  int v8; // [rsp+3Ch] [rbp-2Ch]
  __int64 v9; // [rsp+40h] [rbp-28h]
  int v10; // [rsp+48h] [rbp-20h]
  int v11; // [rsp+4Ch] [rbp-1Ch]

  if ( !EtwEventEnabled(RegHandle, &stru_1C00441B0) )
    return 0;
  v5 = *(_QWORD *)(a1 + 64);
  v8 = 0;
  v11 = 0;
  UserData = v5 + 5984;
  v9 = a2 + 480;
  v7 = 20;
  v10 = 48;
  return EtwWrite(RegHandle, &stru_1C00441B0, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
