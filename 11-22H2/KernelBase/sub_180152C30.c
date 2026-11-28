/*
 * XREFs of sub_180152C30 @ 0x180152C30
 * Callers:
 *     sub_1800A70C0 @ 0x1800A70C0 (sub_1800A70C0.c)
 *     sub_1800EC6D4 @ 0x1800EC6D4 (sub_1800EC6D4.c)
 * Callees:
 *     sub_180018604 @ 0x180018604 (sub_180018604.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180152C30(__int64 a1, unsigned __int8 *a2, const GUID *a3, const GUID *a4, __int64 a5, __int64 a6)
{
  _QWORD v7[5]; // [rsp+30h] [rbp-58h] BYREF
  int v8; // [rsp+58h] [rbp-30h]
  int v9; // [rsp+5Ch] [rbp-2Ch]
  __int64 v10; // [rsp+60h] [rbp-28h]
  int v11; // [rsp+68h] [rbp-20h]
  int v12; // [rsp+6Ch] [rbp-1Ch]

  v10 = a6;
  v11 = 4;
  v12 = 0;
  v7[4] = a5;
  v9 = 0;
  v8 = 8;
  return sub_180018604(a1, a2, a3, a4, 4u, (PEVENT_DATA_DESCRIPTOR)v7);
}
