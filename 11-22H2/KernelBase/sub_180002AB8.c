/*
 * XREFs of sub_180002AB8 @ 0x180002AB8
 * Callers:
 *     sub_180002590 @ 0x180002590 (sub_180002590.c)
 *     sub_180002884 @ 0x180002884 (sub_180002884.c)
 * Callees:
 *     sub_180002DE0 @ 0x180002DE0 (sub_180002DE0.c)
 */

__int64 __fastcall sub_180002AB8(__int64 a1, __int64 a2)
{
  int v3; // [rsp+20h] [rbp-59h] BYREF
  int v4; // [rsp+28h] [rbp-51h] BYREF
  __int128 v5; // [rsp+30h] [rbp-49h]
  int *v6; // [rsp+40h] [rbp-39h]
  _BYTE v7[8]; // [rsp+50h] [rbp-29h] BYREF
  __int64 (__fastcall **v8)(); // [rsp+58h] [rbp-21h] BYREF
  __int128 v9; // [rsp+60h] [rbp-19h]
  int *v10; // [rsp+70h] [rbp-9h]
  __int64 (__fastcall ***v11)(); // [rsp+C0h] [rbp+47h]
  __int64 v12; // [rsp+E0h] [rbp+67h] BYREF

  v12 = a1;
  v4 = 0;
  *(_QWORD *)&v5 = &v12;
  v3 = 1;
  *((_QWORD *)&v5 + 1) = &v3;
  v6 = &v4;
  v8 = off_1801B6028;
  v11 = &v8;
  v9 = v5;
  v10 = &v4;
  return sub_180002DE0(a2, v7);
}
