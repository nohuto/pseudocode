/*
 * XREFs of sub_1800D94C4 @ 0x1800D94C4
 * Callers:
 *     sub_1800D959C @ 0x1800D959C (sub_1800D959C.c)
 * Callees:
 *     RegEnumKeyExA @ 0x180063210 (RegEnumKeyExA.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800D924C @ 0x1800D924C (sub_1800D924C.c)
 *     sub_1800D9310 @ 0x1800D9310 (sub_1800D9310.c)
 */

__int64 *__fastcall sub_1800D94C4(__int64 a1, __int64 *a2)
{
  int v4; // esi
  DWORD i; // edx
  unsigned int v6; // eax
  HKEY v7; // rcx
  DWORD cchName[4]; // [rsp+40h] [rbp-128h] BYREF
  char String[256]; // [rsp+50h] [rbp-118h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  if ( sub_1800D924C(a1) )
  {
    v4 = 1;
    for ( i = 0; ; i = v4++ )
    {
      v7 = *(HKEY *)(a1 + 8);
      cchName[0] = 255;
      if ( RegEnumKeyExA(v7, i, String, cchName, 0LL, 0LL, 0LL, 0LL) )
        break;
      v6 = strtoul(String, 0LL, 0);
      sub_1800D9310(a1, v6, a2);
    }
  }
  return a2;
}
