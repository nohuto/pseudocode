/*
 * XREFs of sub_180164704 @ 0x180164704
 * Callers:
 *     sub_180156044 @ 0x180156044 (sub_180156044.c)
 * Callees:
 *     sub_18000F580 @ 0x18000F580 (sub_18000F580.c)
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180164B38 @ 0x180164B38 (sub_180164B38.c)
 */

__int64 __fastcall sub_180164704(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v7[4]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v8[80]; // [rsp+30h] [rbp-68h] BYREF
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+0h]

  v4 = sub_180164B38(a3, v8, a3, v7);
  v5 = v4;
  if ( v4 >= 0 )
    return sub_18000F580(a1, 0LL, v8, v7[0]);
  sub_180015C60((int)retaddr, 239, (int)"onecore\\base\\appmodel\\common\\stringbuilder.cpp", v4);
  return v5;
}
