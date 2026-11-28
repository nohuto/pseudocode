/*
 * XREFs of sub_180012578 @ 0x180012578
 * Callers:
 *     sub_18001007C @ 0x18001007C (sub_18001007C.c)
 *     sub_180012618 @ 0x180012618 (sub_180012618.c)
 *     sub_1800AE7EC @ 0x1800AE7EC (sub_1800AE7EC.c)
 *     sub_180175C24 @ 0x180175C24 (sub_180175C24.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180012578(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax
  char v4; // [rsp+20h] [rbp-18h]

  v4 = 1;
  if ( !a2 )
    return LdrResGetRCConfig(a1, 0LL, a3, 0x2000LL, v4);
  result = LdrResGetRCConfig(a1, 0LL, a3, 0LL, v4);
  if ( (_DWORD)result == -1073020925 )
    return 3221225595LL;
  return result;
}
