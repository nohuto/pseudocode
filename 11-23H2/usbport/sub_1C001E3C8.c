/*
 * XREFs of sub_1C001E3C8 @ 0x1C001E3C8
 * Callers:
 *     CsqCompleteCanceledIrp @ 0x1C001E120 (CsqCompleteCanceledIrp.c)
 *     sub_1C003EC20 @ 0x1C003EC20 (sub_1C003EC20.c)
 *     sub_1C003F110 @ 0x1C003F110 (sub_1C003F110.c)
 *     sub_1C00416D0 @ 0x1C00416D0 (sub_1C00416D0.c)
 *     sub_1C00417A0 @ 0x1C00417A0 (sub_1C00417A0.c)
 *     sub_1C0041A00 @ 0x1C0041A00 (sub_1C0041A00.c)
 *     sub_1C0041AA0 @ 0x1C0041AA0 (sub_1C0041AA0.c)
 *     sub_1C0041C00 @ 0x1C0041C00 (sub_1C0041C00.c)
 *     sub_1C0041CC0 @ 0x1C0041CC0 (sub_1C0041CC0.c)
 * Callees:
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 */

NTSTATUS __fastcall sub_1C001E3C8(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v9; // rax
  __int64 UserData; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h]
  int v12; // [rsp+3Ch] [rbp-2Ch]
  __int64 v13; // [rsp+40h] [rbp-28h]
  int v14; // [rsp+48h] [rbp-20h]
  int v15; // [rsp+4Ch] [rbp-1Ch]

  if ( !EtwEventEnabled(RegHandle, a2) )
    return 0;
  v9 = *(_QWORD *)(a1 + 64);
  v12 = 0;
  v15 = 0;
  UserData = v9 + 5984;
  v14 = a5;
  v11 = 20;
  v13 = a4;
  return EtwWrite(RegHandle, a2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
