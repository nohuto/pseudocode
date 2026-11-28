/*
 * XREFs of sub_18005BDB8 @ 0x18005BDB8
 * Callers:
 *     PathCreateFromUrlW @ 0x18005BD00 (PathCreateFromUrlW.c)
 *     PathCreateFromUrlA @ 0x180135DC0 (PathCreateFromUrlA.c)
 *     PathCreateFromUrlAlloc @ 0x180135F20 (PathCreateFromUrlAlloc.c)
 * Callees:
 *     sub_180022800 @ 0x180022800 (sub_180022800.c)
 *     sub_1800230C8 @ 0x1800230C8 (sub_1800230C8.c)
 *     sub_1800238F0 @ 0x1800238F0 (sub_1800238F0.c)
 *     sub_18005BEA8 @ 0x18005BEA8 (sub_18005BEA8.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18005BDB8(const WCHAR *a1, _WORD *a2, unsigned int a3)
{
  int v6; // ebx
  _DWORD v8[20]; // [rsp+30h] [rbp-118h] BYREF
  _WORD v9[68]; // [rsp+80h] [rbp-C8h] BYREF
  _WORD *v10; // [rsp+108h] [rbp-40h]
  int v11; // [rsp+110h] [rbp-38h]

  v9[0] = 0;
  v10 = v9;
  v11 = 65;
  sub_1800238F0(a2);
  sub_1800238F0(v9);
  v6 = sub_180022800((__int64)v9, a1);
  if ( v6 >= 0 )
  {
    sub_1800230C8(v10, v8, 0LL, 0LL, 0LL, 0);
    if ( v8[4] == 9 )
      v6 = sub_18005BEA8(v8, a2, a3);
    else
      v6 = -2147024809;
  }
  sub_1800238F0(v9);
  return (unsigned int)v6;
}
