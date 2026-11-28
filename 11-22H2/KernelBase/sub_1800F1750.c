/*
 * XREFs of sub_1800F1750 @ 0x1800F1750
 * Callers:
 *     sub_1800F0750 @ 0x1800F0750 (sub_1800F0750.c)
 *     sub_1800F07B0 @ 0x1800F07B0 (sub_1800F07B0.c)
 *     sub_1800F0810 @ 0x1800F0810 (sub_1800F0810.c)
 *     sub_1800F0860 @ 0x1800F0860 (sub_1800F0860.c)
 *     sub_1800F08B0 @ 0x1800F08B0 (sub_1800F08B0.c)
 *     sub_1800F0900 @ 0x1800F0900 (sub_1800F0900.c)
 *     sub_1800F0950 @ 0x1800F0950 (sub_1800F0950.c)
 *     sub_1800F09A0 @ 0x1800F09A0 (sub_1800F09A0.c)
 *     sub_1800F09F0 @ 0x1800F09F0 (sub_1800F09F0.c)
 *     sub_1800F0A40 @ 0x1800F0A40 (sub_1800F0A40.c)
 *     sub_1800F0A90 @ 0x1800F0A90 (sub_1800F0A90.c)
 *     sub_1800F0AF0 @ 0x1800F0AF0 (sub_1800F0AF0.c)
 *     sub_1800F0B40 @ 0x1800F0B40 (sub_1800F0B40.c)
 *     sub_1800F0BA0 @ 0x1800F0BA0 (sub_1800F0BA0.c)
 *     sub_1800F0C00 @ 0x1800F0C00 (sub_1800F0C00.c)
 *     sub_1800F0DA0 @ 0x1800F0DA0 (sub_1800F0DA0.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800EE448 @ 0x1800EE448 (sub_1800EE448.c)
 *     sub_1800F09A0 @ 0x1800F09A0 (sub_1800F09A0.c)
 */

void __fastcall sub_1800F1750(__int64 a1, _BYTE *a2, unsigned int a3)
{
  const CHAR *v5; // rax
  char v6[304]; // [rsp+30h] [rbp-148h] BYREF

  if ( a2 && *(_BYTE *)(a1 + 216) )
  {
    if ( a3 )
    {
      v6[0] = 0;
      v5 = sub_1800EE448(a1, v6, a2, "_id", 4uLL);
      sub_1800F09A0(a1, (__int64)v5, 0LL, a3);
    }
  }
}
