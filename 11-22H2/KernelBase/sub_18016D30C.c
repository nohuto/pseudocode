/*
 * XREFs of sub_18016D30C @ 0x18016D30C
 * Callers:
 *     sub_18016E394 @ 0x18016E394 (sub_18016E394.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18016CB5C @ 0x18016CB5C (sub_18016CB5C.c)
 */

ULONG sub_18016D30C(__int64 a1, __int64 a2, __int64 a3, ...)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+48h] [rbp-30h]
  int v6; // [rsp+4Ch] [rbp-2Ch]
  va_list v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]
  va_list va; // [rsp+98h] [rbp+20h] BYREF

  va_start(va, a3);
  v4[2] = a3;
  v6 = 0;
  v5 = 16;
  va_copy(v7, va);
  v9 = 0;
  v8 = 8;
  return sub_18016CB5C(qword_180380140, &stru_180353238, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v4);
}
