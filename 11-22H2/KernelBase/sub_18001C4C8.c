/*
 * XREFs of sub_18001C4C8 @ 0x18001C4C8
 * Callers:
 *     sub_18001C324 @ 0x18001C324 (sub_18001C324.c)
 *     sub_1800FD97A @ 0x1800FD97A (sub_1800FD97A.c)
 * Callees:
 *     sub_18001FC10 @ 0x18001FC10 (sub_18001FC10.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

__int64 __fastcall sub_18001C4C8(unsigned int a1, const WCHAR *a2)
{
  int v3; // eax
  _BYTE v5[240]; // [rsp+30h] [rbp-108h] BYREF

  if ( a1 != 2 && a1 != -2147024894 )
    return a1;
  if ( a2 )
  {
    memset(v5, 0, sizeof(v5));
    v3 = sub_18001FC10(a2);
    a1 = 1168;
    if ( v3 == 87 )
      return 87;
    return a1;
  }
  return 87LL;
}
