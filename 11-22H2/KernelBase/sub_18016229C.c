/*
 * XREFs of sub_18016229C @ 0x18016229C
 * Callers:
 *     sub_18001C324 @ 0x18001C324 (sub_18001C324.c)
 * Callees:
 *     sub_1800A7B84 @ 0x1800A7B84 (sub_1800A7B84.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18016229C(__int64 a1, int a2)
{
  __int64 v2; // rax
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-20h]
  int v6; // [rsp+3Ch] [rbp-1Ch]
  int v7; // [rsp+68h] [rbp+10h] BYREF

  v7 = a2;
  v4[1] = 4LL;
  v4[0] = &v7;
  v2 = -1LL;
  v4[2] = a1;
  do
    ++v2;
  while ( *(_WORD *)(a1 + 2 * v2) );
  v6 = 0;
  v5 = 2 * v2 + 2;
  return sub_1800A7B84(&stru_18034BE90, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
