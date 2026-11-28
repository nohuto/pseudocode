/*
 * XREFs of sub_180163FEC @ 0x180163FEC
 * Callers:
 *     sub_180164178 @ 0x180164178 (sub_180164178.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 */

__int64 __fastcall sub_180163FEC(_QWORD *a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // r9
  __int64 result; // rax
  _QWORD *v8; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  sub_18000EB5C(24LL, &v8);
  v6 = v8;
  if ( !v8 )
    return 14LL;
  *v8 = *a1;
  result = 0LL;
  v6[1] = a2;
  v6[2] = a3;
  *a1 = v6;
  return result;
}
