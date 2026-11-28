/*
 * XREFs of sub_1800E8670 @ 0x1800E8670
 * Callers:
 *     sub_1800E8528 @ 0x1800E8528 (sub_1800E8528.c)
 *     sub_1800E8BC8 @ 0x1800E8BC8 (sub_1800E8BC8.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800437B4 @ 0x1800437B4 (sub_1800437B4.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800E8670(_WORD *a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v6; // ebx
  int v7; // edx
  _WORD v9[128]; // [rsp+20h] [rbp-118h] BYREF
  _UNKNOWN *retaddr; // [rsp+138h] [rbp+0h]

  v6 = sub_1800437B4(v9, 128LL, (__int64)L"Global\\%s", L"FC:marker:%d");
  if ( v6 < 0 )
  {
    v7 = 20;
LABEL_3:
    sub_180013598((int)retaddr, v7, (int)"FC\\fc_win32_utilities.h", v6);
    return (unsigned int)v6;
  }
  v6 = sub_1800437B4(a1, 128LL, (__int64)v9, a4);
  if ( v6 < 0 )
  {
    v7 = 21;
    goto LABEL_3;
  }
  return 0LL;
}
